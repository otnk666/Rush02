











#include <stdio.h>
#define HASHSIZE 1000

int	ft_strlen(char *str);

char	*ft_strcpy(char *dest, char *src);

struct nlist *hashtab[HASHSIZE];

char *strdup(char *s)
{
	char *p;

	p = (char*)malloc(ft_strlen(s) + 1);
	if (p != NULL)
		ft_strcpy(p, s);
	return (p);
}

unsigned int hash(char *s)
{
	unsigned int hashval;

	hashval = 0;
	while (*s != '\0')
	{
		hashval = *s + 31 * hashval;
		s++;
	}
	return hashval % HASHSIZE;
}

struct nlist *lookup(char *s)
{
	struct nlist *np;
	np = hashtab[hash(s)]
	while (np != NULL)
	{
		if (ft_strcmp(s, np->name) == 0)
			return np;
		np = np->next;
	}
	return (NULL);
}

struct nlist *install(char *name, char *defn)
{
	struct nlist *np;
	unsigned int hashval;
	if ((np = lookup(name)) == NULL)
	{
		np = (struct nlist*)malloc(sizeof(*np));
		if (np == NULL || (np->name = strdup(name)) == NULL)
			return (NULL);
		hashval = hash(name);
		np->next = hashtab[hashval];
		hashtab[hashval] = np;
	}
	else
		free((void*)np->defn);
	if ((np->defn = strdup(defn)) == NULL)
		return (NULL);
	return (np);
}
