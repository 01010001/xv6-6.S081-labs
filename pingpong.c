#include "kernel/types.h"
#include "user/user.h"

int main(int argc, char *argv[]){

	int p[2];
	int p2[2];
	pipe(p);
	pipe(p2);
	//close(p[0]);
	char a = 'a';
	fprintf(1, "\n%x\n", a);
	//close(p[0]);
	write(p[1], &a , 1);
	close(p[1]);
	//wait(0);
	//close(p[1]);
	if(fork() == 0){


		//close(0);
		char b;
		close(p[1]);
		read(p[0], &b, 1);
		close(p[0]);
		//wait(0);
		fprintf(1,"\nchild read's byte:%x\n", b);
		
		close(p2[0]);
		write(p2[1], &b, 1);
		//wait(0);
		//close(p[0]);
		close(p2[1]);

		int pid = getpid();
		fprintf(1, "\n%d: received ping\n child byte:%x\n", &pid, b);
		exit(0);
		
	}

	wait(0);
	char c;
	close(p2[1]);
	read(p2[0], &c, 1);
	close(p2[0]);
	//wait(0);
	int pid = getpid();
	fprintf(1, "\n%d: received pong\n parent byte:%x\n", &pid, c);
	//wait(0);
	exit(0);
}
