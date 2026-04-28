#include <iostream>
#include <conio.h>
#include <dos.h>
#include <stdlib.h>
#include <windows.h>
#include <fstream>
#include <string>
#include<algorithm>
using namespace std;


  int main(){
      HANDLE hOut;
      hOut = GetStdHandle( STD_OUTPUT_HANDLE );
       CONSOLE_SCREEN_BUFFER_INFO csbi;
      GetConsoleScreenBufferInfo( hOut, &csbi );

      //declaration of varyables
      string heart="(^) ";
      int numberOFlives;
      int numberOFactions=0;
      int numberOFkeys=1;

     //setting of the difficulte from the user

     cout<<"SET THE DIFFICALTY \n \n"
         <<"                          TYPE 15 FOR EASY, 10 FOR MEDIUM, 5 FOR HARD \n";
             SetConsoleTextAttribute( hOut,4| 0 );
     cout<<"                                                          ATTENTION! THIS IS ONLY FOR VERY ATTENTIVE PEOPLE!!! \n";
             SetConsoleTextAttribute(hOut,csbi.wAttributes );
     cout<<"Your choice: ";
     cin>>numberOFlives;
           system("cls");





      SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"\n\n\n           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^===================================================================================================================================^\n";
  SetConsoleTextAttribute( hOut,7| 1 );
  cout<<"              CCCCCC    AAAA    SSSSSSSS  TTTTTTTTT  L         EEEEEEE        V           V   OOOOOO   Y     Y    AAAA     GGGGGG    EEEEEEE \n"
      <<"             C         A    A   S             T      L         E               V         V   O      O   Y   Y    A    A   G          E       \n"
      <<"             C        A      A  S             T      L         E                V       V    O      O    Y Y    A      A  G          E       \n"
      <<"             C        AAAAAAAA  SSSSSSSS      T      L         EEEEEEE           V     V     O      O     Y     AAAAAAAA  G    GGGG  EEEEEEE \n"
      <<"             C        A      A         S      T      L         E                  V   V      O      O     Y     A      A  G      G   E       \n"
      <<"             C        A      A         S      T      L         E                   V V       O      O     Y     A      A  G      G   E       \n"
      <<"              CCCCCC  A      A  SSSSSSSS      T      LLLLLLLL  EEEEEEE              V         OOOOOO      Y     A      A   GGGGGG    EEEEEEE \n";
      SetConsoleTextAttribute( hOut,4| 6 );
      cout<<"          ^===================================================================================================================================^\n";
       SetConsoleTextAttribute( hOut,4| 0 );

  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";

           Sleep(2000);
       //description
        SetConsoleTextAttribute(hOut,csbi.wAttributes );
       string empdot;
       cout<<"                  This is a small roleplay game in fantasy setting. The main rule of this game is to be attentive to the words of NPC \n"
           <<"                because your successful complition of this game completely depends on your attention. \n \n";
            SetConsoleTextAttribute( hOut,4| 0 );
       cout<<"                                                                                             press any key to continue";
           cin>>empdot;

           system("cls");
            SetConsoleTextAttribute(hOut,csbi.wAttributes );
       cout<<"    \n \n \n \n  You have a final quantity of Lives ";
        SetConsoleTextAttribute( hOut,4| 0 );
       cout<<"(^)";
        SetConsoleTextAttribute(hOut,csbi.wAttributes );
       cout<<". In your difficalty you have ";
        SetConsoleTextAttribute( hOut,4| 0 );
       cout<<numberOFlives<<" "<<heart<<". ";
        SetConsoleTextAttribute(hOut,csbi.wAttributes );
        cout<<"\n During the game you will encounter with different kinds of obstacles, including monsters or natural banners, and all of them will \n"
            <<"take some of your lives. The game will end either because of victory or because of termination of all lives. \n \n";
            SetConsoleTextAttribute( hOut,4| 0 );
       cout<<"                                                                                             press any key to continue";
       cin>>empdot;


        //Choosing of game character




       system("cls");

    SetConsoleTextAttribute(hOut,csbi.wAttributes );
    SetConsoleTextAttribute( hOut, 3 |FOREGROUND_BLUE );

   cout<<"\n\n\n                                  .---. \n"
   <<"                                 [|||||] \n"
   <<"                                 [|||||] \n"
   <<"                             _____|_-_|_____ \n"
   <<"                            /  :- `<V>//-.  | \n"
   <<"                           /  /|,   |// ,|__| \n"
   <<"                          /  / |_________|  | \n"
   <<"                         /  /   | | | | ||  | \n"
   <<"                         |_|    | | | | ||__| \n"
   <<"                        [***]   | | | | | ||_____________ \n"
   <<"                        [***]   L_|_|_|_J(--|___/|______/ \n"
   <<"                         ^^^     |_ | _| \n"
   <<"                                (___|___) \n"
   <<"                                 ^^^ ^^^ \n";
         SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"             You are a warrior from iron swamps to the South. You know about this place, Castle of Candels, \n"
      <<"            from old oil lamp Gemgel, who was a hiller in your village, Swallowlind. \n"
      <<"             Your village is in a great danger, old light becomes weaker and weaker and winter with all it's \n"
      <<"            wind nightmares may become the last winter for your relatives and other candles. \n"
      <<"            You are theirs 'last litter of gas' \n"
      <<"             Your only weapons are shiny sword, that can stop cold wind, and lantern, which shows you way into darkness... \n";


  SetConsoleTextAttribute( hOut,4| 6 );
      cout<<"          ^============================================================================================================^ \n";
       SetConsoleTextAttribute( hOut,4| 0 );

  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";

   cout<<"                                                                                             press any key to continue";
       cin>>empdot;

       system("cls");




      SetConsoleTextAttribute( hOut,1);

cout<<"\n\n\n                                         -|             |-      \n"
    <<"                     -|                  [-_-_-_-_-_-_-_-]                  |-    \n"
    <<"                     [-_-_-_-_-]          |             |          [-_-_-_-_-]    \n"
    <<"                      | o   o |           [  0   0   0  ]           | o   o |    \n"
    <<"                       |     |    -|       |           |       |-    |     |    \n"
    <<"                       |     |_-___-___-___-|         |-___-___-___-_|     |    \n"
    <<"                       |  o  ]              [    0    ]              [  o  |    \n"
    <<"                       |     ]   o   o   o  [ _______ ]  o   o   o   [     | ----__________    \n"
    <<"            _____----- |     ]              [ ||||||| ]              [     |    \n"
    <<"                       |     ]              [ ||||||| ]              [     |    \n"
    <<"                   _-_-|_____]--------------[_|||||||_]--------------[_____|-_-_    \n";
    SetConsoleTextAttribute( hOut,2);

cout<<"                  ( (__________------------_____________-------------_________) )    \n";

     SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"            You have finally reached Castle of Candles. It looks really ancient. He was made centures ago out of engrained \n"
      <<"           black wax(this is very strong and reliable material, stronger and thiker than concrete. The castle is located \n"
      <<"           in the center of windy fields, very dungerouse and misteryous place. You've spent 2 weeks going through this \n"
      <<"           unplesant territories and almost died, but thanks to your luntern you was able to support your own light. \n";


   SetConsoleTextAttribute( hOut,4| 6 );
      cout<<"          ^============================================================================================================^ \n";
       SetConsoleTextAttribute( hOut,4| 0 );

  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";

   cout<<"                                                                                             press any key to continue";
       cin>>empdot;

       system("cls");

        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"\n\n\n\n\n           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"     And now you finally going in this walls, walls which are full of cracks. You know, that there are two possible \n"
      <<"    reasons of appearing of this cracks, some oil hunters, or, wind creatures, that usually not very pleasent, especcially \n"
      <<"    to luntern creatures. \n";

   SetConsoleTextAttribute( hOut,4| 6 );
      cout<<"          ^============================================================================================================^ \n";
       SetConsoleTextAttribute( hOut,4| 0 );

  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";

   cout<<"                                                                                             press any key to continue";
       cin>>empdot;

       system("cls");

       //main lobby

cout<<"\n\n\n        _____________________________________________  \n"
    <<"        |.'',            Main hall                ..|  \n"
    <<"       |.'.'',                                 ,'|.'.|  \n"
    <<"       |.'.'|'',                             ,''||.'.|  \n"
    <<"       |.'.'|'.'',                         ,''.'||.'.|  \n"
    <<"       |.'.'|'.'.|                         |.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===;                 ;===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|:::|',             ,'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|'.|, _______ ,|.'|---|.'.'||'.'|  \n"
    <<"       |.'.'||||||:1:|'.|'|?3???4?|'|.'|:2:|||||||.'.|  \n"
    <<"       |,','|',',|---|',|'|???????|'|,'|---|,','||,',|  \n"
    <<"       |.'.'|'.'.|:::|'.|'|???????|'|.'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|','   /%%%\    ','|---|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===:'    /%%%%%\     ':===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|%%%%%%%%%%%%%%%%%%%%%%%%%|.'.'||.'.|  \n"
    <<"       |.'.'|'.','       /%%%%%%%%%\        ','.'||.'.|  \n"
    <<"       |.'.'|','        /%%%%%%%%%%%\         ','||.'.|  \n"
    <<"       |.'.'|'         /%%%%%%%%%%%%%\          '||.'.|  \n"
    <<"       |.','          /%%%%%%%%%%%%%%%\           |,'.|  \n"
    <<"       |;____________/%%%%%%%%%%%%%%%%%\_____________;|   \n";



        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"            You've came in. Here is very cold, dark but hopefully not wet. You are making you lantern brighter to see around. \n"
      <<"           Walls are made of black, polished wax, and you can even see ancient sponge frame, that was used during the building \n"
      <<"           of this castle. Floor is made of iron sheets. \n";



   SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";


        cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");











cout<<"\n\n\n        _____________________________________________  \n"
    <<"        |.'',            Main hall                ..|  \n"
    <<"       |.'.'',                                 ,'|.'.|  \n"
    <<"       |.'.'|'',                             ,''||.'.|  \n"
    <<"       |.'.'|'.'',                         ,''.'||.'.|  \n"
    <<"       |.'.'|'.'.|                         |.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===;                 ;===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|:::|',             ,'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|'.|, _______ ,|.'|---|.'.'||'.'|  \n"
    <<"       |.'.'||||||:1:|'.|'|?3???4?|'|.'|:2:|||||||.'.|  \n"
    <<"       |,','|',',|---|',|'|???????|'|,'|---|,','||,',|  \n"
    <<"       |.'.'|'.'.|:::|'.|'|???????|'|.'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|','   /%%%\    ','|---|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===:'    /%%%%%\     _________'||.'.|  \n"
    <<"       |.'.'|'.'.|%%%%%%%%%%%%%%%%%%%|   , ,   |||.'.|  \n"
    <<"       |.'.'|'.','       /%%%%%%%%%\  |(*) _ (*)|||.'.|  \n"
    <<"       |.'.'|','        /%%%%%%%%%%%\ |__ ||| __|||.'.|  \n"
    <<"       |.'.'|'         /%%%%%%%%%%%%%\   |VVV|  '||.'.|  \n"
    <<"       |.','          /%%%%%%%%%%%%%%%\  |^^^|    |,'.|  \n"
    <<"       |;____________/%%%%%%%%%%%%%%%%%\_____________;|   \n";


        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"            Just at the moment then you are trying to make the first step, some metal thing in the shape of skull appears beneath your \n"
      <<"           tight brass foots. You see a feeble light, which comes from it's eye sockets and nose. It's very old and week, you \n"
      <<"           understand that light of this creature soon will go out, but, after a loud sparky coughing, it starts to speak to you: \n\n"
      <<"               -Hello shiny,*cough cough*. My name is Sharlt. Yeah, as you can see I am pretty useless and feeble now, but, believe me shiny one, \n"
      <<"              not long ago I was 3 times bigger then you. By the way..-*you see how during thing coughs a little spark flies out of \n"
      <<"              it's mouth*.. \n\n"
      <<"               -Sorry about that, shiny one. I'll continue. I am from place to north from here, called Waxel, maybe you heard about it. \n"
      <<"              You may say that it was a pretty bad idea to live where is so cold and windy, but I answer you that it was \n"
      <<"              oppositely a REALLY GOOD IDEA. You see, long time ago there in the north were huge wax mountains. Yeah, this castle is \n"
      <<"              made if it, because the lord of this places was one of the wax lords. Never herd about them?! From which village are you?!!\n"
      <<"              Ah, south? Never been there, didn't know that anyone lives that far from windy fields. \n\n"
      <<"               -Yeah yeah, I was telling you my story. Well, yeah, after some time living that far to north became a bad idea, because \n"
      <<"              we needed lots of wax to continue our living. And of course, we were mining all was wax from mountains. And we had quite  \n"
      <<"              a prospeus life back there. But, a year ago, cold nothern winds came to my house, winds that were sleeping for centures. \n"
      <<"              It covered all mountains with ice, so it made impossible to mine wax. And, just as you my little lamp, we live because \n"
      <<"              of wax. So, that is why I started my journey to find a wax or way to melt ice, and came here, because I heard that \n"
      <<"              wax lord of this place lived here, so it looked like a pretty good idea. But, as you can see, castle is abandoned now \n"
      <<"              and now there are a lot of wind monsters down here. \n\n";



SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";


        cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");


cout<<"\n\n\n        _____________________________________________  \n"
    <<"        |.'',            Main hall                ..|  \n"
    <<"       |.'.'',                                 ,'|.'.|  \n"
    <<"       |.'.'|'',                             ,''||.'.|  \n"
    <<"       |.'.'|'.'',                         ,''.'||.'.|  \n"
    <<"       |.'.'|'.'.|                         |.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===;                 ;===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|:::|',             ,'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|'.|, _______ ,|.'|---|.'.'||'.'|  \n"
    <<"       |.'.'||||||:1:|'.|'|?3???4?|'|.'|:2:|||3|||.'.|  \n"
    <<"       |,','|',',|---|',|'|???????|'|,'|---|,','||,',|  \n"
    <<"       |.'.'|'.'.|:::|'.|'|???????|'|.'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|','   /%%%\    ','|---|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===:'    /%%%%%\     _________'||.'.|  \n"
    <<"       |.'.'|'.'.|%%%%%%%%%%%%%%%%%%%|   , ,   |||.'.|  \n"
    <<"       |.'.'|'.','       /%%%%%%%%%\  |(*) _ (*)|||.'.|  \n"
    <<"       |.'.'|','        /%%%%%%%%%%%\ |__ ||| __|||.'.|  \n"
    <<"       |.'.'|'         /%%%%%%%%%%%%%\   |VVV|  '||.'.|  \n"
    <<"       |.','          /%%%%%%%%%%%%%%%\  |   |    |,'.|  \n"
    <<"       |;____________/%%%%%%%%%%%%%%%%%\__^^^________;|   \n";


        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"           -So that is why know only my head left from me, and I am slowly dying. But, as I can see, you are here because of same \n"
      <<"           matter, looking for great lantern oil to save your home. It's a disaster that cold winds already have made all this \n"
      <<"           way south. \n\n"
      <<"           -Well...I think that I will help you, so you could save your people, what do you say? huh, of course you agree, well \n"
      <<"           let's start! \n";



   SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";


        cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");



cout<<"\n\n\n        _____________________________________________  \n"
    <<"        |.'',            Main hall                ..|  \n"
    <<"       |.'.'',                                 ,'|.'.|  \n"
    <<"       |.'.'|'',                             ,''||.'.|  \n"
    <<"       |.'.'|'.'',                         ,''.'||.'.|  \n"
    <<"       |.'.'|'.'.|                         |.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===;                 ;===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|:::|',             ,'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|'.|, _______ ,|.'|---|.'.'||'.'|  \n"
    <<"       |.'.'||||||:1:|'.|'|???????|'|.'|:2:|||3|||.'.|  \n"
    <<"       |,','|',',|---|',|'|???????|'|,'|---|,','||,',|  \n"
    <<"       |.'.'|'.'.|:::|'.|'|???????|'|.'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|','   /%%%\    ','|---|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===:'    /%%%%%\     _________'||.'.|  \n"
    <<"       |.'.'|'.'.|%%%%%%%%%%%%%%%%%%%|   , ,   |||.'.|  \n"
    <<"       |.'.'|'.','       /%%%%%%%%%\  |(*) _ (*)|||.'.|  \n"
    <<"       |.'.'|','        /%%%%%%%%%%%\ |__ ||| __|||.'.|  \n"
    <<"       |.'.'|'         /%%%%%%%%%%%%%\   |VVV|  '||.'.|  \n"
    <<"       |.','          /%%%%%%%%%%%%%%%\  |^^^|    |,'.|  \n"
    <<"       |;____________/%%%%%%%%%%%%%%%%%\_____________;|   \n";


        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );

  cout<<"            -Well, I will repeat only ones, because my lantern very week and I don't want to spent my last hours of live \n"
      <<"           talking to some shiny lamps. \n\n"
      <<"            -There is a door, down the corridor, and I think that behind this door is something that we both need. \n"
      <<"           But, to open it, we need 4 keys.       Here, I've managed to take one from lords room, you can keep it. \n";



   SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";


        cout<<"                                                           Congratulations! you have +1 key.            press any key to continue";
       cin>>empdot;
        system("cls");


cout<<"\n\n\n        _____________________________________________  \n"
    <<"        |.'',            Main hall                ..|  \n"
    <<"       |.'.'',                                 ,'|.'.|  \n"
    <<"       |.'.'|'',                             ,''||.'.|  \n"
    <<"       |.'.'|'.'',                         ,''.'||.'.|  \n"
    <<"       |.'.'|'.'.|                         |.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===;                 ;===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|:::|',             ,'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|'.|, _______ ,|.'|---|.'.'||'.'|  \n"
    <<"       |.'.'||||||:1:|'.|'|?|||||?|' .'|:2:|||3|||.'.|  \n"
    <<"       |,','|',',|---|',|'|?|||||?|' ,'|---|,','||,',|  \n"
    <<"       |.'.'|'.'.|:::|'.|'|?|||||?|'|.'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|','   /%%%\    ','|---|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===:'    /%%%%%\     _________'||.'.|  \n"
    <<"       |.'.'|'.'.|%%%%%%%%%%%%%%%%%%%|   , ,   |||.'.|  \n"
    <<"       |.'.'|'.','       /%%%%%%%%%\  |(*) _ (*)|||.'.|  \n"
    <<"       |.'.'|','        /%%%%%%%%%%%\ |__ ||| __|||.'.|  \n"
    <<"       |.'.'|'         /%%%%%%%%%%%%%\   |VVV|  '||.'.|  \n"
    <<"       |.','          /%%%%%%%%%%%%%%%\  |   |    |,'.|  \n"
    <<"       |;____________/%%%%%%%%%%%%%%%%%\__^^^________;|   \n";


        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );

   cout<<"            -Now, you need to find 3 keys, one from castle kitchen, one from castle tower and one from the library. \n\n"
       <<"            -Oh, and yeah, I've promised to give you some help. Okay, when I was in the library, there was some strange \n"
       <<"            noise from the crack in the wall, thats why I was frightened to chek lords chest and bookshelf. \n"
       <<"            But, although, chest seemed like a very hard thing to open, I don't know if you will manage. \n\n"
       <<"            -In the kitchen was some strange noise from the fireplace.Also foodlooker didn't seem to have something \n"
       <<"            in it besides bad smell. Hm, have not checked the wall locker, but I think you will find there some good recipe \n\n"
       <<"            -Oh, yeah, and about the Castle Tower. Creacle, one of the last pilgrims of windy fields found some kind of creepy \n"
       <<"            peace down there and waiting for something. He eventually became angry at me, so have not managed to take a key from \n"
       <<"            him. BUT THERE IS ONE GOOD THING! He has some problems with head, so, even if you annoy him, he is gonna to forget \n"
       <<"            after some time. \n\n"
       <<"            Thats all for now. I hope that you will succeed in your quest, good luck! \n";



    SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n";


        cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");



              //beginning of the lobby while loop.


             while (numberOFkeys!=4) {
                    if (numberOFlives>0){

                        cout<<"\n\n\n        Your current number of found keys is: "<<numberOFkeys;





cout<<"\n\n\n        _____________________________________________  \n"
    <<"        |.'',            Main hall                ..|  \n"
    <<"       |.'.'',                                 ,'|.'.|  \n"
    <<"       |.'.'|'',                             ,''||.'.|  \n"
    <<"       |.'.'|'.'',                         ,''.'||.'.|  \n"
    <<"       |.'.'|'.'.|                         |.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===;                 ;===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|:::|',             ,'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|'.|, _______ ,|.'|---|.'.'||'.'|  \n"
    <<"       |.'.'||||||:1:|'.|'|?|||||?|' .'|:2:|||3|||.'.|  \n"
    <<"       |,','|',',|---|',|'|?|||||?|' ,'|---|,','||,',|  \n"
    <<"       |.'.'|'.'.|:::|'.|'|?|||||?|'|.'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|','   /%%%\    ','|---|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===:'    /%%%%%\     _________'||.'.|  \n"
    <<"       |.'.'|'.'.|%%%%%%%%%%%%%%%%%%%|   , ,   |||.'.|  \n"
    <<"       |.'.'|'.','       /%%%%%%%%%\  |(*) _ (*)|||.'.|  \n"
    <<"       |.'.'|','        /%%%%%%%%%%%\ |__ ||| __|||.'.|  \n"
    <<"       |.'.'|'         /%%%%%%%%%%%%%\   |VVV|  '||.'.|  \n"
    <<"       |.','          /%%%%%%%%%%%%%%%\  |^^^|    |,'.|  \n"
    <<"       |;____________/%%%%%%%%%%%%%%%%%\_____________;|   \n";


        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );

  cout<<"            Where will you go? To the library(type 1) or kitchen(type 2) or castle tower(type3)? \n";
  //cin<<"


SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";


    cout<<"                                                       "<<numberOFlives<<heart;





        cout<<"\n\n                                                                                             Select the room: ";
        int x;
        cin>>x;
        system("cls");
        switch (x){
          case 1:
          cout<<"\n\n\n              ________________________Library_______________________________   \n"
              <<"             |                   ____         ____                  ____    |  \n"
              <<"             |                  |    |       |    |         _      |    |   |  \n"
              <<"             |      _______     |    |       |    |        / /     |    |   |  \n"
              <<"             |     |       |    |    |       |    |       |  |     |    |   |  \n"
              <<"             |     | (' ') |    |    |       |    |       /  /     |    |   |  \n"
              <<"             |     |  _~_  |    |    |       |    |      /__/      |    |   |  \n"
              <<"             |     | |   | |    |    |       |    |                |    |   |  \n"
              <<"             |     | | 1 | |    |    |       | 2  |                |    |   |  \n"
              <<"             |     |_______|    |    |       |    |                |    |   |  \n"
              <<"             |                  |    |       |    |       ______   |    |   |  \n"
              <<"             |                  |    |       |    |      |______|  |    |   |  \n"
              <<"             |                  |    |       |    |      |  [] 3|  |    |   |  \n"
              <<"             |__________________|____|_______|____|______|______|__|____|___|  \n";
               SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"            You are in the old library. All the books are made of soft feather wax, material that keeps all the books \n"
      <<"           safely for centures. But, it's not safe here. You see a big crack in the wall, and cold wind comes through it. \n"
      <<"           Also you see an old picture. The sign on it says that the name of a person was lord Lant Lant. Maybe he was a \n"
      <<"           keeper of thous places? who know, but now you can only check if there is somthing behind it(1). \n"
      <<"           Also you think that you can take a look in library(2) and old chest(3). \n";




   SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";


    cout<<"                                                       "<<numberOFlives<<heart;
    cout<<"\n\n                                                                                             Select the place to look: ";
            int y;
            cin>>y;
            switch(y){

            case 1:
                cout<<"\n\n          there was nothing here, except windy spider that wants to bite you. You should run!!";
                cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
             break;

            case 2:
                cout<<"\n\n          You see that there is something hidden in the book about life bees. OH, IT'S A KEY!";
                 cout<<"\n\n                                                          Congratulations! you have +1 key.            press any key to continue";
                 numberOFkeys++;
       cin>>empdot;
             break;
            case 3:
                cout<<"\n\n                You've tried to open the chest, but have not managed to do it, because you don't \n"
                    <<"                   have a lockpit.     And now you see, that one windy monster coming from the big crack \n"
                    <<"                   in the wall, RUN!!!!!!               \n";
                    cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
             break;







            }













              break;
          case 2:
              cout<<"\n\n\n              _____________________Kitchen___________________________   \n"
                  <<"             |                                                       |\n"
                  <<"             |        ||    ||                        _________      | \n"
                  <<"             |        ||    ||             ^ ^ ^     |_________|     |\n"
                  <<"             |       (__)  (__)            |_|_|     |   [] 2  |     |\n"
                  <<"             |                               |       |_________|     |  \n"
                  <<"             |                               |           |  |        | \n"
                  <<"             |                                           |  |        | \n"
                  <<"             |_______________________                    |  |        | \n"
                  <<"             |_______________________)               ___/  /____     | \n"
                  <<"             |          |     |     |               |   _____   |    | \n"
                  <<"             |          |    [] 1   |               |  |&&&&&|  |    |  \n"
                  <<"             |__________|_____|_____|_______________|__|%%3%%|__|____|  \n";
                   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"             You are in the castle kitchen. The smell of paraffin cakes is still here, after many years of abandoning. \n"
      <<"            The kitchen is in pretty good condition, but you feel very uncomfortable here, just like something in the \n"
      <<"            air, feels like old vapor from cooking may be became something else...Anyway, you need to continue searching \n"
      <<"            because destiny of your village is in your metal hands.\n\n"
      <<"             You see old footloker(1), wall locker(2) and fireplace(3). \n";



   SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";


    cout<<"                                                       "<<numberOFlives<<heart;
    cout<<"\n\n                                                                                             Select the place to look: ";
            int z;
            cin>>z;
            switch(z){

            case 1:

                cout<<"\n\n\n            there was nothing in the looker besides old paraffin cake. You've ate it \n"
                    <<"                 because it looked VERY tasty, but because of it you feel candleaqe and you \n"
                    <<"                 need to come back to wormer place, HURRY!!!!";
                cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
             break;

            case 2:
                cout<<"\n\n\n           in the old kitchen looker you found a recipe for great paraffin cake \n"
                    <<"              and you think that you will cook it back at home, but right now you see a windy \n"
                    <<"              rat here, that BITES YOU AND YOU ARE LOOSING 1 (^), RUN!!!!!!!!";
                cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
       numberOFlives--;
             break;

            case 3:
                cout<<"             In the old fireplace, that someday was very cosy, you see something is hidden in the \n"
                    <<"            coal. Let me see... CONGRATULATIONS, ANOTHER KEY, YEAAAAHHH!!";
                    cout<<"\n\n                                                          Congratulations! you have +1 key. \n\n";
                 numberOFkeys++;
                 cout<<"                 BUT STOP.. A VAPOR GOAST OF THE COOKER APPEARED FROM THE FIREPLACE AND BURNS YOU WITH COLD \n"
                     <<"              RUN BEFORE IT'S TOO LATE!!!!!";

                     numberOFlives--;
                     cout<<"\n\n                                          You are loosing 1 "<<heart;



             cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
             break;
            }





            break;
          case 3:
              cout<<"\n\n\n              _____________________Castle Tower______________________  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                WHAT DO YOU NEED FROM     /         /  |  \n"
                  <<"              |       _____   ME?! SEE? I AM DYING      /         /|| |  \n"
                  <<"              |   ___|     |__   EVEN MY HAND FINALLY  /_________/ || |  \n"
                  <<"              |  |  ([*] [*]) |    WENT APART.          ||     ::  || |  \n"
                  <<"              |  |   | ||| |  | YEAHHH, IT'S GOING TO   ||:::::::::|| |  \n"
                  <<"              |  |   |_____|  |  HAPPEN!!!!             ||     ::  || |  \n"
                  <<"              |  |____________|     GO AWAY!!!!!!!      ||_____::__|| |  \n"
                  <<"              |  / /| |  | |                           (_____________)|  \n"
                  <<"              | / / | |  | |                                          |  \n"
                  <<"              || |  | |  | |                                          |  \n"
                  <<"              ||_|  | |  | |                                          |  \n"
                  <<"              |    _| |  | |_         ________^|=====                 |  \n"
                  <<"              |___(___|__|___)_________^}#######/===__________________|  \n";

                  SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"            Your are trying to decide how to approach the Creakl. What would you say him to convince give you the key? \n\n"
      <<"            -Please, give me the key, sir. And, by the way, you have a really nice home!!(1). \n\n"
      <<"            -Hey you, old creepy lamp, you are starting to annoy me! GIVE ME THE KEY!!!(2). \n\n"
      <<"            -Yeah, I know, I also want to burn out faster to see the world of eternal flame, and I think that the key will \n"
      <<"            help me to do so. (3)  \n";
      SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";










              cout<<"\n\n                                                                                             What would you say to Creakl?: ";
            int a;
            cin>>a;
            switch(a){

            case 1:

                cout<<"              _____________________Castle Tower______________________  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                ...                       /         /  |  \n"
                  <<"              |       _____    THE LAST THINK THAT I    /         /|| |  \n"
                  <<"              |   ___|     |__   WONT TO HEAR NOW IS   /_________/ || |  \n"
                  <<"              |  |  ([*] [*]) |    SOME FLUNKY LAMP     ||     ::  || |  \n"
                  <<"              |  |   | ||| |  |                         ||:::::::::|| |  \n"
                  <<"              |  |   |_____|  |                         ||     ::  || |  \n"
                  <<"              |  |____________|     GO AWAY BEFORE      ||_____::__|| |  \n"
                  <<"              |  / /| |  | |       I BECOME ANGRY!!!!!! (_____________)|  \n"
                  <<"              | / / | |  | |                                          |  \n"
                  <<"              || |  | |  | |                                          |  \n"
                  <<"              ||_|  | |  | |                                          |  \n"
                  <<"              |    _| |  | |_         ________^|=====                 |  \n"
                  <<"              |___(___|__|___)_________^}#######/===__________________|  \n\n\n";

                cout<<"                            you have made him angry, it's better to run before you go out, it's freezing cold here"
                    <<"                          you should come here later, when he will forget about you";



                cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
             break;

            case 2:
                cout<<"              _____________________Castle Tower______________________  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                  ...                     /         /  |  \n"
                  <<"              |       _____       HOW DARE YOU LITTLE   /         /|| |  \n"
                  <<"              |   ___|     |__   PARAFIN CAKE!!        /_________/ || |  \n"
                  <<"              |  |  ([*] [*]) |    OKAY, BEFORE I WILL  ||     ::  || |  \n"
                  <<"              |  |   |[vvv]|  | GO OUT I MAKE TO GO OUT ||:::::::::|| |  \n"
                  <<"              |  |   |[^^^]|  |  YOUR LITTLE CANDLE!    ||     ::  || |  \n"
                  <<"              |  |___|_____|__|                         ||_____::__|| |  \n"
                  <<"              |  / /| |  | |                           (_____________)|  \n"
                  <<"              | / / | |  | |                                          |  \n"
                  <<"              || |  | |  | |                                          |  \n"
                  <<"              ||_|  | |  | |                                          |  \n"
                  <<"              |    _| |  | |_         ________^|=====                 |  \n"
                  <<"              |___(___|__|___)_________^}#######/===__________________|  \n";


                  cout<<"\n\n         You've made Creacle angry, hi strikes you with his hand and you lose 1 (^)"
                      <<"                                          You are loosing 1"<<heart;
                      numberOFlives--;




                cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
             break;

            case 3:

                cout<<"               _____________________Castle Tower______________________  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                                                       |  \n"
                  <<"              |                  Hmm, you also want to   /         /  |  \n"
                  <<"              |       _____     see great ethernal fire?/         /|| |  \n"
                  <<"              |   ___|     |__   Well...then I will    /_________/ || |  \n"
                  <<"              |  |  ([*] [*]) | help you with that.     ||     ::  || |  \n"
                  <<"              |  |   | ||| |  |                         ||:::::::::|| |  \n"
                  <<"              |  |   |_____|  |    Here, it's a key     ||     ::  || |  \n"
                  <<"              |  |____________|   It is all yours.      ||_____::__|| |  \n"
                  <<"              |  / /| |  | |        Good luck with     (_____________)|  \n"
                  <<"              | / / | |  | |      burning out little                  |  \n"
                  <<"              || |  | |  | |             parafine kid!                |  \n"
                  <<"              ||_|  | |  | |                                          |  \n"
                  <<"              |    _| |  | |_         ________^|=====                 |  \n"
                  <<"              |___(___|__|___)_________^}#######/===__________________|  \n\n\n";


                  cout<<"\n             Congratulations!!! You've convinced Creacle to give you the last key! \n";
                  cout<<"\n\n                                                          Congratulations! you have +1 key.";
                 numberOFkeys++;





             cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
             break;



            }


            break;

        }





         ;
         cout<<"\n                  IT BECOMES REALLY COLD DOWN HERE, HURRY UP!!!! \n"
             <<"                                          You are loosing 1"<<heart;
             cout<<"\n\n                                                                      press any key to continue";
       cin>>empdot;
       system("cls");

            numberOFlives--;
            numberOFactions++;

             } else {


             cout<<"  \n\n\n              YOU LOST!!!!!!";
             cout<<"\n\n\n                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");

             }


         }

         //finishing of the lobby levels

         cout<<"\n\n\n        _____________________________________________  \n"
    <<"        |.'',            Main hall                ..|  \n"
    <<"       |.'.'',                                 ,'|.'.|  \n"
    <<"       |.'.'|'',                             ,''||.'.|  \n"
    <<"       |.'.'|'.'',                         ,''.'||.'.|  \n"
    <<"       |.'.'|'.'.|                         |.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===;                 ;===|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|:::|',             ,'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|'.|, _______ ,|.'|---|.'.'||'.'|  \n"
    <<"       |.'.'||||||:1:|'.|'|?|||||?|' .'|:2:|||3|||.'.|  \n"
    <<"       |,','|',',|---|',|'|?|||||?|' ,'|---|,','||,',|  \n"
    <<"       |.'.'|'.'.|:::|'.|'|?|||||?|'|.'|:::|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|---|','   /%%%\    ','|---|.'.'||.'.|  \n"
    <<"       |.'.'|'.'.|===:'    /%%%%%\     _________'||.'.|  \n"
    <<"       |.'.'|'.'.|%%%%%%%%%%%%%%%%%%%|   , ,   |||.'.|  \n"
    <<"       |.'.'|'.','       /%%%%%%%%%\  |(*) _ (*)|||.'.|  \n"
    <<"       |.'.'|','        /%%%%%%%%%%%\ |__ ||| __|||.'.|  \n"
    <<"       |.'.'|'         /%%%%%%%%%%%%%\   |VVV|  '||.'.|  \n"
    <<"       |.','          /%%%%%%%%%%%%%%%\  |^^^|    |,'.|  \n"
    <<"       |;____________/%%%%%%%%%%%%%%%%%\_____________;|   \n";


        SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"            HO HO HO, CONGRATS! YOU HAVE MANAGED TO COLLECT ALL KEYS!!!! NOW YOU CAN GO TO CELLS AND FIND THAT WE BOTH \n"
      <<"           WERE LOOKING FOR! \n\n"
      <<"            -LET'S GO MY LITTLE LAMP MATE! YOU WILL MANAGE TO DO IT, I BELEAVE IN YA!!!!\n";
   SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";
  cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");

         SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"\n\n\n\n           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"            You are going down to the cold cells. Here you see lots of old lamps and lanterns,which were forgotten here and \n"
      <<"           left to slowly burn out... \n\n"
      <<"            In the end of cells corridor you see a big door, with 4 key holes. You put key after key and rotate them. \n";
      SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";
  cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");


         SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"\n\n\n\n           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
   cout<<"           DOOR IS OPENED!!! \n";
    SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";
  cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");

         SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"\n\n\n\n           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
   cout<<"           You are coming in and see a big room that looks like church hall, and in the end of it you see th iron monument \n"
       <<"          and some shiny iron cup on it. THAT'S IT! THAT'S WHAT YOU WERE LOOKING FOR!!! \n\n"
       <<"                              But...wait a second..something appearing from the holes in the wall... \n";
       SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";
  cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");

        //boss fight
        SetConsoleTextAttribute( hOut,1| 0 );
        cout<<"\n\n\n                ___________________WINDY FIELDS LORD__________________   \n "
            <<"              |                   ( *^*^*^*^*^*^*^*)                 |  \n "
            <<"              |   *         (*^*^*^*^          *^*^*^*^)             |  \n "
            <<"              |           (*      ____     ____        )     *       |  \n "
            <<"              |          (^      [    ]   [    ]        )            |  \n "
            <<"              |     *    (*      [ || ]   [ || ]         )  *        |  \n "
            <<"              |           (^     [____]   [____]          )          |  \n "
            <<"              |   *        (*                              )         |  \n "
            <<"              |             (^        ______________        )   *    |  \n "
            <<"              |              (*      [||||||||||||||]      )         |  \n "
            <<"              |      *        (^    /              /       )      *  |  \n "
            <<"              |  *            (*   (^^^^^^^^^^^^^^)       )          |  \n "
            <<"              |______________(*__________________________)___________|  \n ";

            SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
    cout<<"           Some blue gas starts to blow through the holes in the wall. It becomes bigger and bigger and eventually \n"
        <<"          appears as a big monster. And now you understand, that this is a famous WINDY FIELDS LORD, the one who made these \n"
        <<"          territories impossible to live years ago. \n \n"
        <<"            It roars at you with cold winds and breathes. You notice that Wind Lord comes from holes in the wall behind the \n"
        <<"           cup of oil. Hopefully you come up with the plan. You need to ban some of the holes with your wax from the lantern \n"
        <<"           to weaken the monster, and then you will be able to make final strike with your sword. \n"
        <<"            Holes look like a stuck of bars oooo, so you may choose what hole to bun, selecting the raw and column \n"
        <<"                                            oooo   \n"
        <<"                                            oooo   \n"
        <<"                                            oooo   \n";
        SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"\n          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";



        //frame and text with boss
        //cout<<"











      bool hoole[4][4] = {
  { 0, 1, 1, 0 },
  { 0, 0, 0, 1 },
  { 0, 1, 1, 0 },
  { 0, 0, 1, 0 }
                        };


int Bosslives = 0;



  do  {
        if (numberOFlives>0){
  int row, column;
  cout<<"                                                "<<numberOFlives<<heart;

  cout << "\n\n Selecting place of the hole: \n";


  cout << "Choose a row number between 0 and 3: ";
  cin >> row;


  cout << "Choose a column number between 0 and 3: ";
  cin >> column;


  if (hoole[row][column]) {

    hoole[row][column] = 0;


    Bosslives++;


    cout << "YES! " << (5-Bosslives) << " left.\n\n";
    SetConsoleTextAttribute( hOut,1| 0 );
        cout<<"\n\n\n                  ___________________WINDY FIELDS LORD__________________   \n "
            <<"              |                   ( *^*^*^*^*^*^*^*)                 |  \n "
            <<"              |   *         (*^*^*^*^          *^*^*^*^)   AAAAAHH!! |  \n "
            <<"              |           (*      ____     ____        )     *       |  \n "
            <<"              |          (^      [    ]   [    ]        )            |  \n "
            <<"              |     *       (*      [ || ]   [ || ]         )  *     |  \n "
            <<"              |           (^     [____]   [____]          )          |  \n "
            <<"              |   *         (*                              )        |  \n "
            <<"              |           (^        ______________        )   *      |  \n "
            <<"              |              (*      [||||||||||||||]      )         |  \n "
            <<"              |      *         (^    /              /       )      * |  \n "
            <<"              |  *               (*   (^^^^^^^^^^^^^^)       )       |  \n "
            <<"              |______________(*__________________________)___________|  \n ";
            SetConsoleTextAttribute( hOut,4| 0 );

  } else {

    cout << "You have failed to ban this hole, it's too big. Monster blows on your candle and you are loosing 1 (^)\n\n";
    numberOFlives--;
  }

  numberOFactions++;

} else{
    system("cls");
      cout<<"\n\n                                            YOU LOST";
      cout<<"                                                                                             press any key to continue";
       cin>>empdot;

}
  }while (Bosslives < 5);





      system("cls");
      SetConsoleTextAttribute( hOut,1| 0 );

        cout<<"\n\n\n              ___________________WINDY FIELDS LORD__________________ \n "
            <<"              |                   ( *^*^*^*^*^*^*^*)   /%%/        |  \n "
            <<"              |   *         (*^*^*^*^          *^*^*^*/%%/ AAAAAHH!|  \n "
            <<"              |      *     (*      __*__  *   __*__  /%%/   )      |  \n "
            <<"              |          (^  * *   [    ]   [    ]  /%%/     ) *   |  \n "
            <<"              |  (*   *       [ || ]   [ || ]      /%%/ )  *       |  \n "
            <<"              |            **        (^     [____]/%%/ [____]   )  |  \n "
            <<"              |   *    *     (*            *  *  /%%/         )    |  \n "
            <<"              |       *    *(^        _______*__/%%/__*_  * *  )  *|  \n "
            <<"              |   *           (*      [|*||||||/%%/*||||*|]  * )   |  \n "
            <<"              |      *         (^    /   *  * /%%/      /      ) * |  \n "
            <<"              |  *       *        (*   (^*^^^/%%/^^^^*^*^^^)   )   |  \n "
            <<"              |______________(*_____________/%%/___*_________)_____|  \n ";
            SetConsoleTextAttribute( hOut,4| 0 );
            \
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
   cout<<"           YOU ARE MAKING FINAL STRIKE WITH YOUR SWORD AND SPLIT THE MONSTER IN HALF!!! CONGRATULATIONS!!!!!!  \n\n" ;
   SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"\n          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";



  cout<<"                                                                                             press any key to continue";
       cin>>empdot;
        system("cls");



        SetConsoleTextAttribute( hOut, BACKGROUND_RED |FOREGROUND_BLUE| FOREGROUND_INTENSITY );

       for (int i = 1; i <= 50; ++i){
            for (int j = 1; j <= 10; ++j){
                cout<<"*";
                Sleep(1);}
       }















         cout<<"\n\n\n           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
  cout<<"                 V           V   IIIIIIIIIII     CCCCC  TTTTTTTTT  OOOOO     RRRRRR   Y     Y  \n"
      <<"                  V         V         I         C           T     O     O   R      R   Y   Y  \n"
      <<"                   V       V          I         C           T     O     O   R      R    Y Y  \n"
      <<"                    V     V           I         C           T     O     O   RRRRRRR      Y  \n"
      <<"                     V   V            I         C           T     O     O   R  R         Y  \n"
      <<"                      V V             I         C           T     O     O   R   R        Y  \n"
      <<"                       V         IIIIIIIIIII     CCCCC      T      OOOOO    R    R       Y  \n";
      SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^ \n\n";


           Sleep(2000);


         SetConsoleTextAttribute( hOut, 3 |FOREGROUND_BLUE );

cout<<"\n\n\n                                  .---.       *           *     \n"
    <<"                                 [|||||]       *    ^___^  *      \n"
    <<"                                 [|||||]    *       [|||]     *           \n"
    <<"                             _____|_-_|_____________[|||]    *    *                  \n"
    <<"                            /  :- `<V>//-.____________|                                   \n"
    <<"                           /  /|,   |// ,|            |      *                  \n"
    <<"                          /  / |_________|    *       |                              \n"
    <<"                         /  /   | | | | |         *                                  \n"
    <<"                         |_|    | | | | |                                   \n"
    <<"                        [***]   | | | | |                                        \n"
    <<"                        [***]   L_|_|_|_J    *           *           *               \n"
    <<"                         ^^^     |_ | _|        *         \n"
    <<"                                (___|___)      *            \n"
    <<"                                 ^^^ ^^^                                \n";
         SetConsoleTextAttribute( hOut,4| 0 );
  cout<<"           ^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^\n";
  SetConsoleTextAttribute( hOut,4| 6 );
  cout<<"          ^============================================================================================================^ \n";
   SetConsoleTextAttribute(hOut,csbi.wAttributes );
      cout<<"            You have managed to find the oil cup and now you can go to your village!! This is also going to be a long \n  "
          <<"           jorney, especially because of solders of Windy Field Lord, who are angry now because of you, but, \n  "
          <<"           this is a story for another time... \n\n";




         //statistics








            ofstream MyWriteFile("Statistics.txt");


  MyWriteFile<<"CONGRATULATIONS! YOU HAVE FINISHED THE GAME CASTLE VOJAGE. PROGRAMMER AND GAMEDISIGNER IS IGNAT RYBCHINSKY. \n";
  MyWriteFile<<endl<<"You have finished the game with "<<numberOFlives<<"(^). \n";
  MyWriteFile<<endl<<"You have finished the game with "<<numberOFactions<<" actions.";


  MyWriteFile.close();


  string myText;


  ifstream MyReadFile("Statistics.txt");


  while (getline (MyReadFile, myText)) {

    cout << myText<<endl;
  }


  MyReadFile.close();























  return 0;
  }
