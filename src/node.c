#include "stdint.h"
#include "stdlib.h"
#include "stdio.h"

#include "proofnet.h"




Node makeNode(int peerct){
	Node ret;
	ret.peerct  = 0;
	ret.peercap = peerct;
	ret.peers   = malloc(sizeof(Peer) * peerct);
	
	return ret;
}
