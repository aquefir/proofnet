#include "stdint.h"
#include "stdio.h"
#include "string.h"

#include "ui.h"

#include "sodium.h"



int main(int ac, char** av){
	
	char* text = "I heard there was a secret chord that David played and it pleased the lord, but you don't really care for music, do ya?";
	parseProof(text, strlen(text));

	printf("PK %i\n", crypto_box_PUBLICKEYBYTES);
	printf("SK %i\n", crypto_box_SECRETKEYBYTES);
	
	/*
		crypto_secretbox_keygen(key);
		randombytes_buf(nonce, sizeof nonce);
		crypto_secretbox_easy(ciphertext, MESSAGE, MESSAGE_LEN, nonce, key);
		crypto_secretbox_open_easy(decrypted, ciphertext, CIPHERTEXT_LEN, nonce, key);
		
		
	*/
	
	printf("PK %i\n", crypto_sign_PUBLICKEYBYTES);
	printf("SK %i\n", crypto_sign_SECRETKEYBYTES);
	
	/*
		crypto_auth_keygen(key);
		crypto_auth(mac, MESSAGE, MESSAGE_LEN, key);
		crypto_auth_verify(mac, MESSAGE, MESSAGE_LEN, key);
	*/
	
	return 0;
}
