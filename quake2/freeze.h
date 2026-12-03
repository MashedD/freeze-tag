typedef struct freeze_state_s {
	int	score;
	int	thawed;
	float	win_time;
	qboolean	update;
	float	last_update;
	int	frozen;
	int	alive;
	float	break_time;
	qboolean	ready;
} freeze_state_t;

extern freeze_state_t freeze[5];

typedef struct hnode {
	struct pnode*	entries;
	int	cur;
	int	num;
} hndnode;

typedef struct pnode {
	char*	text;
	int	align;
	void*	arg;
	void	(*selectfunc)(edict_t* ent, struct pnode* entry);
} pmenunode;

typedef struct map_list_entry_s {
	char*	name;
	char*	gravity;
	int	light;
	qboolean	did;
	qboolean	hook;
} map_list_entry_t;

extern map_list_entry_t maplist[64];

enum team_enum {
	red, blue, green, yellow, none };
static char*	freeze_team[] = {"Red", "Blue", "Green", "Yellow", "None"};
extern int	endMapIndex;

void gibThink(edict_t* ent);
