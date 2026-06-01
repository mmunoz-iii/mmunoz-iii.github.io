#Martin Munoz
#Class: ITSE-1359-004
#Lab Final Project
#Description:
    #create a program that draws a Hollywood Walk of Fame Star with your name displayed in the center of the star
#Instructor: Ramiro Salazar

import tkinter
import tkinter.font

class Star:
    def __init__(self):
        self.SIZE = 500
        self.gui = tkinter.Tk()

        #create a canvas widget
        self.canvas = tkinter.Canvas(self.gui, width = self.SIZE, height = self.SIZE)

        #set font size and name
        nameFontSize = tkinter.font.Font(size = int(self.SIZE / 30))
        self.canvas.create_text(self.SIZE * .5, self.SIZE * .5, text = "Martin", font = nameFontSize)

        #set star points in x / y format
        lPoint = [0, 175]
        rPoint = [499, 175]
        tPoint = [249, 0]
        blPoint = [75, 499]
        brPoint = [425, 499]
        tlCenter = [189, 175]
        trCenter = [310, 175]
        bCenter = [249, 365]
        brCenter = [350, 289]
        blCenter = [150, 289]

        #draw star using canvas passing points as parameters     
        self.canvas.create_line(lPoint, tlCenter)
        self.canvas.create_line(tlCenter, tPoint)
        self.canvas.create_line(tPoint, trCenter)
        self.canvas.create_line(trCenter, rPoint)
        self.canvas.create_line(rPoint, brCenter)
        self.canvas.create_line(brCenter, brPoint)
        self.canvas.create_line(brPoint, bCenter)
        self.canvas.create_line(bCenter, blPoint)
        self.canvas.create_line(blCenter, blPoint)
        self.canvas.create_line(blCenter, lPoint)
        
        self.canvas.pack()

        tkinter.mainloop()

if __name__ == "__main__":
    myGui = Star()
