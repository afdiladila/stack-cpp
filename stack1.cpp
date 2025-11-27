#include <stdio.h>
#define MAX_STACK 5

typedef struct STACK
{
	int top;
	int data[5];
} STACK;
STACK tumpuk;

void inisialisasi()
{
	tumpuk.top=-1;
}

int isempty()
{
	if (tumpuk.top== -1)
		return 1;
	else
		return 0;	
}

int isfull()
{
	if(tumpuk.top ==  MAX_STACK -1)
		return 1;
	else
		return 0;	
}

void push(int d)
{
	tumpuk.top++;
	tumpuk.data[tumpuk.top]=d;
}

void pop()
{
	printf("data diambil adalah = %d\n", 
	tumpuk.data[tumpuk.top]);
	tumpuk.top--;
}

void tampilstack()
{
	for(int i=tumpuk.top; i>=0; i--)
	{
		printf("Data %d\n", tumpuk.data[i]);
	}
}

void clear()
{
	tumpuk.top= -1;
}

main()
{
	int pilih;
	inisialisasi();
	int nilai;
	do 
	{
		printf("MENU\n");
		printf("1. Push\n");
		printf("2. Pop\n");
		printf("3. Print\n");
		printf("4. Clear\n");
		printf("5. Keluar\n");
		printf("Pilih Menu : ");
		scanf("%d", &pilih);
		
		switch (pilih)
		{
			case 1:
				if(!isfull())
				{
					printf("Input Angka : ");
					scanf("%d", &nilai);
					push(nilai);
				}
				else
				{
					printf("Stack Penuh\n");
				}
				break;
				
			case 2:
				if(!isempty())
				{
					pop();
				}
				else
				{
					printf("Stack Kosong\n");
				}
				break;
				
			case 3:
				if(!isempty())
				{
					tampilstack();
				}
				else
				{
					printf("Stack Kosong");
				}
				break;
				
			case 4:
				clear();
				printf("Stack Sudah dikosongkan\n");
				break;
				
			case 5:
				printf("makasih y");
				break;
				
			default:
				printf("Pilihan tidak tersedia\n");					
		}
	}while (pilih !=5);
}
