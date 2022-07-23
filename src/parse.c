#include "stdint.h"
#include "stdlib.h"
#include "stdio.h"

#include "ui.h"




/*
Examples:


PROOF
rule    : #key
!name   : #"Charles' key"
datetime: datetime
pubkey  : eifqheiuh83182hn1d7wdyh1b1n9h1
// I like to live dangerously
k2o3    : 0
k3o3    : 0


PROOF
rule    : #id
!name   : #"Charles' id"
name    : "Charles Rosenbauer"
datetime: datetime
old     : 0
nonce   : 809351f98dus8g9ny871y8n9edh71j
key     : #"Charles' key"
*/


void parseProof(char* text, int len){
	int* words = malloc(sizeof(int) * len);
	int  wdct  = 0;
	char last  = 0;
	int  i;
	for(i      = 0; i < len; i++){
		if((last <= ' ') && (text[i] > ' ')){
			words[wdct] = i;
			wdct++;
		}
		last = text[i];
	}
	for(i = 0; i < wdct; i++) printf("%i\n", words[i]);
	free(words);
}
