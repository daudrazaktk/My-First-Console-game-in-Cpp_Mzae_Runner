#include <iostream>
using namespace std;
int main(){
    int maze[12][12]={
        {1,1,1,1,1,1,1,1,1,1,1,1},
        {1,0,0,1,0,0,0,0,0,0,0,1},
        {1,0,0,1,0,1,1,1,1,1,0,1},
        {1,0,0,0,0,0,0,0,0,1,0,1},
        {1,1,1,1,1,1,1,1,0,1,0,1},
        {1,0,0,0,0,0,0,1,0,1,0,1},
        {1,0,1,1,1,1,0,1,0,1,0,1},
        {1,0,0,0,0,1,0,0,0,1,0,1},
        {1,1,1,1,1,1,0,1,1,1,1,1},
        {1,0,0,0,0,0,0,0,0,0,2,1},
        {1,0,0,0,0,0,0,0,0,0,0,1},
        {1,1,1,1,1,1,1,1,1,1,1,1}
    };
    bool repeat = true;
    int choice;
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
            case 1:{
            char move;
            bool repeat_move = true;
            int x=1;
            int y=1;
            cout<<"Game is loading....."<<endl;
            while(repeat_move){
            for(int i=0; i<12; i++){
                for(int j=0; j<12; j++){
                    if(i==y&&j==x){
                        cout<<"P ";
                    }
                    else if(maze[i][j]==1){
                        cout<<"# ";
                    }
                    else if(maze[i][j]==2){
                        cout<<" W";
                    }
                    else{
                        cout<<"  ";
                    }
                    
                }
                cout<<endl;
            }
                cout<<"W/w = UP"<<endl;
                cout<<"S/s = Down"<<endl;
                cout<<"A/a = Left"<<endl;
                cout<<"D/d = Right"<<endl;
                cout<<"P/p = Main Menu"<<endl;
                cout<<"Enter Move: ";
                    cin>>move;
                    int x1=x;
                    int y1=y;
                        switch(move){
                            case 'w':
                            case 'W':
                            if(maze[y-1][x]==1){
                            cout<<"Can't move wall !"<<endl;
                            break;
                        }
                            else{
                            y--;
                            break;
                        }

                            case 's':
                            case 'S':
                            if(maze[y+1][x]==1){
                            cout<<"Can't move wall !"<<endl;
                            break;
                        }
                            else{
                            y++;
                            break;
                        }
                            case 'd':
                            case 'D':
                            if(maze[y][x+1]==1){
                            cout<<"Can't move wall !"<<endl;
                            break;
                        }
                            else{
                            x++;
                            break;
                        }
                            
                            case 'a':
                            case 'A':
                            if(maze[y][x-1]==1){
                            cout<<"Can't move wall !"<<endl;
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
                            continue;
                        }
                        if(maze[y][x]==2){
                            cout<<"You Win!"<<endl;
                            repeat_move = false;
                            break;
                        }
            }
                        break;
            }
            
            
            case 2:
            cout<<"This game is about finding escape from the Ancient Maze !"<<endl; 
            cout<<"Good Luck !"<<endl;
            break;

            case 3:
            cout<<"This game is made by Daud raza(Deivoho Studios)"<<endl;
            cout<<"its My First full working Project(live console game)"<<endl;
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
