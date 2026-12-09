# Formerly split into two files: assignment_tracker.py and assignment_module.py -- Integrated into one for the import file to contain all student work.


date_list = []
assignment_list = []
combined_list = []

def combinedtogether():
    combined_list.clear()
    for assignment, date in zip(assignment_list, date_list):
        combined_list.append([assignment, date])
    return combined_list

if __name__ == "__main__":

    def add_assignment(): #✅
        
        assignment = input("Which assignment do you want to Track?: ")   
        print(assignment)
        assignment_list.append(assignment)
            
        while True:
            date = input("When is it due? (MM/DD/YYYY): ")  
            if date[0:2].isdigit() and date[3:5].isdigit() and date[6:].isdigit() and date[2] == "/" and date[5] == "/":
                print(date)
                date_list.append(date)
                break

            else:
                print ("Please use the format MM/DD/YYYY")
        
    def remove_assignment(): # What happens if two assignments have the same date? ASK TUESDAY.
        target_index = input("Which assignment to remove?: ")

        for assignment, date in zip(assignment_list,date_list):
            if assignment == target_index:
                assignment_list.remove(target_index)
                date_list.remove(date)
                break
        
    def view_assignment(): 
        combinedtogether()
        for assignment, date in combined_list:
            print(assignment,"-",date)

    def main_menu():

        print("Welcome to Assignment Tracker")
        print("\nChoose one of the options below:")
        print("\n1: View Assignments")
        print("\n2: Add Assignment")
        print("\n3: Remove Assignment")
        print("\n4: Exit")
        print ("")
        


        while True:
            
            user_input = int(input("Which option?: ")) # What happens if someone types in a letter?
        
            if user_input == 1:
                view_assignment()

            elif user_input == 2:
                add_assignment()

            elif user_input == 3:
                remove_assignment()

            elif user_input == 4:
                print("Goodbye!")
                break

            else:
                print("Please choose a valid option: ")



    main_menu()