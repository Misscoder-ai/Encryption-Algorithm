#include <iostream>
#include <string>
using namespace std;
 void  Encryption(string &value , int length){
  for( int i = 0;i<=length;i++){
  	if(value[i]=='A'||value[i]=='a'){
  		value[i] = 'x';
	  }
	else if(value[i]=='b'||value[i]=='B'){
		value[i]= 'Y';
	}
		else if(value[i]=='c'||value[i]=='C'){
		value[i]= 'Z';
	}
		else if(value[i]=='D'||value[i]=='d'){
		value[i]= 'A';
	}
		else if(value[i]=='E'||value[i]=='e'){
		value[i]= 'B';
	}	else if(value[i]=='F'||value[i]=='f'){
		value[i]= 'C';
	}
		else if(value[i]=='G'||value[i]=='g'){
		value[i]= 'D';
	}
		else if(value[i]=='H'||value[i]=='h'){
		value[i]= 'E';
	}
		else if(value[i]=='i'||value[i]=='I'){
		value[i]= 'F';
	}
		else if(value[i]=='J'||value[i]=='j'){
		value[i]= 'G';
	}
		else if(value[i]=='K'||value[i]=='k'){
		value[i]= 'H';
	}
		else if(value[i]=='L'||value[i]=='l'){
		value[i]= 'I';
	}
		else if(value[i]=='M'||value[i]=='m'){
		value[i]= 'J';
	}
		else if(value[i]=='N'||value[i]=='n'){
		value[i]= 'K';
	}
		else if(value[i]=='O'||value[i]=='o'){
		value[i]= 'L';
	}	else if(value[i]=='P'||value[i]=='p'){
		value[i]= 'M';
	}	else if(value[i]=='Q'||value[i]=='q'){
		value[i]= 'N';
	}	else if(value[i]=='R'||value[i]=='r'){
		value[i]= 'O';
	}	else if(value[i]=='S'||value[i]=='s'){
		value[i]= 'P';
	}
		else if(value[i]=='T'||value[i]=='t'){
		value[i]= 'Q';
	}	else if(value[i]=='U'||value[i]=='u'){
		value[i]= 'R';
	}	else if(value[i]=='V'||value[i]=='v'){
		value[i]= 'S';
	}
		else if(value[i]=='W'||value[i]=='w'){
		value[i]= 'T';
	}
	
		else if(value[i]=='Y'||value[i]=='y'){
		value[i]= 'V';
	}
		else if(value[i]=='Z'||value[i]=='z'){
		value[i]= 'W';
	}	else if(value[i]=='X'||value[i]=='x'){
		value[i]= 'U';
	}
	}	
  }
   	 
   
int main(){
 string value;
 cout<<"Enter the string you want to encrypt: ";
 getline(cin,value);
 int length = value.length();
 Encryption(value,length);
 cout<<"Encrypted text :"<<value;

}
