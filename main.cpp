#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>
# include <ctime>
using namespace std;
int main(){
    srand(static_cast<unsigned int>(time(0)));
    string menu[7]={"Easy(10 levels)", "Medium (15 levels)", "Hard (20 levels)", "Extra Hard(25 levels)", "Survival (unlimited)", "High Score", "Quit"};
    int choice;
    int youranswer;
    int score=0;
   int live;
    int highscore[5]={0,0,0,0,0,};
    char next='y';
    cout<<"Welcome to quizstatic\n";
    while ( next == 'y' || next == 'Y') {
      live=3;
      score=0;
    cout<<"please select a mode from (1-7):\n";
    for(int i=0;i<7;i++){
        cout<<i+1<<". "<<menu[i]<<endl;
    }
    char stop='f';
        cin>>choice;
      li
        if(choice==1){
     cout <<"you have selected easy mode\n";
     for(int i=0;i<10;i++){
     if(live>=0){
        int maxnum=6+i;
        int num1=rand()%maxnum+1;
        int num2=rand()%maxnum+1;
        int op=rand()%2;
        int correct=0;
        if(op==0){
            correct=num1+num2;
            cout<<"what is "<<num1<<" + "<<num2<<" ?\n";
        }
        else  { if(num1<num2){
             int temp=num1;
            num1=num2;
            num2=temp;}
            correct=num1-num2;
            cout<<"what is "<<num1<<" - "<<num2<<" ?\n";
        } 
        cin>>youranswer;
        if(youranswer==correct){
            score+=100;
            cout<<"congratulations you are correct\n";
            cout<<"your score is "<<score<<endl;
        }
        else{
            live--;
            cout<<"you are wrong\n";
            cout<<"you have "<<live<<" lives left\n";
        } }
        else{ 
            break;
        }
        if (live==0){
            cout<<"Game Over\n";
        } if(score>highscore[0]){
            highscore[0]=score;
        } 
        cout<<"Easy mode high score is"<<highscore[0]<<endl;
     }
   cout<<"would you like to move to the next step\n";
   cin>>next;
     }  
     else if(choice==2){
        cout<<"\nyou have selected midum mode\n Welcome to medium mode\n";
        for(int i=0;i<15;i++){
            if(live>0){
                int maxnum=10+i;
                int num1=rand()%maxnum+1;
                int num2=rand()%maxnum+1;
                int op=rand()%3;
                int correct;
             if(op==0){
                correct=num1+num2;
            cout<<"what is "<<num1<<" + "<<num2<<" ? "<<endl;
            } if(op==1){
                if(num1<num2){
                    int temp=num1;
                    num1=num2;
                    num2=num1;}
                     correct=num1-num2;
                    cout<<"what is "<<num1<<" - "<<num2<<" ? "<<endl;
                }
             if(op==2){ int maxmul=6+(i/4);
                 int m1 =rand()%maxmul+1;
                int  m2 =rand()%maxmul+1;
                correct=m1*m2;
                cout<<"what is "<<m1<<" * "<<m2<<" ?"<<endl;
            } cin>>youranswer;
           if(correct==youranswer){
            score+=150;
            cout<<"congratulations you are correct\n";
            cout<<"your score is "<<score<<endl;
           } else{
            live--;
             cout<<"you are wrong\n";
            cout<<"you have "<<live<<" lives left\n";
           } }
           else{
            break;
           }
           if(live==0){
            cout<<"Game over\n";
           } if(score>highscore[1]){
            highscore[1]=score;
           }

           cout<<"Medium mode highscore is:"<<highscore[1]<<endl;
           
        }
         cout<<"would you like to move to the next step?(y/n)\n";
   cin>>next;
    } 
}  
return 0;

}
      
     
    


