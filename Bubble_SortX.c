/*
NOTE : 
THIS WHOLE EXPLAINATION IS MY PREDICTION SINCE CHATGPT HAVE NOT GIVEN ME CODE YET
IT TOLD ME TO TRY ON MY OWN FIRST 
I'M KINDA SURE ABOUT COMPARISON AND LOOPS.. note that "kINDA"
BUT FOR SWAPPING I'M JUST PREDICTING 
IF IT'S RIGHT AT THE END OF THE CODE THERE'LL BE "FINAL" AND IF ITS NOT
THEN THERE WILL BE A FILE NAMED AS "Bubble_SortXX.c" IN THE SAME FOLDER
*/

// this code demonstrates the sorting of array 
//learning bubble sorting technique 
//each element is compared with adjacent element and if the elemnet is greater 
//than that of adj, then i gets swaped and bigger gets moved by 1 position towars right
//laregst element (smallest) is on the rightmost side

//in this code the main logic contains 
//     1) comparing the adj. elemnts 
//     2) swapping - if greater

//for comparison we are using nested for loop 
//the outer loop will be for passes 
//the inner loop will be for comparing 

//in this code , we have an int arr of 5 elements thus , it has 4 passes 
//Maximum passes generally equal n - 1.
//Because after each pass, one more element reaches its final position. 
//Once four elements are correctly positioned, the remaining element must also be correctly positioned.
//for pass 1 - comparison = 4
//pass 2- cmp = 3
//pass 3 - comp =2 ...&so on 
// thus for comparison we have inner loop which compares 1X less than passing ..IKYK
//see line no 27

//for swapping we use a int variable "temp" and you know how to swap 
//swap greater (smaller) element to the right 


//if i am still confused 
// well tanmayee see 
//first target is to compare elements .. and for that you need something in hand to compare with others
// and that thing in hand is passes .
//
//consider : int iArr[5]={ 11 , 4 , 7 , 5 , 9 }
//
// in 1st pass , say you have iArr[i] , i.e. outer loop .. so its iArr[0]
// you have 11 in your hand . now you will be comparing 11 with the whole array i.e. other elements
//to see if its greater then swap 
// but with whom , with which element ?
//there you need the inner loop , i.e. iArr[j]...i.e. iArr[0]
// as we have seen on line 27-31 , 
//we can write condition in inner loop , i.e. j < 5 - i - 1 
//now u understand it ?

// huhhh !!!!!
//if still not ... then open chatgpt 

// now lets move to swapping ..

// read the NOTE on top

//we will be writing if-else in the inner loop 
// if pass element iArr[i] is found to be greater than the ongoing comparison element 
//i.e. iArr[j] ,
//then we will declare a int variable temp ;
//
//for swapping we use a int variable "temp" and you know how to swap 
//swap greater (smaller) element to the right 
//
//but its better for me to give me an example : or else i will ruin the code 
//
//temp=iArr[i];
//iArr[i](LHS)= iArr[j](RHS); ...RHS is transferred to LHS 
//now iArr[j]=temp;
//LHS= RHS .. iArr[i] > iArr[j]..
//hope i got it
// done 

//now check if there's "final" written on the last line 
//GOOD LUCK ... ALL THE BEST TANMAYEE !


#include<stdio.h>

int main()
{   int n=0;
    int i=0;
    int j=0;
    int temp=0;

    n=5;
    int arr[]={ 8, 3, 6, 2, 4};
  

    
    for(i=0 ; i<5 ; i++)//thing in hand
    {
        for(j=0; j< (n-1) ; j++)// other elements to compare with 
        {
           if(arr[i] > arr[j]) //comparing
           {
                temp = arr[i];  //swapping
                arr[i]= arr[j];
                arr[j]=temp;    
           }
        }
    }
    
    for(int iCnt=0; iCnt<n ; iCnt++)
    {
        printf("%d\t", arr[iCnt]);
    }
    

    return 0;
}

//it did get sorted but check line no. 98 - condition for entering inner loop 
//DESCENDING ORDER
//too bad it didn't work 

//check for Bubble_SortXX.c
//GOOD TRY


/*
    Mistakes to fix in Bubble_SortX.c
1. Incorrect element comparison.
2. Incorrect inner-loop condition.
3. Incorrect outer-loop iteration count.
4. Potential array-boundary issues.
5. Hardcoded array size (5).
6. Sorting logic not separated into a reusable function.
*/