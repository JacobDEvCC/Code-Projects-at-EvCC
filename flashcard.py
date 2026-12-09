
# Formerly split into two files: flashcard_engine.py and flashcard_main_module.py -- Integrated into one for the import file to contain all student work.

import json
import random

from pathlib import Path

# load flashcard deck
# All the flashcard info is pulled from JSON file and stored in
# flashcard_file as a Path object.
flashcard_file = Path(__file__).with_name("flashcard_data.json")


# Load flashcards from the JSON file
def load_flashcards():
    with open(flashcard_file, "r", encoding="utf-8") as file:
        flashcard_deck = json.load(file)
    return flashcard_deck["flashcard_data"]


# Return total number of flashcards by checking the length of the list
# based on number of indexes
def get_card_count(flashcard_deck):
    return len(flashcard_deck)


# Return specific flashcard by index
# "deck_local" is a local variable that pulls everything from flashcard_deck
def get_card(current_index, deck_local):
    # This checks if current_index is valid
    if 0 <= current_index < len(deck_local):
        return deck_local[current_index]
    else:
        return None


# Add new flashcard
# Should work for tkinter if user wants to add new card?
# Edit: this function currently does not work, I've commented
# it out for now.
"""
def add_card(question, answer):
    new_card = {
        "Question": question,
        "Answer": answer
    }
    flashcard_deck.append(new_card)
"""

# Return copy of all flashcards
# This grabs a copy of all the flashcards in their original order from
# flashcard_deck with no shuffling
def get_all_cards(flashcard_deck):
    return [card.copy() for card in flashcard_deck]



# Return a randomized copy of the flashcard deck
# tkinter should be able to call this anytime a user wants to 
# randomize their flashcard deck.
# This DOES NOT touch the original list, just makes a copy and
# randomizes the entries.
# I have not implemented any way to remove already finished flashcards
# from flashcard_deck, so you may get ones you've already seen if you
# shuffled recently.
# I'll call this a feature instead of a bug.
def shuffle_cards(flashcard_deck):
    shuffled_deck = random.sample(
        flashcard_deck,
        len(flashcard_deck)
    )
    return [card.copy() for card in shuffled_deck]


if __name__ == "__main__":

    # Flashcard Main Module
    # This module's purpose is to call several functions located 
    # in flashcard_engine.py and also contains minimal tkinter functionality.
    # 
    # TODO 
    # add_card function needs some way to get user input through tkinter
    #
    #

    import tkinter as tk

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



    ### ### ###
    # This function is for tkinter GUI to display the current flashcard
    # Hopefully this will work with the GUI
    def show_card():
        card_main = get_card(current_index, deck_main)
        if card_main is not None:
            question_label.config(text = card_main["Question"])
            answer_label.config(text = "") # Blank text for the answer for now

    def reveal_answer():
        card_main = get_card(current_index, deck_main)
        if card_main is not None:
            answer_label.config(text = card_main["Answer"])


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
        

    ### ### ###





    ### ### ###
    # This section is for creating the tkinter GUI
    # Needs testing
    # Straight up had to ask AI for help with this section, so I hope it works
    window = tk.Tk()
    window.title("Flashcards")

    question_label = tk.Label(window, text="")
    question_label.pack()

    answer_label = tk.Label(window, text="")
    answer_label.pack()

    reveal_button = tk.Button(
        window,
        text = "Reveal Answer",
        command = reveal_answer
    )
    reveal_button.pack()



    next_button = tk.Button(
        window,
        text = "Next Card",
        command = next_card
    )
    next_button.pack()



    shuffle_button = tk.Button(
        window,
        text = "Shuffle Deck",
        command = shuffle_deck
    )
    shuffle_button.pack()



    show_card()

    window.mainloop()
    ### ### ###