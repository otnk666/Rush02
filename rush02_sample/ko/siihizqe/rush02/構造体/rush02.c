#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

typedef struct node{
	char			*key;
	char			*value;
	struct node*	next;
}node_t;

static node_t gHead;

void printfTable(){
	node_t* pNode = NULL;
	pNode = &gHead;
	while(pNode != NULL){
		printf("key:%s value:%s\n", pNode->key, pNode->value);
		pNode = pNode->next;
			
		}
	
	printf("\n");
	return;
}

node_t *initNode(char *value, char *key){
	node_t* pNode = NULL;
	char  *s_val = NULL;
	char  *s_key = NULL;
	int i = 0;
	pNode = (node_t*)malloc(sizeof(node_t));
	if(pNode == NULL){
		printf("init malloc error\n");
		return NULL;
	}
	s_val = (char*)malloc(strlen(value)+1);
	s_key = (char*)malloc(strlen(key)+1);
	while (s_val[i])
	{
		s_val[i] = value[i];
		i++;
	}
	s_val[i] ='\0';
	i = 0;
	while (s_key[i])
	{
		s_key[i] = key[i];
		i++;
	}
	s_key[i] ='\0';
	pNode->value = s_val;
	pNode->key = s_key;
	pNode->next = NULL;
	write(1,"ok1",3);
	return pNode;
}

void registerKeyVal(char* key, char* value){
	node_t* pNode = NULL;
	node_t* pPreNode = NULL;
	char  *s_val = NULL;
	char  *s_key = NULL;
	int i;

	s_val = (char*)malloc(strlen(value)+1);
	if(s_val == NULL){
		printf("init malloc error\n");
		return ;
	}
	s_key = (char*)malloc(strlen(key)+1);
	if(s_key == NULL){
		printf("init malloc error\n");
		return ;
	}
	
	//連結リストが存在した場合
	pNode = gHead.next;
	pPreNode = pNode;
	while(pNode != NULL){
		if(strcmp(pNode->key, key) == 0){
			while (s_val[i])
				{
					s_val[i] = value[i];
					i++;
				}
			pNode->value = s_val;
			printf("Reregistered\n");
			printfTable();
			return;
		}
		pPreNode = pNode;
		pNode = pNode->next;
	}
	pPreNode->next = initNode(value, key);
	//error chkはなし
	write(1,"ok2",3);
	printf("Registered\n");
	printfTable();
	return;
}

void init_head(void)
{
    gHead.key = NULL;
	gHead.value = NULL;
    gHead.next = NULL;
}
int main(){

	init_head();
	registerKeyVal("1", "one");
	write(1,"\nlast",5);
	return 0;
}