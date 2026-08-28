//to-do:
//obstacles and resetting position of player
//goal
//win screen

#include <stdio.h>
#include <stdlib.h>
void move(char level[8][8], int *x, int *y);

int l = 1;

struct player{
    int x;
    int y;
};

struct player p = {
    1,
    2,
};

int *px = &p.x;
int *py = &p.y;

char input;

int main(){
    char level1[8][8] = {{'#', '#', '#', '#', '#', '#', '#', '#'},
                         {'#', '.', '.', '.', '#', '.', '.', '#'},
                         {'#', 'o', '#', '.', '.', '.', '.', '#'},
    	    	         {'#', '.', '.', '.', '.', '.', '#', '#'},
    	       	         {'#', '.', '.', '.', '.', '.', '.', '#'},
    	    	         {'#', '.', '.', '#', '.', '#', '.', '#'},
    	    	         {'#', '.', '.', '.', '.', '#', '*', '#'},
            	         {'#', '#', '#', '#', '#', '#', '#', '#'}};
    
    char level2[8][8] = {{'#', '#', '#', '#', '#', '#', '#', '#'},
                         {'#', 'o', '.', '.', '.', '.', '.', '#'},
                         {'#', 'x', 'x', 'x', 'x', '.', '.', '#'},
                         {'#', '.', '.', '.', '.', '.', '.', '#'},
                         {'#', '.', '.', 'x', 'x', 'x', 'x', '#'},
                         {'#', '.', '.', '.', '.', '.', '.', '#'},
                         {'#', '.', '.', '.', '.', '*', '.', '#'},
                         {'#', '#', '#', '#', '#', '#', '#', '#'}};

    char level3[8][8] = {{'#', '#', '#', '#', '#', '#', '#', '#'},
                         {'#', '.', '.', '.', 'x', '.', 'x', '#'},
                         {'#', '.', 'x', '.', '.', '.', '.', '#'},
                         {'#', '.', 'x', 'x', '.', 'x', '.', '#'},
                         {'#', '.', 'x', '.', '.', '.', '.', '#'},
                         {'#', '.', 'x', '.', 'x', 'x', '.', '#'},
                         {'#', 'o', 'x', 'x', '*', '.', '.', '#'},
                         {'#', '#', '#', '#', '#', '#', '#', '#'}};
    
    while (1){
        printf("\033[H\033[2J");
	for (int i = 0; i < 8; i++){
	    for (int j = 0; j < 8; j++){
	        if (l == 1)
		    printf("%c", level1[i][j]);
	        if (l == 2)
		    printf("%c", level2[i][j]);
	        if (l == 3)
		    printf("%c", level3[i][j]);
	    }
	    printf("\n");
	}
	scanf("%c", &input);
        if (l == 1){
	    move(level1, px, py);
	}
	if (l == 2){
	    move(level2, px, py);
	}
	if (l == 3){
	    move(level3, px, py);
	}
	
	if (l == 5){
	    printf("\033[H\033[2J");
	    break;
	}
    }
    printf("*********\n");
    printf("*YOU WIN*\n");
    printf("*********");
}

void move(char level[8][8], int *x, int *y){
    switch (input){
	    case '>':
                if (level[*y][(*x)+1] != '#'){
                    if (level[*y][(*x)+1] == 'x'){
 		        level[*y][*x] = '.';
        		if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        		}
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
			level[*y][*x] = 'o';
    		    }
    		    else if (level[*y][(*x)+1] == '*'){
        	        l += 2;
        	        if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        	        }
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
     		    }
		    else{
		        level[*y][*x] = '.';
		        (*x)++;
		        level[*y][*x] = 'o';
		    }
       	        }
                break;
	    case '<':
	        if (level[*y][(*x)-1] != '#'){
                    if (level[*y][(*x)-1] == 'x'){
 		        level[*y][*x] = '.';
        		if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        		}
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
			level[*y][*x] = 'o';
    		    }
    		    else if (level[*y][(*x)-1] == '*'){
        	        l += 2;
        	        if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        	        }
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
     		    }
		    else{
		        level[*y][*x] = '.';
	                (*x)--;
	                level[*y][*x] = 'o';
		    }
       	        }
                break;
            case '^':
                if (level[(*y)-1][*x] != '#'){
                    if (level[(*y)-1][*x] == 'x'){
 		        level[*y][*x] = '.';
        		if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        		}
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
			level[*y][*x] = 'o';
    		    }
    		    else if (level[(*y)-1][*x] == '*'){
        	        l += 2;
        	        if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        	        }
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
     		    }
		    level[*y][*x] = '.';
		    (*y)--;
                    level[*y][*x] = 'o';
       	        }
                break;
	    case 'v':
                if (level[(*y)+1][*x] != '#'){
                    if (level[(*y)+1][*x] == 'x'){
 		        level[*y][*x] = '.';
        		if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        		}
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
			level[*y][*x] = 'o';
    		    }
    		    else if (level[(*y)+1][*x] == '*'){
        	        l += 2;
			level[*y][*x] = '.';
        	        if (l == 2){
            		    *x = 1;
	    		    *y = 1;
        	        }
			if (l == 3){
			    *x = 1;
			    *y = 6;
			}
     		    }
		    level[*y][*x] = '.';
		    (*y)++;
		    level[*y][*x] = 'o';
   	        }
                break;;
    }
}
