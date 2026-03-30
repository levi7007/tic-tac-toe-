#include<iostream>
using namespace std;
char mat[3][3]={{' ',' ',' '},{' ',' ',' '},{' ',' ',' '}};
char win(char p){
    for(int i=0;i<3;i++){
           if(mat[i][0]==p&&mat[i][1]==p&&mat[i][2]==p){
            cout<<"winner "<<p<<endl<<"hahhhhh loser"<<endl;
            return p;
           }
           else if(mat[0][i]==p&&mat[1][i]==p&&mat[2][i]==p){
            cout<<"winner "<<p<<endl<<"hahhhhh loser"<<endl;
            return p;
           }

           }
    if(mat[0][0]==p&&mat[1][1]==p&&mat[2][2]==p||mat[0][2]==p&&mat[1][1]==p&&mat[2][0]==p){
            cout<<"winner "<<p<<endl<<"hahhhhh loser"<<endl;
            return p;
    }
}
int main(){
    int r,c,count=0;
    char x,o;
    cout<<"welcome to the tic-tac-toe game!"<<endl;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cout<<"enter the row: ";
            cin>>r;
            cout<<"enter the column: ";
            cin>>c;
            if(r>3||c>3){
            cout<<"invalid"<<endl;
            continue;
         } 
         if(mat[r-1][c-1]!=' '){
            cout<<"already filled"<<endl;
            continue;
         }  
            count++;
            if((count%2)!=0){
    mat[r-1][c-1]='X';
   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
cout<<"["<<mat[i][j]<<"]";
    }
    cout<<endl;
   }}
   else if(count%2==0){
      mat[r-1][c-1]='O';
   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
cout<<"["<<mat[i][j]<<"]";
    }
    cout<<endl;
   }
   }
   if(count>4){
        x=win('X');
        o=win('O');
        if(x=='X'){
            return 0;
        }
        else if(o=='O'){
            return 0;
        }
       }  
}
    }
cout<<"draw !!"<<endl;
    return 0;
}