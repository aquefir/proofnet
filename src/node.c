#include "stdint.h"
#include "stdlib.h"
#include "stdio.h"

#include "proofnet.h"

#include "sodium.h"




Node makeNode(int peerct){
	Node ret;
	ret.peerct  = 0;
	ret.peercap = peerct;
	ret.peers   = malloc(sizeof(Peer) * peerct);
	
	crypto_sign_keypair(ret.k_pub.bytes, ret.k_sec.bytes);
	crypto_box_keypair (ret.k_aud.bytes, ret.k_sig.bytes);
	
	return ret;
}
