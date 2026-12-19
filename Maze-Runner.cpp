#include <iostream>
using namespace std;
int main(){
    int choice, x=2, y=5;
    char move;
    bool repeat = true;
    bool repeat_move = true;
    do{
        cout<<"=================================="<<endl;
        cout<<"           Maze Runner            "<<endl;
        cout<<"=================================="<<endl;
        cout<<"           1. Start"<<endl<<"           2. Instructions"<<endl;
        cout<<"           3. About"<<endl<<"           4.Exit"<<endl;
        cout<<"=================================="<<endl;
        cout<<"Enter Choice: ";
        cin>>choice;
        switch(choice){
            case 1:
            cout<<"Game is loading....."<<endl;
            while(repeat_move){
            for(int i=1; i<=30; i++){
                for(int j=1; j<=30; j++){
                    if(i==y&&j==x){
                        cout<<" P";
                    }
                    else if(i==15&&j==2||i==2&&j==3||i==10&&j==28||i==28&&j==2||i==28&&j==29){
                        cout<<" t";
                    }
                    else if(i==30&&(j==15||j==25)||(i==23&&j==8)||(i==16&&(j==11||j==21))||(i==8&&(j==3||j==12||j==19))||(i==3)&&(j==28||j==17)||(i==14&&j==14)||(i==11&&j==20)||(i==19&&j==19)){
                        cout<<"  ";
                    }
                    else if(i==1||i==30||j==1||j==30){
                        cout<<" #";
                    }
                    else if(j==17||i==16||i==8||i==j||i+j==31){
                        cout<<" #";
                    }
                    else{
                        cout<<"  ";
                    }
                    
                }
                cout<<endl;
            }
            if(y!=30&&x!=25){
                cout<<" press 'W' OR 'w' for forward, 'S' OR 's' for backward, 'D' OR 'd' for right, 'a' for left"<<endl;
                cout<<"and press 'P or p to go to main menu"<<endl;
                    cin>>move;
                        switch(move){
                            case 'w':
                            case 'W':
                            if((y==2||y==9||y==17||y+x==32||y==x+1)&&(y!=16&&x!=11)&&(y!=16&&x!=21)&&(y!=8&&x!=12)&&(y!=8&&x!=19)&&(y!=8&&x!=3)&&(y!=3&&x!=17)){
                                break;
                            }
                            else{
                            y--;
                            break;
                            }

                            case 's':
                            case 'S':
                            if((y==15||y==29||y==7||x+y==30||x==y+1)&&(y!=16&&x!=11)&&(y!=16&&x!=21)&&(y!=8&&x!=12)&&(y!=8&&x!=19)&&(y!=8&&x!=3)&&(y!=3&&x!=17)){
                                break;
                            }
                            else{
                            y++;
                            break;
                            }

                            case 'd':
                            case 'D':
                            if(x==16||x==29||x+y==30||y==x+1||(x==11&&y==16)||(x==21&&y==16)||(y==8&&x==3)||(y==8&&x==12)||(y==8&&x==19)&&(y!=3&&x!=17)){
                                break;
                            }
                            else{
                            x++;
                            break;
                            }

                            case 'a':
                            case 'A':
                            if((x==2||x==18||x+y==32||x==y+1)||(x==11&&y==16)||(x==21&&y==16)&&(x!=8||y!=24)||(y==8&&x==3)||(y==8&&x==12)||(y==8&&x==19)&&(y!=3&&x!=17)){
                                break;
                            }
                            else{
                            x--;
                            break;
                            }

                            case 'P':
                            case 'p':
                            repeat_move = false;
                            break;

                            default:
                            cout<<"invalid move"<<endl;
                            break;
                        }   
                }
                else{
                    cout<<"You Win!"<<endl;
                    repeat_move = false;
                    break;
                }
                cout<<endl;
         }
            break;
            
            case 2:
            cout<<"This game is about finding treasures and surviving"<<endl; 
            cout<<"and exit the maze and win"<<endl;
            break;

            case 3:
            cout<<"This game is made by Daud raza(Deivoho studios)"<<endl;
            cout<<"its just class project game"<<endl;
            break;

            case 4:
            cout<<"Exiting....."<<endl;
            repeat = false;
            break;

            default:
            cout<<"Invalid Choice"<<endl;
            break;
        }
}
    while(repeat);

    return 0;

}