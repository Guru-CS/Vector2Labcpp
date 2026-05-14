#include <iostream>
#include <vector>
using namespace std;

/*
Name: Gurusaran Sathish
Date: 6/10/2024
Project: Vectors Lab 2
Extra: Added color to the fruits 
*/


int main(){
    vector <string> fruit = {"\033[31mapple\033[0m", "\033[33mbanana\033[0m", "\033[33mpineapple\033[0m"};
    //colors codes
    string reset = "\033[0m";
    string color_red = "\033[31m";
    string color_blue = "\033[34m";
    string color_green = "\033[32m";
    string color_yellow = "\033[33m";
    string color_purple = "\033[35m";
    while (true){
        cout<<"Do you want 1: Add, 2: Erase, 3: Show, 4: Exit?"<<endl;
        int input;
        cin>>input;
        if (input == 1){
            cout<<"What fruit do you want to add?"<<endl;
            string new_fruit;
            cin>>new_fruit;
            cout<<"What color do you want to add? (red, blue, green, yellow, purple)"<<endl;
            string color;
            cin>>color;
            for (char &c : new_fruit) {
                c = std::tolower((unsigned char)c);
            }
            //adding color to the fruit
            if (color == "red") {
                new_fruit = color_red + new_fruit + reset;
            } else if (color == "blue") {
                new_fruit = color_blue + new_fruit + reset;
            } else if (color == "green") {
                new_fruit = color_green + new_fruit + reset;
            } else if (color == "yellow") {
                new_fruit = color_yellow + new_fruit + reset;
            } else if (color == "purple") {
                new_fruit = color_purple + new_fruit + reset;
            }
            //adds in middle of the vector
            fruit.insert(fruit.begin()+fruit.size()/2, new_fruit);
        }
        else if (input == 2){
            //erases the middle fruit
            cout<<"Erasing Fruit: "<<fruit[fruit.size()/2]<<endl;
            fruit.erase(fruit.begin() + fruit.size()/2);
        }
        else if (input == 3){
            cout<<"Fruits:"<<endl;
            for (int i = 0; i < fruit.size(); i++){
                cout<<"- "<<fruit[i]<<endl;
            }
            cout<<endl;
        }
        else if (input == 4){
            break;
        }
    }
}