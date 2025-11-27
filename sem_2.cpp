#include <iostream>


    int main(){
        //zad_1
        int number = 4;
        switch(number){
            case 1:
                std::cout << "Monday" << std::endl;
                break;
            case 2:
                std::cout << "Tuesday" << std::endl;
                break;
            case 3:
                std::cout << "Wednesday" << std::endl;
                break;
            case 4:
                std::cout << "Thursday" << std::endl;
                break;
            case 5:
                std::cout << "Friday" << std::endl;
                break;
            case 6:
                std::cout << "Saturday" << std::endl;
                break;
            case 7:
                std::cout << "Sunday" << std::endl;
                break;
            default:
                std::cout << "Invalid day!" << std::endl;
        }
        std::cout << std::endl;

        //zad_2
        number = 145;
        if(number < 100){
            std::cout << "Less than 100" << std::endl;
        }else if(number >= 100 && number <= 200){
            std::cout << "Between 100 and 200" << std::endl;
        }else{
            std::cout << "Greater than 200" << std::endl;
        }
        std::cout << std::endl;

        //zad_3
        double speed = 85.5;
        if(speed > 0 && speed <= 10){
            std::cout << "slow" << std::endl;
        }else if(speed > 10 && speed <= 50){
            std::cout << "average" << std::endl;
        }else if(speed > 50 && speed <= 150){
            std::cout << "fast" << std::endl;
        }else if(speed > 150 && speed <= 1000){
            std::cout << "ultra fast" << std::endl;
        }else{
            std::cout << "extremely fast" << std::endl;
        }
        std::cout << std::endl;

        //zad_4
        char figure = 'r';
        double area = 0.0;
        double dimension1 = 7;
        double dimension2 = 2.5;
        switch(figure){
            case 'r':
                area = dimension1 * dimension2;
                std::cout << "Area of rectangle: " << area << std::endl;
                break;
            case 'c':
                area = 3.14159 * dimension1 * dimension1;
                std::cout << "Area of circle: " << area << std::endl;
                break;
            case 't':
                area = 0.5 * dimension1 * dimension2;
                std::cout << "Area of triangle: " << area << std::endl;
                break;
            default:
                std::cout << "Unknown figure!" << std::endl;
        }
        std::cout << std::endl;


        //zad_5
        int hours = 1;
        int minutes = 46;
        minutes += 15;
        if (minutes >= 60){
            hours += 1;
            minutes -= 60;
        }
        std::cout << hours << ":" << minutes << std::endl;
        std::cout << std::endl;

        //zad_6
        int number1 = 1, number2 = 5, number3 = 1, number4 = 0, number5 = 3;
        if(number2 <= number1 && number2 <= number3 || number2 >= number1 && number2 >= number3){
            if(number3 <= number2 && number3 <= number4 || number3 >= number2 && number3 >= number4){
                if(number4 <= number3 && number4 <= number5 || number4 >= number3 && number4 >= number5){
                    std::cout << "yes" << number3 << std::endl;
                }else{
                    std::cout << "no" << std::endl;
                }
            }else{
                std::cout << "no" << std::endl;
            }
        }else{
            std::cout << "no" << std::endl;
        }
        std::cout << std::endl;


        //zad_7
        int r = 5, x = 0, y = 5;
        if((x*x + y*y) < (r*r)){
            std::cout << "Inside the circle" << std::endl;
        }else if((x*x + y*y) == (r*r)){
            std::cout << "On the circle" << std::endl;
        }else{
            std::cout << "Outside the circle" << std::endl;
    }