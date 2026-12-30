#include <stdio.h>

char *demoFileText="A is for apple \nB is for ball\nC is for camaro \nD is for dog \nE is for egg \nF is for ferrary \nG is for God \nH is for honder \nI is ice \nJ is for jesus\nK is for king \nL is for lagos \nM is for musa \nN is for name\nO is for orange";
//
struct linePointers{
  int linePointer_y;
  int linePointer_x;
};
//move between file lines
void moveUpOneLineInFile(char *file, int *linePointer_y, int *linePointer_x){
  int downlinePointer=0; 
  int fileCount=0;
  char fullLineBuffer[200]={'\0'};
  int  fullLineBufferArrIndex=0;
  if((*linePointer_y - 1) >= 0){
      while(((file[fileCount])) != '\0'){
        if(downlinePointer == (*linePointer_y) - 1){
         if((file[fileCount]) != '\n'){
           fullLineBuffer[fullLineBufferArrIndex]= (file[fileCount]);
           fullLineBufferArrIndex++;
         };
      };
      if((file[fileCount]) == '\n') downlinePointer++;
      fileCount++;
      };
      (*linePointer_y) = (*linePointer_y) - 1;
   }else{
     while(((file[fileCount])) != '\0'){
       if((file[fileCount]) == '\n') break;
       fullLineBuffer[fullLineBufferArrIndex] = demoFileText[fileCount];
       fullLineBufferArrIndex++;
       fileCount++;
     };
   }
   int caracterCount=0;
   char curserCaracter='\0';
   while((fullLineBuffer[caracterCount]) != '\0'){
   if(caracterCount == (*linePointer_x)) break;
     caracterCount++;
   };
   (*linePointer_x)= caracterCount;
   curserCaracter= fullLineBuffer[caracterCount];
   fprintf(stdout, "%d,%d \n", (*linePointer_y), (*linePointer_x));
   fprintf(stdout, "%s : %c \n", (fullLineBuffer), curserCaracter);
  //return (fullLineBuffer);
};
//
void moveDownOneLineInFile(char *file, int *linePointer_y, int *linePointer_x, int totalLines){
  int downlinePointer=0;
  int fileCount=0;
  char fullLineBuffer[200]={'\0'};
  int  fullLineBufferArrIndex=0;
  if((*linePointer_y + 1) <= totalLines){
      while(((file[fileCount])) != '\0'){
        if(downlinePointer == (*linePointer_y) + 1){
         if((file[fileCount]) != '\n'){
           fullLineBuffer[fullLineBufferArrIndex]= (file[fileCount]);
           fullLineBufferArrIndex++;
         };
      };
      if((file[fileCount]) == '\n') downlinePointer++;
      fileCount++;
      };
      (*linePointer_y) = (*linePointer_y) + 1;
   }else{
     while(((file[fileCount])) != '\0'){
       if(downlinePointer == (*linePointer_y)){
        fullLineBuffer[fullLineBufferArrIndex] = (file[fileCount]);
        fullLineBufferArrIndex++;
       };
       if((file[fileCount]) == '\n') downlinePointer++;
       fileCount++;
     };
   }
   int caracterCount=0;
   char curserCaracter='\0';
   while((fullLineBuffer[caracterCount]) != '\0'){
   if(caracterCount == (*linePointer_x)) break;
     caracterCount++;
   };
   (*linePointer_x)= caracterCount;
   curserCaracter= fullLineBuffer[caracterCount];
   fprintf(stdout, "%d,%d \n", (*linePointer_y), (*linePointer_x));
   fprintf(stdout, "%s : %c \n", (fullLineBuffer), curserCaracter);
  //return (fullLineBuffer);
};
//
void moveLeftOnLineY(char *file, int *linePointer_y, int *linePointer_x){
   if(((*linePointer_x) - 1) >=0) (*linePointer_x)--;
     char fullLineBuffer[200]={'\0'};
     int fullLineBufferArrIndex=0;
     int fileCount=0;
     int downlinePointer=0;
     while((file[fileCount]) != '\0'){
       if(downlinePointer > (*linePointer_y)) break;
       if(downlinePointer == (*linePointer_y)){
         fullLineBuffer[fullLineBufferArrIndex]= (file[fileCount]);
         fullLineBufferArrIndex++;
       };
       if((file[fileCount]) == '\n') downlinePointer++;
       fileCount++;
     };
     int caracterCount=0;
     char curserCaracter='\0';
     while((fullLineBuffer[caracterCount]) != '\0'){
       if(caracterCount == (*linePointer_x)) break;
       caracterCount++;
     };
     (*linePointer_x)= caracterCount;
     curserCaracter= fullLineBuffer[caracterCount];
     fprintf(stdout, "%d,%d \n", (*linePointer_y), (*linePointer_x));
     fprintf(stdout, "%s : %c \n", (fullLineBuffer), curserCaracter);
};
//
void moveRightOnLineY(char *file, int *linePointer_y, int *linePointer_x){
     (*linePointer_x) = (*linePointer_x) + 1;
     char fullLineBuffer[200]={'\0'};
     int fullLineBufferArrIndex=0;
     int fileCount=0;
     int downlinePointer=0;
     while((file[fileCount]) != '\0'){
       if(downlinePointer > (*linePointer_y)) break;
       if(downlinePointer == (*linePointer_y)){
         fullLineBuffer[fullLineBufferArrIndex]= (file[fileCount]);
         fullLineBufferArrIndex++;
       };
       if((file[fileCount]) == '\n') downlinePointer++;
       fileCount++;
     };
     int caracterCount=0;
     char curserCaracter='\0';
     while((fullLineBuffer[caracterCount]) != '\0'){
       if(caracterCount == (*linePointer_x)) break;
       caracterCount++;
       if((fullLineBuffer[caracterCount]) == '\0'){
        caracterCount--;
        break;
       };
     };
     (*linePointer_x)= caracterCount;
     curserCaracter= fullLineBuffer[caracterCount];
     fprintf(stdout, "%d,%d \n", (*linePointer_y), (*linePointer_x));
     fprintf(stdout, "%s : %c \n", (fullLineBuffer), curserCaracter);
};
int main(){
  int lineCounts=0;
  int totalLines=0;
  struct linePointers linePointerVector;
  linePointerVector.linePointer_y=0;
  linePointerVector.linePointer_x=0;
  //
  while((demoFileText[lineCounts]) != '\0'){
   if(demoFileText[lineCounts] == '\n') totalLines++; 
   //fprintf(stdout, "%c \n", demoFileText[lineCounts]);
   lineCounts++;
  };
  fprintf(stdout, "total text lines = %d \n \n", totalLines);
  fprintf(stdout, "=====Full File Content=====\n");
  fprintf(stdout, "%s \n", demoFileText);
  fprintf(stdout, "=====Curser Line Is At End=====\n");
  //test 1 get user movement input eg (k= up j=down); would only print that line;
  int currentLinePointer= totalLines;
  int horizontalLineCaracterPointer=0;
  //
  char inputKey='\0'; 
  while(1){
   scanf(" %c", &inputKey);  
   if(inputKey == 'k'){
     moveUpOneLineInFile(demoFileText, &linePointerVector.linePointer_y, &linePointerVector.linePointer_x);
   };
   if(inputKey == 'j'){
     moveDownOneLineInFile(demoFileText, &linePointerVector.linePointer_y, &linePointerVector.linePointer_x, totalLines);
   };
   if(inputKey == 'l'){
     moveRightOnLineY(demoFileText, &linePointerVector.linePointer_y, &linePointerVector.linePointer_x);
   };
   //
   if(inputKey == 'h'){
     moveLeftOnLineY(demoFileText, &linePointerVector.linePointer_y, &linePointerVector.linePointer_x);
   }
  };
  return 0;
};
