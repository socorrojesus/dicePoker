#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int compare(const void* a, const void* b){
    return a - b;
}

int faz_1roll(){
    int i, j, k, dice1, dice2, dice3, dice4, dice5, isSame=0,
    numsame=0, difsames[5]={0, 0, 0, 0}, difindex=0, countzero=0, notzero[5], notzeroindex=0,
    noth, pair1, pair2, trio, fullen, Hseq, Lseq, quad, quint;
    int roll[5]={dice1, dice2, dice3, dice4, dice5};

    for(j=0; j<5; j++){
        int randnum = rand() % 5;
        roll[j]=randnum;
    }

    qsort(roll, 5, sizeof(int), compare);

    //check results
    if(roll=={0,1,2,3,4}) //sequencia baixa
            return 1;
        
    else if(roll=={1,2,3,4,5})//sequencia alta
        return 2;

    //primeiro dado,    check j+1,  difsames={par,triplo,poker,5ofk} é fullen
    for(j=0; j<4; j++){
        if(roll[j]==roll[j+1]){
            if(isSame==0){      //par
                difsames[0]++;
                isSame++;
            }
            elif(isSame==1){       //trio
                difsames[0]--;
                difsames[1]++;
                isSame++;
            }
            elif(isSame==2){    //poker
                difsames[1]--;
                difsames[2]++;
                isSame++;
            }
            elif(isSame==3){    //5 of a kind
                difsames[2]--;
                difsames[3]++;
                isSame=0;
            }
        }

        else{
                isSame=0;
            }
        }
        switch(case){
            case difsames=={0,0,0,0}:
                return 3;   //nada
            case difsames=={1,0,0,0}:
                return 4;   //1 par
            case difsames=={2,0,0,0}:
                return 5;   //2 pares
            case difsames=={0,1,0,0}:
                return 6;   //1 triplo
            case difsames=={1,1,0,0}:
                return 7;   //fullen
            case difsames=={0,0,1,0}:
                return 8;   //poker
            case difsames=={0,0,0,1}:
                return 9;   //5kind
    }
}

int main(){
    int i, numRolls, rollRes,
    numSeqB=0, numSeqA=0, numNadas=0, num1Par=0, num2Par=0, numTrip=0, numFullen=0, numPoker=0, num5kind=0;
    scanf("Enter number of rolls: %d\n", &numRolls);
    for(i=0; i > numRolls; i++){
        rollRes=faz_1roll();
        switch(case){
            case rollRes==1:
                numSeqB++;
            case rollRes==2:
                numSeqA++;
            case rollRes==3:
                numNadas++;
            case rollRes==4:
                num1Par++;
            case rollRes==5:
                num2Par++;
            case rollRes==6:
                numTrip++;
            case rollRes==7:
                numFullen++;
            case rollRes==8:
                numPoker++;
            case rollRes==9:
                num5kind++;
        }
    }
    printf("nada: %d\n1par: %d\n2par: %d\ntriplo: %d\n\
    sequencia: %d\tseq baixa: %d\tseq alta: %d\nfullen: %d\n\
    poker: %d\n5 of a kind: %d\n",\
    numNadas/numRolls, num1Par/numRolls, num2Par/numRolls, numTrip/numRolls\
    , (numSeqA+numSeqB)/numRolls, numSeqB/numRolls, numSeqA/numRolls, numFullen/numRolls\
    , numPoker/numRolls, num5kind/numRolls);
    
    return 0;
}