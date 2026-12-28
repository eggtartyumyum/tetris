#include<stdio.h>
#include <windows.h> // API 사용을 위한 헤더
#include <conio.h>

void gotoxy(int x, int y) {
    COORD Pos; // 커서의 좌표를 저장하는 구조체
    Pos.X = x;
    Pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), Pos);
}

void setcolor(int text_color, int bg_color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), text_color + (bg_color << 4));
}

void function()
{
    printf("haha \n");
}

int a = 3;

void function1()
{
    //function();
    //function1(3, 2);


    //gotoxy(0, 0); // 원하는 좌표로 커서 이동 가능

    //for (int i = 0; i < 5; i++)
    //{
    //    Sleep(300);
    //    printf("*");
    //}

    //Sleep(300);
    //printf("*");

    //Sleep(300);
    //printf("*");

    //Sleep(300);
    //printf("*");

    //Sleep(300);
    //printf("*");

    //Sleep(300);
    //printf("*");

    //Sleep(300);
    //printf("\b");
    //printf(" ");

    //Sleep(300);
    //printf("\b\b");
    //printf(" ");

    //Sleep(300);
    //printf("\b\b");
    //printf(" ");

    //Sleep(300);
    //printf("\b\b");
    //printf(" ");

    //Sleep(300);
    //printf("\b\b");
    //printf(" ");

    //for (int i = 0; i < 4; i++)
    //{
    //    Sleep(300);
    //    printf("\b\b");
    //    printf(" ");
    //}


    //----------------------------------------------------
    //for (int i = 0; i < 5; i++)
    //{
    //    gotoxy(i, 0);

    //    printf("*");

    //    Sleep(300);
    //}

    //for (int i = 0; i < 5; i++)
    //{
    //    gotoxy(4-i, 0);

    //    printf(" ");

    //    Sleep(300);
    //}

    //char block_L[4][4] =
    //{
    //    { 0, 0, 0, 0 },
    //    { 0, 1, 0, 0 },
    //    { 0, 1, 1, 1 },
    //    { 0, 0, 0, 0 }
    //};

    //for(int k=0 ; k<10 ; k++)
    //{
    //    for (int j = 0; j < 4; j++)
    //    {
    //        for (int i = 0; i < 4; i++)
    //        {
    //            if (block_L[j][i] == 1)
    //            {
    //                gotoxy(i, j+k);
    //                printf("*");
    //            }
    //            else if (block_L[j][i] == 0)
    //            {
    //                gotoxy(i, j+k);
    //                printf("-");
    //            }
    //        }
    //    }
    // Sleep(1000);

    //for (int j = 0 ; j < 4; j++)
    //{
    //    for (int i = 0; i < 4; i++)
    //    {
    //        if (block_L[j][i] == 1)
    //        {
    //            gotoxy(i, j + k);
    //            printf(" ");
    //        }
    //        else if (block_L[j][i] == 0)
    //        {
    //            gotoxy(i, j + k);
    //            printf(" ");
    //        }
    //    }
    //}


    //}




    //for (int j = 0 ; j < 4; j++)
    //{
    //    for (int i = 0; i < 4; i++)
    //    {
    //        if (block_L[j][i] == 1)
    //        {
    //            gotoxy(i, j);
    //            printf("*");
    //        }
    //        else if (block_L[j][i] == 0)
    //        {
    //            gotoxy(i, j);
    //            printf("-");
    //        }
    //    }
    //}
    //
    //Sleep(1000);

    //for (int j = 0; j < 4; j++)
    //{
    //    for (int i = 0; i < 4; i++)
    //    {
    //        if (block_L[j][i] == 1)
    //        {
    //            gotoxy(i, j+1);
    //            printf("*");
    //        }
    //        else if (block_L[j][i] == 0)
    //        {
    //            gotoxy(i, j+1);
    //            printf("-");
    //        }
    //    }
    //}

    //Sleep(1000);

    //for (int j = 0; j < 4; j++)
    //{
    //    for (int i = 0; i < 4; i++)
    //    {
    //        if (block_L[j][i] == 1)
    //        {
    //            gotoxy(i, j + 2);
    //            printf("*");
    //        }
    //        else if (block_L[j][i] == 0)
    //        {
    //            gotoxy(i, j + 2);
    //            printf("-");
    //        }
    //    }
    //}
    //make_block(0, 0);
    //Sleep(1000);

    //delete_block(0, 0);
    //make_block(0, 1);

}
char background[22][12] =
{
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 },
    { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 }
};

char block_L[4][4] =
{
    { 0, 0, 0, 0 },
    { 0, 1, 0, 0 },
    { 0, 1, 1, 1 },
    { 0, 0, 0, 0 }
};

void make_background()
{
    for (int j = 0; j < 22; j++)
    {
        for (int i = 0; i < 12; i++)
        {
            if (background[j][i] == 1)
            {
            gotoxy(i, j);
            printf("*");
            }

            else if (background[j][i] == 0)
            {
            gotoxy(i, j);
            printf("-");
            } 
        }
        
    }
}


void make_block(int x, int y)
{
    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block_L[j][i] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(4, 0); // red color
                printf("*");
            }
            //else if (block_L[j][i] == 0)
            //{
            //    gotoxy(i + x, j + y);
            //    printf("-");
            //}
        }
    }
 }

void delete_block(int x, int y)
{
    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        {
            if (block_L[j][i] == 1 && background[j + y][i + x] == 1)
            {
                gotoxy(i + x, j + y);
                setcolor(7, 0); // gray color
                printf("*");
            }
            else if (block_L[j][i] == 1 && background[j + y][i + x] == 0)
            {
                gotoxy(i + x, j + y);
                setcolor(7, 0); // gray color
                printf("-");
            }
            //else if (block_L[j][i] == 0)
            //{
            //    gotoxy(i + x, j + y);
            //    printf("-");
            //}
        }
    }
}

//setcolor(7, 0); // blue color
int overlap_check(int x, int y)
{
    int overlap_count = 0;

    for (int j = 0; j < 4; j++)
    {
        for (int i = 0; i < 4; i++)
        { 
            if (block_L[j][i] == 1 && background[j+y][i+x] == 1)
            {
                overlap_count++;
                gotoxy(i + x, j + y);
                setcolor(9, 0); 
                printf("*");
            }
        }
    }
    
    gotoxy(1, 25);
    printf("overlap_count = %d", overlap_count);

    return overlap_count;

}


int x = 3;
int y = 1;
int count = 0;

// bit: 1과 0 => 8 bit (1 1 1 1_0 0 0 0) -> 1 byte -> 헥사(0xf0) : 16 bit
// 32bit 기준 (변수를 담는 공간 - 메모리) char: 1 byte, short: 2 byte,  

void main()
{  
    // func()
    // ---------------------------------
    //for (int i = 0; i < 10; i++)
    //{
    //    make_block(0, i);
    //    Sleep(1000);
    //    delete_block(0, i);      

    //}
    //------------------------------------

    make_background();
    make_block(x, y);


	while (1)    
    {
        if (_kbhit())
        {
            char key = _getch();

            if (key == 'a')
            {
                delete_block(x, y);
                x--;
                make_block(x, y);
            }
            else if (key == 'd')
            {
                delete_block(x, y);
                x++;
                make_block(x, y);
            }
            else if (key == 's')
            {
                delete_block(x, y);
                y++;
                make_block(x, y);
            }
            else if (key == 'w')
            {
                delete_block(x, y);
                y--;
                make_block(x, y);
            }
            
        }
        //--------------------------------
        if (count == 30)
        {
            count = 0; 

            if(y < 18)
            { 
                delete_block(x, y);
                y++;
                make_block(x, y);
            }
            
            overlap_check(x, y);

        }
        ////--------------------------------

        count++;
        Sleep(10);
        //--------------------------------
    }
}