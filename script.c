#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>


char *demoFileText="A is for apple \nB is for ball\nC is for camaro \nD is for dog \nE is for egg \nF is for ferrary \nG is for God \nH is for honder \nI is ice \nJ is for jesus\nK is for king \nL is for lagos \nM is for musa \nN is for name\nO is for orange";
//
struct linePointers{
  int linePointer_y;
  int linePointer_x;
};
//draw to screen
void drawScreenBuffer(char *frame_buffer_p, char *editorFile_p, int *linePointer_y, int *linePointer_x, int isUp){
    //clear frame buffer
    for(int i=0; i<4096; i++){
      (frame_buffer_p[i])= '\0';
    };
    //test let screen max height be 5 lines
    int fileCount=0;
    int fileLinesCount=0;
    int frameBufferLinesAdded=0;
    int fileNewLinesAdded=0;
    if(isUp){
      while((editorFile_p[fileCount]) != '\0'){
        if(fileLinesCount >= (*linePointer_y)){
          (frame_buffer_p[frameBufferLinesAdded])= (editorFile_p[fileCount]);
          if((editorFile_p[fileCount]) == '\n') fileNewLinesAdded++;
          frameBufferLinesAdded++;
        };
        if((fileNewLinesAdded == 5) && (editorFile_p[fileCount]) == '\n') break;
        if((editorFile_p[fileCount]) == '\n') fileLinesCount++;
        fileCount++;
     };
    }else{
     while((editorFile_p[fileCount]) != '\0'){
        if(fileLinesCount >= ((*linePointer_y) - 4)){
          (frame_buffer_p[frameBufferLinesAdded])= (editorFile_p[fileCount]);
          if((editorFile_p[fileCount]) == '\n') fileNewLinesAdded++;
          frameBufferLinesAdded++;
        };
        if((fileNewLinesAdded == 5) && (editorFile_p[fileCount]) == '\n') break;
        if((editorFile_p[fileCount]) == '\n') fileLinesCount++;
        fileCount++;
     };
    };
    fprintf(stdout, "=======Screen Buffer=======\n");
    fprintf(stdout, "%s \n", (frame_buffer_p));
    fprintf(stdout, "=======End=======\n");
};
//move between file lines
void moveUpOneLineInFile(char *file, int *linePointer_y, int *linePointer_x, char *frame_buffer_p){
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
   fprintf(stdout, "%s : %c \n", fullLineBuffer, curserCaracter);
   if((*linePointer_y) >= 1){
     drawScreenBuffer(frame_buffer_p, file, linePointer_y, linePointer_x, 1);
   };
   //return (fullLineBuffer);
};
//
void moveDownOneLineInFile(char *file, int *linePointer_y, int *linePointer_x, int totalLines, char *frame_buffer_p){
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
   fprintf(stdout, "%s : %c \n", fullLineBuffer, curserCaracter);
   if((*linePointer_y) >= 5){
   drawScreenBuffer(frame_buffer_p, file, linePointer_y, linePointer_x, 0);
   };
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
     fprintf(stdout, "%s : %c \n", fullLineBuffer, curserCaracter);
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
     fprintf(stdout, "%s : %c \n", fullLineBuffer, curserCaracter);
};
int main(){
  char *frameBuffer_p= (char*)malloc(4096);
  if(!frameBuffer_p){ 
    fprintf(stdout, "failed to allocate frameBuffer memory"); 
    return 1;
  };
  int frameLength= 0;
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
  fprintf(stdout, "\033[?25h \n");
  //test 1 get user movement input eg (k= up j=down); would only print that line;
  int currentLinePointer= totalLines;
  int horizontalLineCaracterPointer=0;
  //
  char inputKey='\0'; 
  while(1){
   scanf(" %c", &inputKey);  
   if(inputKey == 'k'){
     moveUpOneLineInFile(demoFileText, &linePointerVector.linePointer_y, &linePointerVector.linePointer_x, frameBuffer_p);
   };
   if(inputKey == 'j'){
     moveDownOneLineInFile(demoFileText, &linePointerVector.linePointer_y, &linePointerVector.linePointer_x, totalLines, frameBuffer_p);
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
