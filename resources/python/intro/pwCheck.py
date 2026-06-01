#Martin Munoz
#Class: ITSE-1359-004
#Lab extra credit assignment: password checker
#Description:
#Instructor: Ramiro Salazar

#declare size constant for pw
SIZE = 9

#define function to check fo length
def size(pw):
	if (len(pw) < SIZE):
		return 0
	else:
		return 1
		
#define function to check if pw has an uppercase letter
def hasUpper(pw):
	for char in pw:
		if char.isupper():
			return 1
	return 0
			
#define function to check if pw has a digit
def hasDigit(pw):
	for char in pw:
		if char.isdigit():
			return 1
	return 0
	
#define function to check if pw has an designated symbol
def symCheck(pw):
	for char in pw:
		if char == '@' or char == '#'or char == '$':
			return 1
	return 0
	
#function to score pw
def score(pw):
	#counter for keeping track of pw strength
	count = 0 
	count += size(pw)
	count += hasUpper(pw)
	count += hasDigit(pw)
	count += symCheck(pw)
	return count

def main():
	print("This program will test if the password you provide is")
	print("a strong password or not!")
	print("Password should be at least 9 characters long and include an @#%$ symbol")
	pw = input("please enter a Password: ")
	grade = score(pw)
	
	if grade <= 1:
		print("Strength: Weak")
		print("Tip: add length and mix character types")
	elif grade <= 3:
		print("Strength: Medium")
		print("Tip: Improve at least one missing rule")
	else:
		print("Strength: Strong")
		print("Tip: Nice Work")	
	

if __name__ == "__main__":
	main()	
