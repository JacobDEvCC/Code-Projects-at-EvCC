'''

I used these resources to create this module:

Documentation: https://docs.python.org/3/library/tkinter.html

How to make a window not resizable: https://stackoverflow.com/questions/37446710/how-to-make-a-tkinter-window-not-resizable

Splash screen information: https://stackoverflow.com/questions/75715394/is-there-a-better-way-to-create-splash-loading-screen-in-tkinter-gui / https://www.geeksforgeeks.org/python/how-to-create-a-splash-screen-using-tkinter/

Frames in Tkinter: https://www.geeksforgeeks.org/python/python-tkinter-frame-widget/ / https://www.tutorialspoint.com/python/tk_frame.htm

Buttons in Tkinter: https://www.geeksforgeeks.org/python/python-creating-a-button-in-tkinter/ / https://stackoverflow.com/questions/68191068/how-to-disappear-a-button-after-clicking-on-it-in-tkinter

Fill and expands options in Tkinter: https://www.geeksforgeeks.org/python/difference-between-fill-and-expand-options-for-tkinter-pack-method/

Input boxes for Tkinter: https://www.geeksforgeeks.org/python/python-tkinter-entry-widget/ / https://www.tutorialspoint.com/article/how-do-i-print-and-have-user-input-in-a-text-box-in-tkinter

How to make a scrollbar in Tkinter: https://tkdocs.com/pyref/scrollbar.html / https://www.geeksforgeeks.org/python/python-tkinter-scrollbar/ / https://blog.teclado.com/tkinter-scrollable-frames/ / https://stackoverflow.com/questions/28375591/changing-the-appearance-of-a-scrollbar-in-tkinter-using-ttk-styles

I asked Claude questions as well (especially for button integration with the module as I could not find any tutorials on it), as a tutor, but I did not have AI code anything for me within this project.

'''

import os
import json
import tkinter as tk 
import webbrowser
import pomodoro
from tkinter import simpledialog, ttk
from assignment_tracker import combinedtogether, assignment_list, date_list, combined_list
from flashcard import load_flashcards, get_card, shuffle_cards
from resources import resources_list

def assignments():

    # Destroy old widget so that windows don't stack

    for widget in module_area.winfo_children():
        widget.destroy()

    # Create the assignment tracker labels and attach to button

    assign_label = tk.Label(module_area, text = "Welcome to the Assignment Tracker \n (Your body double, Pace, can see these assignments) \n Choose one of the options below: ", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    assign_label.pack(side = "top", pady = 10)

    # Create the button row

    assign_button_bg = tk.Frame(module_area, bg = "#2b3440")
    assign_button_bg.pack(side = "top", fill = "x")

    assign_button_row = tk.Frame(assign_button_bg, bg = "#2b3440")
    assign_button_row.pack(side = "top")

    assign_button_labels = ["View \nAssignments", "Add \nAssignments", "Remove \nAssignments"]

    assign_button_commands = {
        "View \nAssignments": combined,
        "Add \nAssignments": add_assignments,
        "Remove \nAssignments": del_assignments,
    }

    for assign_text in assign_button_labels:
        assign_btn = tk.Button(assign_button_row, text = assign_text, font = accent_font, bg = "#232b35", fg = "#e8e8e8", relief = "flat", activebackground = "#6a9f8f", command = assign_button_commands.get(assign_text))
        assign_btn.pack(side = "left")  

def add_assignments():

    # Destroy old widget so that windows don't stack

    for widget in module_area.winfo_children():
        widget.destroy()

    # Newline for spacing purposes

    new_line = tk.Label(module_area, text = "", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    new_line.pack(side = "top", pady = 10)

    # Create the add label

    add_label = tk.Label(module_area, text = "Add in your assignment name:", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    add_label.pack(side = "top", pady = 10)

    # Create the user input bar

    add_input_bar = tk.Frame(module_area, bg = "#232b35", height = height/30)
    add_input_bar.pack(side = "top", fill = "x")

    # Functions to make sure that the boxes don't submit a new line when you hit enter and instead will go from assignment name to date when enter is hit, and then to submit when enter is hit from the date.

    def jump_to_date(event = None):
        add_date_input.focus_set()
        return "break" # Makes sure a new line isn't created.

    def submit_from_enter(event = None):
        submit_assignment(add_name_input, add_date_input, add_status)
        return "break" # Makes sure a new line isn't created.

    # Create the user input section

    add_name_input = tk.Text(add_input_bar, wrap = "word", fg="#e8e8e8", insertbackground="#e8e8e8", bg = "#232b35", height = 1, highlightthickness = 3, highlightcolor = "#232b35", highlightbackground = "#232b35")
    add_name_input.bind("<Return>", jump_to_date)
    add_name_input.bind("<Tab>", jump_to_date)
    add_name_input.pack(side = "top", fill = "both", expand = True)

    # Newline for spacing purposes

    new_line_2 = tk.Label(module_area, text = "", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    new_line_2.pack(side = "top", pady = 10)
    
    # Create the add date label

    add_date_label = tk.Label(module_area, text = "Add in your assignment date in mm/dd/yyyy format: ", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    add_date_label.pack(side = "top", pady = 10)

    # Create the user input bar

    add_date_input_bar = tk.Frame(module_area, bg = "#232b35", height = height/30)
    add_date_input_bar.pack(side = "top", fill = "x")

    # Create the user input section

    add_date_input = tk.Text(add_date_input_bar, wrap = "word", fg="#e8e8e8", insertbackground="#e8e8e8", bg = "#232b35", height = 1, highlightthickness = 3, highlightcolor = "#232b35", highlightbackground = "#232b35")
    add_date_input.bind("<Return>", submit_from_enter)
    add_date_input.bind("<Tab>", submit_from_enter)
    add_date_input.pack(side = "left", fill = "both", expand = True)
    
    # Add status of the date to make sure the submit button doesn't pass bad information

    add_status = tk.Label(module_area, text = "", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")

    # Create input button

    add_send_btn = tk.Button(module_area, text = "Submit", font = accent_font, bg = "#232b35", fg = "#e8e8e8", relief = "flat", command = lambda: submit_assignment(add_name_input, add_date_input, add_status))
    add_send_btn.pack(side = "bottom", fill = "x")

def submit_assignment(add_name_input, add_date_input, add_status):
    
    name = add_name_input.get("1.0", "end-1c").strip()
    date = add_date_input.get("1.0", "end-1c").strip()

    if name != None and name != "":

        if len(date) == 10 and date[0:2].isdigit() and date[3:5].isdigit() and date[6:].isdigit() and date[2] == "/" and date[5] == "/":
            
            if (name, date) in zip(assignment_list, date_list):
                add_status.config(text = "Invalid name — Must be a unique name with this date. \n Try something like 'Math 1'.")
                add_status.pack(side = "left", fill = "both", expand = True)
            
            else:    
                assignment_list.append(name)
                date_list.append(date)
                with open(assign_path, "w", encoding="utf-8") as f:
                    json.dump({"assignments": assignment_list, "dates": date_list}, f)
                assignments()

        else:
            add_status.config(text = "Invalid date — use MM/DD/YYYY")
            add_status.pack(side = "left", fill = "both", expand = True)
    else:
                add_status.config(text = "Invalid name — Input a unique assignment name.")
                add_status.pack(side = "left", fill = "both", expand = True)
        
    
def combined():

    # Destroy old widget so that windows don't stack

    for widget in module_area.winfo_children():
        widget.destroy()

    # Call assignment tracker module's function

    combinedtogether()

    # Assignments label

    assign_label = tk.Label(module_area, text = "\nHere are your current assignments:", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    assign_label.pack(side = "top", pady = 10)

    # Label for assignment tracker

    if not combined_list:
        not_combined = tk.Label(module_area, text = "No assignments yet!", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
        not_combined.pack(side = "top", pady = 10)

    else:
        for assignment, date in combined_list:
            assign_combined = tk.Label(module_area, text = f"{assignment} — {date}", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
            assign_combined.pack(side = "top", pady = 10)

def del_assignments():

    # Destroy old widget so that windows don't stack
    
    for widget in module_area.winfo_children():
        widget.destroy()

    # Functions to make sure that the boxes don't submit a new line when you hit enter and instead will go from assignment name to date when enter is hit, and then to submit when enter is hit from the date.

    def jump_to_date(event = None):
        del_date_input.focus_set()
        return "break" # Makes sure a new line isn't created.

    def remove_from_enter(event = None):
        remove_assignment(del_name_input, del_date_input, del_status)
        return "break" # Makes sure a new line isn't created.
    
    # Newline for spacing purposes

    new_line = tk.Label(module_area, text = "", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    new_line.pack(side = "top", pady = 10)
    
    # Create the add label

    del_label = tk.Label(module_area, text = "Type in the name of the assignment to remove:", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    del_label.pack(side = "top", pady = 10)

    # Create the user input bar

    del_input_bar = tk.Frame(module_area, bg = "#232b35", height = height/30)
    del_input_bar.pack(side = "top", fill = "x")

    # Create the user input section

    del_name_input = tk.Text(del_input_bar, wrap = "word", fg="#e8e8e8", insertbackground="#e8e8e8", bg = "#232b35", height = 1, highlightthickness = 3, highlightcolor = "#232b35", highlightbackground = "#232b35")
    del_name_input.bind("<Return>", jump_to_date)
    del_name_input.bind("<Tab>", jump_to_date)
    del_name_input.pack(side = "top", fill = "both", expand = True)

    # Newline for spacing purposes

    new_line_2 = tk.Label(module_area, text = "", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    new_line_2.pack(side = "top", pady = 10)
    
    # Create the del date label

    del_date_label = tk.Label(module_area, text = "Type in the date of the assignment in mm/dd/yyyy format: ", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    del_date_label.pack(side = "top", pady = 10)

    # Create the user input bar

    del_date_input_bar = tk.Frame(module_area, bg = "#232b35", height = height/30)
    del_date_input_bar.pack(side = "top", fill = "x")

    # Create the user input section

    del_date_input = tk.Text(del_date_input_bar, wrap = "word", fg="#e8e8e8", insertbackground="#e8e8e8", bg = "#232b35", height = 1, highlightthickness = 3, highlightcolor = "#232b35", highlightbackground = "#232b35")
    del_date_input.bind("<Return>", remove_from_enter)
    del_date_input.bind("<Tab>", remove_from_enter)
    del_date_input.pack(side = "left", fill = "both", expand = True)

    # Add status of the date to make sure the submit button doesn't pass bad information

    del_status = tk.Label(module_area, text = "", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")

    # Create input button

    del_send_btn = tk.Button(module_area, text = "Submit", font = accent_font, bg = "#232b35", fg = "#e8e8e8", relief = "flat", command = lambda: remove_assignment(del_name_input, del_date_input, del_status))
    del_send_btn.pack(side = "bottom", fill = "x")

def remove_assignment(del_name_input, del_date_input, del_status):

    name = del_name_input.get("1.0", "end-1c").strip()
    date = del_date_input.get("1.0", "end-1c").strip()
    
    if len(date) == 10 and date[0:2].isdigit() and date[3:5].isdigit() and date[6:].isdigit() and date[2] == "/" and date[5] == "/":
        
        i = None

        for j, (a, d) in enumerate(zip(assignment_list, date_list)):
            if a == name and d == date:
                i = j
                break

        if i is not None:    
            assignment_list.pop(i)
            date_list.pop(i)
        
            with open(assign_path, "w", encoding="utf-8") as f:
                json.dump({"assignments": assignment_list, "dates": date_list}, f)
        
            assignments()

        else: 
            del_status.config(text = "No assignment is matching this name and date")
            del_status.pack(side = "left", fill = "both", expand = True)
    else:
        del_status.config(text = "Invalid date — use MM/DD/YYYY")
        del_status.pack(side = "left", fill = "both", expand = True)

def show(text, tag = None): # Makes the chat_display read-only, but allows the text to come in from the ai_module
    chat_display.config(state = "normal")
    chat_display.insert("end", text + "\n", tag)
    chat_display.see("end")
    chat_display.config(state = "disabled")

def flashcards():

    # Destroy old widget so that windows don't stack
    
    for widget in module_area.winfo_children():
        widget.destroy()

    # Import from flashcard.py vertatim for most of this module, including comments:

    # This function is for tkinter GUI to display the current flashcard
    # Hopefully this will work with the GUI

    def show_card():
        card_main = get_card(current_index, deck_main)
        if card_main is not None:
            question_label.config(text = card_main["Question"])
            answer_label.config(text = "", bg = "#2b3440") # Blank text for the answer for now

    def reveal_answer():
        card_main = get_card(current_index, deck_main)
        if card_main is not None:
            answer_label.config(text = card_main["Answer"], bg = "#2b3440")


    # Here is where the next card gets picked
    # Call current_index as a global variable
    # Also the current index gets accumulated to the next index integer by 1
    def next_card():
        global current_index

        # Check if we're at the final index value
        # If at final index, do nothing and keep displaying current card.
        if current_index < len(deck_main) - 1:
            current_index += 1
            show_card()


    # This function shuffles the deck and resets current_index to 0.
    def shuffle_deck():
        # Grab the global variables
        global deck_main
        global current_index

        # Shuffle the deck using the flashcard_engine module
        # returns a randomized copy of "deck_main" back to "deck_main"
        deck_main = shuffle_cards(deck_main)

        # Reset the current index to 0 after shuffling
        current_index = 0
        show_card()

    question_label = tk.Label(module_area, text="", bg = "#2b3440", fg = "#e8e8e8", wraplength = width - 40, font = main_font) # Word wrap is redundant for now, because I learned about it after I fixed the flash cards manually. This is in case we need it for future cards.
    question_label.pack(pady = 10)

    answer_label = tk.Label(module_area, text="", bg = "#2b3440", fg = "#e8e8e8", wraplength = width - 40, font = main_font)
    answer_label.pack(pady = 10)

    reveal_button = tk.Button(
        module_area,
        text = "Reveal Answer",
        bg = "#2b3440",
        fg = "#e8e8e8",
        command = reveal_answer
    )
    reveal_button.pack(pady = 10)

    next_button = tk.Button(
        module_area,
        text = "Next Card",
        bg = "#2b3440",
        fg = "#e8e8e8",
        command = next_card
    )
    next_button.pack(pady = 10)

    shuffle_button = tk.Button(
        module_area,
        text = "Shuffle Deck",
        fg = "#e8e8e8",
        bg = "#2b3440",
        command = shuffle_deck
    )
    shuffle_button.pack(pady = 10)

    show_card()

def timer():

    # Destroy old widget so that windows don't stack
    
    for widget in module_area.winfo_children():
        widget.destroy()
        
    def timer_demo():

        if not p_timer.winfo_exists():
            return
        
        pomodoro.update_timer()

        p_timer.config(text=pomodoro.format_time(pomodoro.counter))
        # Schedule the next tick after 1 second.
        module_area.after(1000, timer_demo)
    
    # Label to display time as minutes:seconds
    p_timer = tk.Label(module_area, text=pomodoro.format_time(pomodoro.counter), bg= "#2b3440", fg = "#e8e8e8", height = 2, font=("Helvetica", font_size * 4))
    p_timer.pack(side = "top")

    module_area.after(1000, timer_demo)

    timer_label = tk.Label(module_area, text = "Use this timer to pace yourself while \n you work! \n\n The pace is set for 25 minutes of work \n and 5 minutes of break.\n\n Your body double, Pace, does not see this timer. \n\n Tip: Timer pauses while in other menus!", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    timer_label.pack(side = "top", pady = 10)

def resource_info():

    # Destroy old widget so that windows don't stack

    for widget in module_area.winfo_children():
        widget.destroy()

    # Create resources with one row per resource: Name opens the link and the description explains it

    newline_label = tk.Label(module_area, text = f"\n", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
    newline_label.pack(side = "top")
    
    for name, description, link in resources_list():

        resources_btn = tk.Button(module_area, text = f"{name}", font = accent_font, bg = "#232b35", fg = "#e8e8e8", relief = "flat", wraplength = width - 40, command = lambda url = link:webbrowser.open(url))
        resources_btn.pack(side = "top", fill = "none")

        resources_label = tk.Label(module_area, text = f"{description}\n", font = (main_font), fg = "#e8e8e8", bg = "#2b3440", wraplength = width - 40)
        resources_label.pack(side = "top", pady = 3)
        
def user_profile():
    
    # If the user name file exists, then load the username, if not then run username dialogue box

    if os.path.exists(profile_path):
        with open(profile_path, "r", encoding="utf-8" ) as f: # utf-8 encoding so the program works on Windows
            user_name = json.load(f)["name"]

        name_label.config(text = f"\n Welcome back {user_name}! \n\n What task are you working on today? \n")

    else:
        user_name = None
        
        while not user_name:
            user_name = simpledialog.askstring("ADHud", "What is your name or nickname?", parent = module_area)
            
        with open(profile_path, "w", encoding="utf-8") as f:
            json.dump({"name": user_name}, f)

        name_label.config(text = f"\n Welcome {user_name}! \n\n What task are you working on today? \n")

def task_input():

    # Create the user input bar

    task_input_bar = tk.Frame(module_area, bg = "#232b35", height = height/30)
    task_input_bar.pack(side = "top", fill = "x")

    def task_submit_from_enter(event = None):

        task_text = task_name_input.get("1.0", "end-1c").strip()

        if not task_text:
            return "break"

        if len(task_text) > task_limit:
            task_status.config(text = f"\n To make sure Pace can stay on top of your task, keep your task under {task_limit} characters.")
            return "break"

        task_label = tk.Label(module_area, text = f"\n Your current task is {task_text} \n", wraplength = width - 40, font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
        task_label.pack(side = "top") 

        task_label = tk.Label(module_area, text = f"Pace, your body double, \n now knows your current task! \n\n Pace is able to update your task \n for you for the rest of the session. Just ask! \n", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
        task_label.pack(side = "top") 

        update_task(task_text)

        if task_text:
            ai_task_label.config(text = f"Your current task is: {task_text}", wraplength = width - 40)
            ai_task_label.pack(before = (chat_frame))                   

        name_label.pack_forget()
        task_input_bar.pack_forget()
        task_name_input.pack_forget()
        task_send_btn.pack_forget()
        task_status.pack_forget()

        return "break"

    # Create the user input section

    task_name_input = tk.Text(task_input_bar, wrap = "word", fg="#e8e8e8", insertbackground="#e8e8e8", bg = "#232b35", height = 1, highlightthickness = 3, highlightcolor = "#232b35", highlightbackground = "#232b35")
    task_name_input.bind("<Return>", task_submit_from_enter)
    task_name_input.pack(side = "top", fill = "both", expand = True)

    task_status = tk.Label(module_area, text = "", wraplength = width - 40, font = main_font, fg = "#e8e8e8", bg = "#2b3440")
    task_status.pack(side = "top")

    # Create input button

    task_send_btn = tk.Button(module_area, text = "Submit", font = accent_font, bg = "#232b35", fg = "#e8e8e8", relief = "flat", command = lambda: task_submit_from_enter())
    task_send_btn.pack(side = "bottom", fill = "x")

def extract_task(text):

    # To allow agentic tool calling for AI. Returns display_text and new_task and make new_task None when no valid tag is present.

    if "<task>" in text and "</task>" in text:
            before, rest = text.split("<task>", 1)
            tag_content, after = rest.split("</task>", 1)

            if len(tag_content.strip()) <= task_limit:
                new_task = tag_content.strip()
                return (before + after).strip(), new_task, False

            else:    
                new_task = tag_content.strip()[:task_limit]
                return (before + after).strip(), new_task, True
    
    return text, None, False

def send_message(event = None): # Event = None means that the parameter is optional, so if no values are passed then None is the default
    
    words = user_input.get("1.0", "end-1c").strip() # Gets what the user typed
    
    if not words: return "break" # If message empty then this function will return "break"

    user_input.delete("1.0", "end") # Empties the chat box automatically after user hits send

    show("You: " + words, "user") # Show user input in the text box

    show("\n _____________Thinking_____________ \n") # Alert the user that the model is thinking

    root.update_idletasks() # Pauses the script to flush the drawing queue, meaning draw everything that's waiting then resume the script

    reply = ask(words) # Gets AI reply

    reply, new_task, is_truncated = extract_task(reply)

    # If the task was not truncated then update current task normally, if truncated alert user and AI of truncation

    if new_task:

        if not is_truncated:
            update_task(new_task, is_truncated)
            ai_task_label.config(text = f"Your current task is: {new_task}")
            show_system_note(f"Pace updated your task to: {new_task}")

        else:
            update_task(new_task, is_truncated)
            ai_task_label.config(text = f"Your current task is: {new_task} [Truncated]")
            show_system_note(f"Pace updated your task to: {new_task} [Truncated]")
            
    show("Pace (body double): " + reply + "\n", "assistant") # Shows AI reply

    return "break"

def show_system_note(text):
    show(" ↳ " + text + "\n", "note")

def finish(): # If splash screen doesn't work on starting the program
    splash.destroy()


# From flashcard.py: 

# Initialize global variable "deck_main" to hold the flashcard deck.
# "deck_main" variable is for flashcard_main_module.py,
# "deck_local" is not used here, only in flashcard_engine module.py
#
# The "deck_main" variable grabs a copy of the list from flashcard_engine
# but this does NOT modify the original list.
# This is to prevent any other modules from modifying the master list.

deck_main = load_flashcards()

# Set initial index for flashcard navigation
# Will be used to track the current flashcard being displayed
# This will be called as a global variable later on

current_index = 0

# Create the window and configure

root = tk.Tk() # Create the window
root.config(bg = "Grey16") # Makes sure if a window is visible before the program is done being painted that it's a grey that blends into the colors used within the program itself
root.withdraw() # Makes main window invisible
root.title("ADHud") # Window title

# Create the geometry of the window

width = max(340, int(root.winfo_screenwidth() / 4)) # Changed in case someone uses a small resolution screen.
height = int(root.winfo_screenheight() - 72)
root.geometry(f"{width}x{height}+{root.winfo_screenwidth() - width}+0")
root.attributes("-topmost", True)

# Font scales with the window, which scales with the screen -- one size fits each different setup

font_size = max(8, min(11, width // 42))
chat_font_size = max(8, min(12, width // 42))
main_font = ("Arial", font_size)
accent_font = ("Carlito", font_size)
chat_font = ("Garamond", chat_font_size)


# Create Splash Screen

file = os.path.dirname(os.path.abspath(__file__)) # File set to work on any computer that has the image in the same folder

try:
    logo = tk.PhotoImage(file=os.path.join(file,"ADHud.png")) # Path to the logo itself

    splash = tk.Toplevel(root) # Create toplevel window
    splash.overrideredirect(True) # Remove window decorations so logo appears without title, buttons, etc

    w = logo.width() # width of logo
    h = logo.height() # height of logo
    x = (splash.winfo_screenwidth() - w) // 2 # Center of screen width
    y = (splash.winfo_screenheight() - h) // 2 # Center of screen height

    splash.geometry(f"{w}x{h}+{x}+{y}") # Where the logo is displayed

    logo_label = tk.Label(splash, image = logo) # Label that contains logo
    logo_label.pack()

    root.after(2000, finish) # Removes logo and lets main window appear

    root.wait_window(splash)

except Exception:
    splash = None

# Create the button row

button_bg = tk.Frame(root, bg = "#2b3440")
button_bg.pack(side = "top", fill = "x")

button_row = tk.Frame(button_bg, bg = "#2b3440")
button_row.pack(side = "top")

button_labels = ["Pomodoro", "Flashcards", "Assignments", "Resources"]

button_commands = {
    "Pomodoro": timer,
    "Flashcards": flashcards,
    "Assignments": assignments,
    "Resources": resource_info
}

for index, label in enumerate(button_labels):
    btn = tk.Button(button_row, text = label, font = accent_font, bg = "#232b35", fg = "#e8e8e8", relief = "flat", activebackground = "#6a9f8f", command = button_commands.get(label))
    btn.pack(side = "left", pady = 3)

# Create the assing_path variable to create assign_history.json

assign_path = os.path.join(file, "assign_history.json")

# If the assign_history file exists, then load the chat history as the chat log and set the last message time so that it gets the elapsed time from the timestamps inside the file

if os.path.exists(assign_path):
    with open(assign_path, "r", encoding="utf-8" ) as f: # utf-8 encoding so the program works on Windows
        data = json.load(f)
        assignment_list.extend(data["assignments"])
        date_list.extend(data["dates"])

# Create the assing_path variable to create user_profile.json

profile_path = os.path.join(file, "user_profile.json")

# Create the main frame

main_frame = tk.Frame(root, bg = "#2b3440", width = width, height = height/2.25 - 50)
main_frame.pack_propagate(False) 
main_frame.pack(side = "top", fill = "both", expand = True)

main_label = tk.Label(main_frame, text = "\n Welcome to ADHud, your HUD for ADHD support!", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
main_label.pack(side = "top")    

# Create the module area

module_area = tk.Frame(main_frame, bg = "#2b3440")
module_area.pack(side = "top", fill = "both", expand = True)

# Create the AI frame

if height < 800:
    ai_frame_height = height/ 2
    user_input_height = 3

else:
    ai_frame_height = height / 1.75
    user_input_height = 7

ai_frame = tk.Frame(root, bg = "Grey16", width = width, height = ai_frame_height, highlightthickness = 3, highlightcolor = "#1d2022", highlightbackground = "#1d2022")
ai_frame.pack_propagate(False) 
ai_frame.pack(side = "bottom", fill = "x")

# Create the AI label

ai_label = tk.Label(ai_frame, text = "Pace (body double)", font = (main_font), fg = "#e8e8e8", bg = "Grey16")
ai_label.pack(side = "top", pady = 10)

# Create the user input bar

input_bar = tk.Frame(ai_frame, bg = "Grey16", height = height/10)
input_bar.pack(side = "bottom", fill = "x")

# Create the chat frame inside the AI frame

chat_frame = tk.Frame(ai_frame, bg = "Grey10")
chat_frame.pack(side = "top", fill = "both", expand = True)

# Create text window for chat frame

chat_display = tk.Text(chat_frame, font = (chat_font), wrap = "word", fg = "#e8e8e8", insertbackground = "#e8e8e8", bg = "Grey16", highlightthickness = 3, highlightcolor = "#1d2022", highlightbackground = "#1d2022")
chat_display.config(state = "disabled")
chat_display.tag_configure("user", foreground = "#6a9f8f")
chat_display.tag_configure("assistant", foreground = "#d9a05b")
chat_display.tag_configure("note", foreground = "#8a8f98")

# Create the scroll bar for the chat display and windows specific settings for scrollbar colors

style = ttk.Style() # Windows workaround for scroll bar colors
style.theme_use("clam")
style.configure("Chat.Vertical.TScrollbar", background = "Grey16", troughcolor = "Grey16", bordercolor = "#1d2022", arrowcolor = "#BBBBBB", darkcolor = "#BBBBBB", lightcolor = "#BBBBBB")

scroll_bar = ttk.Scrollbar(chat_frame, orient = "vertical", command = chat_display.yview, style = "Chat.Vertical.TScrollbar")
chat_display.config(yscrollcommand = scroll_bar.set)

scroll_bar.pack(side = "right", fill = "y")
chat_display.pack(side = "top", fill = "both", expand = True)

# Create button frame

btn_column = tk.Frame(input_bar, bg = "Grey16")
btn_column.pack(side = "right", padx = 5)

'''

# Create upload button - Reserving for future build

file_btn = tk.Button(btn_column, text = "+", bg = "Grey10", fg = "#e8e8e8", relief = "flat")
file_btn.pack(side = "bottom", fill = "x")

'''

# Create input button

send_btn = tk.Button(btn_column, text = "-->", font = accent_font, bg = "Grey10", fg = "#e8e8e8", relief = "flat", command = send_message)
send_btn.pack(side = "bottom", fill = "x")

# Create the user input section

user_input = tk.Text(input_bar, wrap = "word", fg="#e8e8e8", insertbackground="#e8e8e8", bg = "Grey16", height = user_input_height, highlightthickness = 3, highlightcolor = "#1d2022", highlightbackground = "#1d2022")
user_input.bind("<Return>", send_message)
user_input.bind("<Shift-Return>", lambda event: None)
user_input.pack(side = "left", fill = "both", expand = True)

# Create the name label to welcome the user and ask for their task

name_label = tk.Label(module_area, text = "\n \n\n \n", font = (main_font), fg = "#e8e8e8", bg = "#2b3440")
name_label.pack(side = "top")

# Fix for input bar showing up too early on first boot

first_boot = not os.path.exists(profile_path)

if not first_boot:
    task_input() # Call the task input function to get the returning user's task

root.update_idletasks() # Creates the full layout while still hiding the window

root.deiconify() # Makes main window visible

root.update()

user_profile() # Call the user profile function to get the user's name and task

if first_boot:
    task_input() # Once username is detected then the task_input function runs

from ai import ask, update_task, chat_log, task, task_limit, key # Import the AI module into the UI now because we want to update it with the name if a user inserted one on entry into the program. chat_log added to open 3 latest exchanges in chat_display

# Open the last few exchanges inside the chat display

if len(chat_log) > 1:
    show("______Your last three exchanges______ \n")

    for entry in chat_log[1:][-6:]: # Skips the "0" because that contains the system message and the user doesn't need to read that each time the chat reopens
        if entry ["role"] == "user":
            words = entry["content"].split("]: ", 1)[-1] # Strips out the timestamp so the user doesn't have to see it in the chat window
            show("You: " + words + "\n", "user")

        else:
            words, _, _ = extract_task(entry["content"])
            show("Pace (body double): " + words + "\n", "assistant")

    show("______New chat session below______ \n")

# Warn user if key.txt does not exist and direct them to create the key and reivew the README for details.

if not key:
    show_system_note("Pace is offline: key.txt is missing. Create key.txt next to the app with your Ollama API key inside (see README), then restart the app.")

# Blank label in AI frame to use to fill in user's current task

ai_task_label = tk.Label(ai_frame, text = f"", font = (main_font), fg = "#e8e8e8", bg = "Grey16", wraplength = width - 40)
ai_task_label.pack(before = (chat_frame)) 

if task:
    ai_task_label.config(text = f"Your last task was: {task}", font = (main_font), wraplength = width - 40)
    ai_task_label.pack(before = (chat_frame))  

root.resizable(False, False)

root.mainloop()