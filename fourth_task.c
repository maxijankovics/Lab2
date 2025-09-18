#include <stdio.h>
// #include <math.h> Why don't we need this library?

int main()
{
    int num;
    printf("Please type an integer lower than 20: \n");
    scanf("%d", &num);
    
    while (num <= 20) {
        printf("Count is in: %d\n", num);
        num = num +1;
    }

    return 0;
}

/*if you are ready, please go to the files on the right and open create a new file named fifth_task.c for
that you can hover your mouse over the "src" folder, right click and select "New File",
then type the name of the file and press enter (do not forget the extension .c)*/

/*if you are ready with that too, you can commit your changes by clicking the Source Control icon on the left sidebar (the one that looks like a branch with a dot on it),
then type a message in the message box at the top (for example "completed fourth task and created fifth_task.c file") and click the checkmark button above the message box to commit your changes
in this way you can keep track of your progress and go back to previous versions if needed in your local respository!*/