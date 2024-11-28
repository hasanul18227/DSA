#include <stdio.h>
#include <stdlib.h>
int main (){
    int stack[10],top=-1,choice,value;
    while (1)
    {
        printf("Stack Menu:\n");
        printf("1.Push\n");
        printf("2.Pop\n");
        printf("3.Display\n");
        printf("4.Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:

        if(top==10-1)
        {
            printf("Stack Overflow");
        }
        else
        {
            printf("Enter push value:");
            scanf("%d",&value);
            top++;
            stack[top]=value;
            printf("Value %d push in stack.\n",value);

        }break;
        case 2:
        if (top==-1)
        {
            printf("Underflow");
        }
        else
        {
            printf("%d Popped",value);
            top--;
        }break;
        case 3:
        if(top==-1)
        {
            printf("Stack epmty");
        }
        else
        {
            printf("Current stack is:");
            for (int i = top; i >= 0 ; i--)
            {
                printf("%d ",stack[i]);
            }
            printf("\n");
        }break;


        case 4:
             exit(0);
        }
        
    }
    


    return 0;
}