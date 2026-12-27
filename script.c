#include <stdio.h>

char demoFileText[]="0 this is a text file that simulates how a real file work \n1 How are you doing today\n2 Its a lovely weather we are having \n3 I just love to learn new things";

int main(){
  int lineCounts=0;
  int totalLines=0;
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
     if((currentLinePointer - 1) >= 0){
       int downlinePointer=0;
       int fileCount=0;
       char fullLineBuffer[200]={'\0'};
       int  fullLineBufferArrIndex=0;
       while((demoFileText[fileCount]) != '\0'){
         if(downlinePointer == (currentLinePointer - 1)){
          if(demoFileText[fileCount] != '\n'){
            fullLineBuffer[fullLineBufferArrIndex]= demoFileText[fileCount];
            fullLineBufferArrIndex++;
          };
        };
        if(demoFileText[fileCount] == '\n') downlinePointer++;
        fileCount++;
       };
       currentLinePointer = currentLinePointer - 1;
       fprintf(stdout, "line pointer points to line -> %d \n", currentLinePointer);
       fprintf(stdout, "%s \n", fullLineBuffer);
     }else{
      char fullLineBuffer[200]={'\0'};
      int  fullLineBufferArrIndex=0;
      int fileCount=0;
      while((demoFileText[fileCount]) != '\0'){
        if(demoFileText[fileCount] == '\n') break;
        fullLineBuffer[fullLineBufferArrIndex] = demoFileText[fileCount];
        fullLineBufferArrIndex++;
        fileCount++;
      };
      fprintf(stdout, "line pointer points to line -> %d \n", currentLinePointer);
      fprintf(stdout, "%s \n", fullLineBuffer);
     }
   };
   if(inputKey == 'j'){
     char fullLineBuffer[200]={'\0'};     
     int  fullLineBufferArrIndex=0;
     int fileCount=0;
     int downlinePointer=0;
     if((currentLinePointer + 1) <= totalLines){
       while((demoFileText[fileCount]) != '\0'){
         if(downlinePointer == (currentLinePointer + 1 )){
            if(demoFileText[fileCount] != '\n'){
             fullLineBuffer[fullLineBufferArrIndex]= demoFileText[fileCount];
             fullLineBufferArrIndex++;
            };
          };
          if(demoFileText[fileCount] == '\n') downlinePointer++;
          fileCount++;
       };
       currentLinePointer = currentLinePointer + 1;
       fprintf(stdout, "line pointer points to line -> %d \n", currentLinePointer);
       fprintf(stdout, "%s \n", fullLineBuffer);
    }else{
      char fullLineBuffer[200]={'\0'};    
      int fullLineBufferArrIndex=0;
      int fileCount=0;
      int downlinePointer=0;
      while((demoFileText[fileCount]) != '\0'){
        if(downlinePointer == currentLinePointer){
          fullLineBuffer[fullLineBufferArrIndex]= demoFileText[fileCount];
          fullLineBufferArrIndex++;
        }; 
        if(demoFileText[fileCount] == '\n') downlinePointer++;
        fileCount++;
      };
      fprintf(stdout, "line pointer points to line -> %d \n", currentLinePointer);
      fprintf(stdout, "%s \n", fullLineBuffer);
    };
   };
   if(inputKey == 'l'){
     horizontalLineCaracterPointer++;
     char fullLineBuffer[200]={'\0'};
     int fullLineBufferArrIndex=0;
     int fileCount=0;
     int downlinePointer=0;
     while((demoFileText[fileCount]) != '\0'){
       if(downlinePointer > currentLinePointer) break;
       if(downlinePointer == currentLinePointer){
         fullLineBuffer[fullLineBufferArrIndex]= demoFileText[fileCount];
         fullLineBufferArrIndex++;
       };
       if(demoFileText[fileCount] == '\n') downlinePointer++;
       fileCount++;
     };
     int caracterCount=0;
     char curserCaracter='\0';
     while((fullLineBuffer[caracterCount]) != '\0'){
       if(caracterCount == horizontalLineCaracterPointer) break;
       caracterCount++;
     };
     horizontalLineCaracterPointer= caracterCount;
     curserCaracter= fullLineBuffer[caracterCount];
     fprintf(stdout, "horizontal right line pointer points to caracter at index -> %d \n", horizontalLineCaracterPointer);
     fprintf(stdout, "%c \n", curserCaracter);
   };
   //
   if(inputKey == 'h'){
     if((horizontalLineCaracterPointer - 1) >=0) horizontalLineCaracterPointer--;
     char fullLineBuffer[200]={'\0'};
     int fullLineBufferArrIndex=0;
     int fileCount=0;
     int downlinePointer=0;
     while((demoFileText[fileCount]) != '\0'){
       if(downlinePointer > currentLinePointer) break;
       if(downlinePointer == currentLinePointer){
         fullLineBuffer[fullLineBufferArrIndex]= demoFileText[fileCount];
         fullLineBufferArrIndex++;
       };
       if(demoFileText[fileCount] == '\n') downlinePointer++;
       fileCount++;
     };
     int caracterCount=0;
     char curserCaracter='\0';
     while((fullLineBuffer[caracterCount]) != '\0'){
       if(caracterCount == horizontalLineCaracterPointer) break;
       caracterCount++;
     };
     horizontalLineCaracterPointer= caracterCount;
     curserCaracter= fullLineBuffer[caracterCount];
     fprintf(stdout, "horizontal left line pointer points to caracter at index -> %d \n", horizontalLineCaracterPointer);
     fprintf(stdout, "%c \n", curserCaracter);
   }
  };
  return 0;
};
