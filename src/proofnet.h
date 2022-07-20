#ifndef __PROOFNET_HEADER__
#define __PROOFNET_HEADER__


#include "stdint.h"


typedef struct{
	uint8_t		bytes[32];
}Hash;

typedef struct{
	uint8_t		bytes[32];
}Key32;

typedef struct{
	uint8_t		bytes[64];
}Key64;





typedef struct{
	uint32_t	ip;
	uint16_t	port;
	
	Key32		k_pub, k_aud;
	int			reliability;
}Peer;

typedef struct{
	Key64	k_sig;
	Key32	k_sec, k_pub, k_aud;
	
	Peer*	peers;
	int		peerct, peercap;
}Node;







typedef struct{
	Hash		hash;
	uint8_t*	bytes;
	int			size;
}File;

typedef struct{
	File		file;
	int			header;
	int			entry;
}Rule;

typedef struct{
	Hash		hash;
	Hash		rule;
	uint16_t	size;
	uint16_t	refct;
}ProofHeader;

typedef struct{
	File			file;
	ProofHeader*	head;
	uint16_t		payload;
}Proof;


typedef struct{
	File			file;
	/*
		This should be a bundle of a bunch of useful data, such as:
		* list of rules/proofs/files/catalogs and their hashes
		* ip addresses and user pubkeys helpful in locating them
		* useful tags, other data helpful for search
		
		Data in the catalog might use a 32 bit data type id with some default
		standards, but otherwise unspecified. For example, tag=0 might be
		simple search tags, tag=1 might be an ordered list with some text
		annotations or something, and everything else is left up to whatever
		standards people devise for organizing data.
	*/
}Catalog;


/*
	TODO:
	* add local database for proofs, rules, catalogs, and files
		* hash-based lookup (easy)
		* sql-style lookup (a little harder)
	* add local search engine system
		* catalog search
		* hash-based search
		* lookup-based search
*/


#endif
