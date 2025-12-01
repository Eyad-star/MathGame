#include<iostream>
#include<ctime>
#include<cstdlib>
#include<string>
using namespace std;  //! Project 2 from Coruse 1 Math Game
enum  enQuestionLevel : short { Hard = 1, Easy = 2, Medium = 3, MixQ = 4};
enum  enOperationType : short { Add = 1, Sub = 2, Div = 3, Mul = 4};
struct stInfoMassalah
{
    short Num1;
    short Num2;
    char Operation;
    int Result;

};
struct stInfoGameAll
{
    short NumberQuestion;
    short QestionLevel;
    string OpretionType;
    short CountAjabatSah;
    short CountAjabatHada;
};

short HowManyDoAnswerYou(const string& Message)
{
    short Number = 0;
    do
    {
        cout<<Message<<endl;
        cin>>Number;
    } while ( Number < 0  );
    return Number;
}
short EnterQuestionLevel(const string MessageLevel)
{
    short Number = 0 ;
    do
    {
        cout<<MessageLevel<<endl;
        cin>>Number;
    } while (Number < 0);
    return Number;
}
short EnterOperationType(const string& MessageOperation)
{
    short Number = 0;
    do
    {
        cout<<MessageOperation<<endl;
        cin>>Number;
    } while (Number < 0 || Number > 4);
    return Number;
}
short CreatNumberRandom(short To , short From)
{
    short NumberRanom = rand() % (To - From + 1) + From;
    return NumberRanom;
}
// ! this are functions for --------------------------------------  
bool ChekResult(short Number1, short Number2,  int Res, enOperationType OperationType)
{
  if (OperationType == enOperationType::Add)
  {
     return( Number1 + Number2 == Res);
    
  }
  else if(OperationType == enOperationType ::Sub)
  {
    return( Number1 - Number2 == Res);
  }
  else if (OperationType == enOperationType::Div)
  {
    return( Number1 / Number2 == Res);
    
  }
  else if(OperationType == enOperationType::Mul)
  {
    return( Number1 * Number2 == Res);
  }
  return false;
}
char SelectOperationType(short Number)
{
   switch (Number)
   {
   case enOperationType::Add:
   return '+';
    
    break;
   case enOperationType::Div:
   return '/';
   break;
   case enOperationType::Mul:
   return '*';
   break;
   case enOperationType::Sub:
   return '-';
   break;
  
   }
   return 1;
}


string Tabs(short NumberOfTabs) {
    string t = "";
    for (int i = 1; i < NumberOfTabs; i++) {
        t += "\t";
    }
    return t;
}

void ShowResult(short CountTrue, short CountFalse, char Operation)
{
   cout<<Tabs(3)<<"------------------------f i n a l R e s u l ------------------- \n";
   cout<<Tabs(5)<<"Your Answer True  : "<<CountTrue<<endl;
   cout<<Tabs(5)<<"Your Answer False : "<<CountFalse<<endl;
   cout<<Tabs(5)<<"Operation Type    : "<<Operation<<endl;
   cout<<Tabs(5)<<"Numebr All        : "<<CountFalse+CountTrue<<endl;
   if (CountFalse > CountTrue)
   {
    cout<<Tabs(5)<<"You are Fail       :( ";
   }
   else
   cout<<Tabs(5)<<"You are Passs       :) \n\n----------------------------------------";
   
     
}


void QestionLevelHard(short NumOprea, short& CountTru, short& CoutFalse )
{
    
    stInfoMassalah InfoMassalah;
    stInfoGameAll InfoGameAll;
    
    InfoMassalah.Num1 = CreatNumberRandom(1000, 300);
    InfoMassalah.Num2 = CreatNumberRandom(1000, 300);
    InfoMassalah.Operation = NumOprea;
    
    if (InfoMassalah.Operation == enOperationType::Add)
    {    
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumOprea)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Add))
        {   

            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
        
       
    }


    else if(InfoMassalah.Operation == enOperationType::Sub)
    {
          
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumOprea)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Sub))
        {
        CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
             CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }

    else if(InfoMassalah.Operation == enOperationType::Div)
    {
  
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumOprea)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Div))
        {
              CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
           CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }
    else if(InfoMassalah.Operation == enOperationType::Mul)
    {
         
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumOprea)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Mul))
        {
                 CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
              CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }
  
 
}
void QestionLevelEasy(short NumberOptype, short& CountTru, short& CoutFalse)
{
   stInfoMassalah InfoMassalah;
   InfoMassalah.Num1 = CreatNumberRandom(10, 1);
   InfoMassalah.Num2 = CreatNumberRandom(10, 1);
   InfoMassalah.Operation = NumberOptype;
     
    if (InfoMassalah.Operation == enOperationType::Add)
    {    
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Add))
        {
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
        
    }
  
    else if(InfoMassalah.Operation == enOperationType::Sub)
    {
          
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Sub))
        {
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }

    else if(InfoMassalah.Operation == enOperationType::Div)
    {
  
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Div))
        {
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }
    else if(InfoMassalah.Operation == enOperationType::Mul)
    {
         
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Mul))
        {
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }
 

}
void QestionLevelMedim(short NumberOptype, short& CountTru, short& CoutFalse)
{
     
   stInfoMassalah InfoMassalah;
   InfoMassalah.Num1 = CreatNumberRandom(40, 1);
   InfoMassalah.Num2 = CreatNumberRandom(40, 1);
   InfoMassalah.Operation = NumberOptype;
     
    if (InfoMassalah.Operation == enOperationType::Add)
    {    
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Add))
        {
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
        
    }
  
    else if(InfoMassalah.Operation == enOperationType::Sub)
    {
          
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Sub))
        {  
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }

    else if(InfoMassalah.Operation == enOperationType::Div)
    {
  
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Div))
        {
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }
    else if(InfoMassalah.Operation == enOperationType::Mul)
    {
         
        cout<<InfoMassalah.Num1<<endl;
        cout<<"          "<<SelectOperationType(NumberOptype)<<"        \n";
        cout<<InfoMassalah.Num2<<endl;
        cout<<"---------------------------\n";
        cin>>InfoMassalah.Result;
        
        if(ChekResult(InfoMassalah.Num1, InfoMassalah.Num2,InfoMassalah.Result, enOperationType::Mul))
        {
            CountTru++;
            system("color 2F");
            cout<<"your Result True : "<<InfoMassalah.Result ;

        }
        else{
            CoutFalse++;
               system("color 4F");
               cout<<"your Answer False\n";
        }
    }
 

}
void QestionLevelMix()
{
   
}
//!----------------------------------------------------------------------
void StartGameMath()
{
    // stInfoMassalah InfoMassalah;
    stInfoGameAll InfoGameAll;
    short a = 0, c = 0;
 
 short HowManyQuestion = HowManyDoAnswerYou("How Many Qestion Do You Ask :");
 cout<<"You are Enter "<<HowManyQuestion<<endl;
 
 short OperationType = EnterOperationType("Enter Operation Type [1] Add   [2] Sub    [3] Div   [4] Mul : ?");
 InfoGameAll.QestionLevel = EnterQuestionLevel("Enter Question Level [1] hard   [2] Easy    [3]  Medim  [4]  Mix");
 //!---------------------hard---------------------------------------
 if (OperationType == enOperationType::Add && InfoGameAll.QestionLevel == enQuestionLevel::Hard  )
 {  for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelHard(OperationType, a, c );
    
    
 }
   
   if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '+');
    }
     
 }
  else if(OperationType == enOperationType::Sub && InfoGameAll.QestionLevel == enQuestionLevel::Hard)
  {
     for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelHard(OperationType, a, c );
 }
  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '-');
    }

  }

  else if (OperationType == enOperationType::Div && InfoGameAll.QestionLevel == enQuestionLevel::Hard)
  {
    for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelHard(OperationType, a, c );
 }
 if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '/');
    }

  }
  else if(OperationType == enOperationType::Mul && InfoGameAll.QestionLevel == enQuestionLevel::Hard)
  {
    for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelHard(OperationType, a , c );
 }

  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '*');
    }
  }

//! --------------------EYASY------------------------------------------------

//! --------------------EYASY------------------------------------------------

//! --------------------EYASY------------------------------------------------
 //*-----------------------قسمة-------------------------------
 else if(OperationType == enOperationType::Mul && InfoGameAll.QestionLevel == enQuestionLevel::Easy)
 {
      for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelEasy(OperationType,a,c );
 }
 if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '*');
    }

 }
  //*-----------------------قسمة-------------------------------
 else if(OperationType == enOperationType::Div && InfoGameAll.QestionLevel == enQuestionLevel::Easy)
 {
     for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelEasy(OperationType ,a,c);
 }

  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '/');
    }
 }
 //*-----------------------ضرببب-----------------------------------
  else if(OperationType == enOperationType::Add && InfoGameAll.QestionLevel == enQuestionLevel::Easy)
 {
     for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelEasy(OperationType,a,c );
 }

  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '+');
    }
 }
 //*-----------------------طرح-------------------------------
  else if(OperationType == enOperationType::Sub && InfoGameAll.QestionLevel == enQuestionLevel::Easy)
 {
     for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelEasy(OperationType,a,c );
 }

  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '-');
    }
 }
 //! ------------------------Medium----------------------------------------
 //! ------------------------Medium----------------------------------------
 //! ------------------------Medium----------------------------------------
 //! ------------------------Medium----------------------------------------
 //*-----------------------طرح-------------------------------
else if (OperationType == enOperationType::Sub && InfoGameAll.QestionLevel == enQuestionLevel::Medium)
{
      for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelMedim(OperationType,a,c );
 }

  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '-');
    }
}
//*-----------------------جمع------------------------------------------
else if (OperationType == enOperationType::Add && InfoGameAll.QestionLevel == enQuestionLevel::Medium)
{
     for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelMedim(OperationType,a,c );
 }

  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '+');
    }
}
//*-----------------------ضرررررررب--------------------------------------------
else if (OperationType == enOperationType::Mul && InfoGameAll.QestionLevel == enQuestionLevel::Medium)
{
     for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelMedim(OperationType,a,c );
 }
  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '*');
    }
}
//*-----------------------قسسمة--------------------------------------
else if (OperationType == enOperationType::Div && InfoGameAll.QestionLevel == enQuestionLevel::Medium)
{
     for (short i = 0; i < HowManyQuestion; i++)
 {  
    cout<<"\n\nQestion[  "<<i+1<<" / "<<HowManyQuestion<<"  ]\n\n";
    QestionLevelMedim(OperationType,a,c );
    
 }

  if (a <= HowManyQuestion)
    {
         ShowResult(a, c, '-');
    }
}







 
}
int main()
{
    char n = 'n';
   srand((unsigned) time(NULL));
   do
   {
    StartGameMath();
    cout<<"\n\nDo you play agin \n";
    cin>>n;
    system("cls");
   } while (n == 'Y' || n=='y');
   
   
    
}

