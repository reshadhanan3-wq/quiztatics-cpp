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
    int highscore[5]={0,0,0,0,0,};
    char next='y';
    cout<<"Welcome to quiztatic\n";
    while (next == 'y' || next == 'Y') {
    cout<<"please select a mode from (1-7):\n";
    for(int i=0;i<7;i++){
        cout<<i+1<<". "<<menu[i]<<endl;
    }
    int live =3;
    int score=0;
    char stop='f';
        cin>>choice;
        if(choice==1){
     cout <<"you have selected easy mode\n";
     for(int i=0;i<10;i++){
     if(live>0){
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
     }
             cout<<"Easy mode high score is"<<highscore[0]<<endl;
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
                    num2=temp;}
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
           
        }
        cout<<"Medium mode highscore is:"<<highscore[1]<<endl;
         cout<<"would you like to move to the next step\n";
   cin>>next;
    } 
    if(choice==3){
        cout<<"\nyou have selected hard mode\n Welcome to hard mode\n";
        
        for(int i =0;i<20;i++){
            if(live>0) { 
                int maxnum=100+20*i;
                int num1=rand()%maxnum+1;
                int num2=rand()%maxnum+1;
            int op=rand()%4;
               int  correct;
            
            if(op==0){ 
                correct=num1+num2;
                 cout<<"what is "<<num1<<" + "<<num2<<" ? "<<endl;
            }
            if(op==1){
                if(num1<num2){
                    int temp=num1;
                    num1=num2;
                    num2=temp;
                }
                correct=num1-num2;
                    cout<<"what is "<<num1<<" - "<<num2<<" ? "<<endl;
                
            }
            if(op==2){
                int maxmul=15+i;
                int m1=rand()%(maxmul-9)+10;
                int m2=rand()%(maxmul-9)+10;
                correct=m1*m2;
                cout<<"what is "<<m1<<" * "<<m2<<" ? "<<endl;
            } 
            if(op==3){
                int maxnum=15+i;
              int d2=rand()%maxnum+5;
              int answer=rand()%(maxnum-7)+5;
              int d1=d2*answer;
              correct=d1/d2;
              cout<<"what is "<<d1<<" / "<<d2<<" ? "<<endl;
            } cin>>youranswer;
            if(correct==youranswer){
                score+=200;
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
        if(score>highscore[2]){
            highscore[2]=score;
        } 

    }
     cout<<" Hard mode highscore is:"<<highscore[2]<<endl;
 cout<<"would you like to move to the next step (y/n )\n";
   cin>>next;
} 
if(choice==4){
     cout<<"\nyou have selected  Extra hard mode\n Welcome to  Extra hard mode\n";
    for(int i=0;i<25;i++){
        if(live>0) {
            int max1=30+i;
            int max2=15+i;
            int n1=rand()%max1+10;
            int n2=rand()%max1+10;
            int n3=rand()%max2+5;
            int op=rand()%4;
            int correct;
        
        if(op==0){
            correct=(n1+n2)*n3;
            cout<<"What is "<<"("<<n1<<"+"<<n2<<")"<<"*"<<n3<<endl;
        }
        if(op==1){
            int max1=35+2*i;
            int max2=15+i;
            int a=rand()%max1+10;
            int b=rand()%max1+10;
            int c=rand()%max2+5;
             correct=(a*b)-c;
        cout<<" What is "<<"("<<a<<"*"<<b<<")"<<"-"<<c<<endl;
        }
     if(op==2){
        int max1=22+i;
        int max2=100+10*i;
        int a=rand()%max1+12;
        int b=rand()%max1+12;
        int c=rand()%max2+20;
        correct=(a*b)+c;
        cout<<" What is "<<"("<<a<<"*"<<b<<")"<<"+"<<c<<endl;
     }
     if(op==3){
        int max=20+i;
        int d2=rand()%max+6;
        int answer=rand()%max+8;
        int d1=d2*answer;
        int max1=50+i;
        int c=rand()%max1+50;
        correct=(d1/d2)+c;
cout<<" What is "<<"("<<d1<<"/"<<d2<<")"<<"+"<<c<<endl;
     }
     cin>>youranswer;
            if(correct==youranswer){
                score+=300;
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
        if(score>highscore[3]){
            highscore[3]=score;
        } 
    }
     cout<<" Extra Hard mode highscore is:"<<highscore[3]<<endl;
 cout<<"would you like to move to the next step (y/n)\n";
   cin>>next;
    }
    if(choice==5){
         cout<<"\nyou have selected survival mode\n Welcome to survival mode mode\n";
        int roundnum=0;
        while(live>0){
            int max=50+15*roundnum;
            int num1=rand()%max+1;
            int num2=rand()%max+1;
            int op=rand()%4;
            int correct;
            if(op==0){
                correct=num1+num2;
                cout<<"what is "<<num1<<"+ "<<num2<<endl;
            } 
            if(op==1){ 
                if(num1<num2){
                int temp=num1;
                num1=num2;
                num2=temp;
            }
            correct=num1-num2;
       cout<<"what is "<<num1<<" - "<<num2<<endl;
            }
            if(op==2){
                int max1=12+roundnum;
                int m1=rand()%max1+4;
                int m2=rand()%max1+4;
                correct=m1*m2;
                cout<<"what is "<<m1<<" * "<<m2<<endl;
            }
            if(op==3){
                int max2=10+roundnum;
                int d2=rand()%max2+2;
                int max3=12+roundnum;
                int answer=rand()%(max3)+2;
                 int d1=d2*answer;
                correct=d1/d2;
                cout<<"what is "<<d1<<" /"<<d2<<endl;
            }
            cin>>youranswer;
            if(correct==youranswer){
                score+=300;
                 cout<<"congratulations you are correct\n";
            cout<<"your score is "<<score<<endl;
           } else{
            live--;
             cout<<"you are wrong\n";
            cout<<"you have "<<live<<" lives left\n";
            } 
        
      roundnum++;  } 
         if(score>highscore[4]){
            highscore[4]=score;
        } 
        cout<<"  Survival mode highscore is:"<<highscore[4]<<endl;
     cout<<"would you like to move to the next step\n";
   cin>>next;

    } 
      if (choice == 6) {
    int* ptr = highscore;

    cout << "\n--- HIGH SCORES ---\n";
    cout << "Easy: " << *ptr << endl;
    cout << "Medium: " << *(ptr + 1) << endl;
    cout << "Hard: " << *(ptr + 2) << endl;
    cout << "Extra Hard: " << *(ptr + 3) << endl;
    cout << "Survival: " << *(ptr + 4) << endl;
}  
  if (choice == 7) {
    cout << "\nThanks for playing Quiztatics! Goodbye!\n";
    break;
} }
return 0;

}
      
     
    


