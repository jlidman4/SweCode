#include <stdio.h>
#include <stdlib.h>

char nmptr;

char masterList;




enum Data_Types{
    STRING,
    INT,
    ARRAY,
    FUNCTION,
    CHARACTER,
    BOOLEAN,
};
enum Boolean_Op{
    AND,
    OR,
};

enum Control_Flow {
    IF,
    ELSE,
    FOR
};

const char *primitive_type[] = {
    [STRING] = "tråd",
    [INT] = "num",
    [ARRAY] = "fält",
    [FUNCTION] = "funktion",
    [CHARACTER] = "karaktär",
    [BOOLEAN] = "booleskt",
    [AND] = "och",
    [OR] = "eller",
    [IF] = "om",
    [ELSE] = "annars",
    [FOR] = "för"
    
};


int string_length(char* string){
    int length = 0;
    while(string[length] != '\0'){
        length++;
    }
    return length;
}

int string_length_without_spaces(char* string){
    int length = 0;
    int i = 0;
    while(string[i] != '\0'){
        if(string[i] != ' '){
            length++;
        }
    }
    return length;
}

char process_datatypes(enum Data_Types x){

}

char boolean_ops(enum Boolean_Op x){

}
char process_control_flows(enum Control_Flow x){

}

#define print(x) _Generic((x),                \
    enum Data_Types: process_datatypes,       \
    enum Boolean_Op: boolean_ops,             \
    enum Control_Flow: process_control_flows, \
)(x)

char transferInput(char* input, int len){
    char *temp[] = malloc(len * sizeof(char));
    for(int i = 0; i < len; i++){
        temp[i] = input[i];
    }
    char toReturn = *temp;
    return toReturn;
}
char process_input(char* line){
    char *temp_ptr;
    char *master_arr[] = malloc(string_length_without_spaces(line)*sizeof(char));
    int i = 0;
    int master_arr_counter = 0;
    while(line[i] != '\0'){
        if(line[i] != ' '){
            master_arr[master_arr_counter] = line[i];
            master_arr_counter++;
        }
        i++;
    }
    char toReturn = *master_arr;
    return toReturn;
}



int main(){
    FILE *fptr = fopen(nmptr, "r");
    char *line = NULL;
    size_t len = 0;
    if(fptr == NULL){
        printf("FEL: Kunde inte öppna filen");
        return 1;
    }
    
    if (getline(&line, &len, fptr) != -1) {
        process_input(line);
    }   


    
}