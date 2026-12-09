# Formerly mixed label and modules that couldn't be imported cleanly into the UI -- Seperated them into what could be imported above and what couldn't be imported below if __name__ == "__main__": to preserve student work.


import tkinter as tk

counter = 25 * 60  # 25 minutes, stored as seconds
phase = "work"

def format_time(seconds):
    minutes, seconds = divmod(seconds, 60)
    return f"{minutes:02d}:{seconds:02d}"

def update_timer():
    global counter, phase

    if counter > 0:
        counter -= 1
    elif phase == "work":
        phase = "break"
        counter = 5 * 60  # 5-minute break
    else:
        phase = "work"
        counter = 25 * 60  # 25-minute work session

if __name__ == "__main__":

    def timer_demo():

        update_timer()

        label.config(text=format_time(counter))
        # Schedule the next tick after 1 second.
        root.after(1000, timer_demo)

    # Initialize main window
    root = tk.Tk()
    root.title("Pomodoro Timer")

    # Label to display time as minutes:seconds
    label = tk.Label(root, text=format_time(counter), font=("Helvetica", 48))
    label.pack(pady=20)

    root.after(1000, timer_demo)

    root.mainloop()
