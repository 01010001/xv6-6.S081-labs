


#include "kernel/types.h"
//#include "kernel/stat.h"
#include "user/user.h"

//#include "user/ulib.h"


int main(int argc, char *argv[]){

if(argc > 1){
	for(int i=1; i < argc; i++){
		int n;
		n = atoi(argv[1]);
		
	
			sleep(n);
		
	}
}else{
fprintf(2, "sleep: no parameters passed\n");
exit(1);
}

exit(0);
}
