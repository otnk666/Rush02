











#ifndef __NLIST_H__
#define __NLIST_H__

struct nlist
{
	char *name;
	char *defn;
	struct nlist *next;
};

#endif
