#Martin Munoz
#Class: ITSE-1359-004
#Lab 9 - 2: Capital Quiz
#Description:
    #create a program that uses a dictionary with the US states as keys and their
    #capitals as values and creates a quiz that randomly displays a state for the
    #user to guess the capital 
    #the program should also keep a count of all the correct and wrong responses
#Instructor: Ramiro Salazar

#necessary for random function
import random

#return a dictionary which holds all the states and their capitals
def states():
    #create dictionary to hold states and their capitals
    stateCapital = {"Alabama" : "Montgomery", "Alaska" : "Juneau", "Arizona" : "Phoenix",
                 "Arkasas" : "Little Rock", "California" : "Sacramento",
                 "Colorado" : "Denver", "Connecticut" : "Hartford", "Delaware" : "Dover",
                 "Florida" : "Tallahassee", "Georgia" : "Atlanta", "Hawaii" : "Honolulu",
                 "Idaho" : "Boise", "Illinois" : "Springfield", "Indiana" : "Indianapolis",
                 "Iowa" : "Des Moines", "Kansas" : "Topeka", "Kentucky" : "Frankfort",
                 "Louisiana" : "Baton Rogue", "Maine" : "Augusta", "Maryland" : "Annapolis",
                 "Massachusetts" : "Boston", "Michigan" : "Lansing", "Minnesota" : "Saint Paul",
                 "Mississippi" : "Jackson", "Missouri" : "Jefferson City", "Montana" : "Helena",
                 "Nebraska" : "Lincoln", "Nevada" : "Carson City", "New Hampshire" : "Concord",
                 "New Jersey" : "Trenton", "New Mexico" : "Santa Fe", "New York" : "Albany",
                 "North Carolina" : "Raleigh", "North Dakota" : "Bismarck", "Ohio" : "Columbus",
                 "Oklahoma" : "Oklahoma City", "Oregon" : "Salem", "Pennsylvania" : "Harrisburg",
                 "Rhode Island" : "Providence", "South Carolina" : "Columbia",
                 "South Dakota" : "Pierre", "Tennessee" : "Nashville", "Texas" : "Austin",
                 "Utah" : "Salt Lake City", "Vermont" : "Montpelier", "Virgina" : "Richmond",
                 "Washington" : "Olumpia", "West Virgina" : "Charleston", "Wisconsin" : "Madison",
                 "Wyoming" : "Cheyenne"}
    
    return stateCapital

#function to run the game
def game(stateCapital, num):
    #declare and initialize counters for guesses
    wrong = 0
    right = 0

    #loop to provide questions for game
    for count in range(num):
        state = random.choice(list(stateCapital))
        guess = input(f"What is the Capital of {state}: ")

        #counter for guesses
        if guess == stateCapital[state]:
            right += 1
        else:
            wrong += 1
        del(state)

    #display number of right/wrong guesses
    print(f"\nCorrect Guesses: {right}")
    print(f"Incorrect Guesses: {wrong}")

def main():
    

    #display message for user info
    print("Capital Guessing Game!")
    print("You will be provided with the name of a State and will need to enter your guess of that States Capital.")
    print("The game will keep track of Right and Wrong answers.")
    num = int(input("How Many Questions Should be Populated? "))
    questions = states()
    game(questions, num)


if __name__ == "__main__":
    main()
