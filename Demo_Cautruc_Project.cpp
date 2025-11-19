#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#define MAX 100
typedef struct UserType{
	char username[50],password[50],fullName[50],address[100],phone[50],email[50];
	int role, enable;
}Users;

Users listUsers[MAX];
int totalUsers = 0;

int login(char username[], char password[]);
int registerUser();
int existedUsername(char username[50]);
void usersManagement();


int main(){	
	Users userAdmin = {"admin","123456","Nguyen Van BiNh","Soc Son - Ha Noi","091232135","binh@gmail.com",1,1};
	listUsers[0] = userAdmin;
	totalUsers++;
	char username[50], password[50];
	int choose, isLogin = 1, result;
	
	while(1){		
		system("cls");
		printf("---------- UNG DUNG QUAN LY BAN HANG ------------");
		printf("\n1. Dang nhap");
		printf("\n2. Thoat");
		printf("\nHay chon chuc nang: ");
		scanf("%d",&choose);
		switch(choose){
			case 1:
				printf("Moi ban dang nhap vao he thong!\n");
				printf("Nhap Username: ");
				fflush(stdin);
				gets(username);
				printf("Nhap password: ");
				gets(password);
				result = login(username,password);
				if(!result){
					printf("\nSai username hoac password!");
					fflush(stdin);
					getchar();
				}else{
					isLogin = 1;
					while(isLogin){
						system("cls");
						printf("------------ QUAN LY BAN HANG -------------");
						printf("\n1. Quan ly danh muc");
						printf("\n2. Quan ly san pham");
						printf("\n3. Quan ly don hang");
						printf("\n4. Quan ly nguoi dung");
						printf("\n5. Tro lai");
						
						printf("\nMoi ban chon chuc nang: ");
						scanf("%d",&choose);
						switch(choose){
							case 1:
								break;
							case 2:
								break;
							case 3:
								break;
							case 4:
								usersManagement();
								break;
							case 5:
								isLogin = 0;
								break;
							default:
								printf("\nLoi - Ban khong chon tu 1 den 5");
						}
					}		
				}
				break;
			case 2:
				printf("\nXin chao, hen gap lai!!!");
				fflush(stdin);
				getchar();
				exit(0);
			default:
				printf("\nLoi - Ban khong chon 1 hoac 2");
		}		
	}	
}

int login(char username[], char password[]){
	for(int i=0;i<totalUsers;i++){
		if(strcmp(listUsers[i].username,username)==0 && strcmp(listUsers[i].password,password)==0){
			return 1;
		}
	}
	return 0;
}

int registerUser(){
	Users userRegister;
	fflush(stdin);
	do{
		printf("Nhap username: ");
		gets(userRegister.username);
		if(strlen(userRegister.username)==0){
			printf("Chua nhap username!\n");
		}
		//check trung
		if(existedUsername(userRegister.username)){
			printf("Username da ton tai!\n");
		}
	}while(strlen(userRegister.username)==0 || existedUsername(userRegister.username)==1);
	
	do{
		printf("Nhap mat khau: ");
		gets(userRegister.password);
		if(strlen(userRegister.password)==0){
			printf("Chua nhap mat khau!\n");
		}
	}while(strlen(userRegister.password)==0);
	
	do{
		printf("Nhap ho ten: ");
		gets(userRegister.fullName);
		if(strlen(userRegister.fullName)==0){
			printf("Chua nhap ho ten!\n");
		}
	}while(strlen(userRegister.fullName)==0);
	
	do{
		printf("Nhap dia chi: ");
		gets(userRegister.address);
		if(strlen(userRegister.address)==0){
			printf("Chua nhap dia chi!\n");
		}
	}while(strlen(userRegister.address)==0);
	
	do{
		printf("Nhap so dien thoai: ");
		gets(userRegister.phone);
		if(strlen(userRegister.phone)==0){
			printf("Chua nhap so dien thoai!\n");
		}
	}while(strlen(userRegister.phone)==0);
	
	do{
		printf("Nhap email: ");
		gets(userRegister.email);
		if(strlen(userRegister.email)==0){
			printf("Chua nhap email!\n");
		}
	}while(strlen(userRegister.email)==0);
	
	listUsers[totalUsers] = userRegister;
	totalUsers++;
	printf("\nDa dang ky thanh cong user: %s",userRegister.username);
}

int existedUsername(char username[50]){
	for(int i=0;i<totalUsers;i++){
		if(strcmp(listUsers[i].username,username)==0){
			return 1;
		}
	}
	return 0;
}

void usersManagement(){
	int notBack = 1, userAction;
	while(notBack){
		system("cls");
		printf("--------- QUAN LY NGUOI DUNG ----------");
		printf("\n1. Danh sach nguoi dung");
		printf("\n2. Dang ky nguoi dung");
		printf("\n3. Cap nhat thong tin nguoi dung");
		printf("\n4. Tro lai");
		
		printf("\nMoi chon chuc nang: ");
		scanf("%d",&userAction);
		switch(userAction){
			case 1:
				
				break;
			case 2:
				registerUser();
				fflush(stdin);
				getchar();
				break;
			case 3:
				break;
			case 4:
				notBack = 0;
				break;
			default:
				printf("\nLoi - Ban khong chon tu 1 den 4");
		}
	}
}
