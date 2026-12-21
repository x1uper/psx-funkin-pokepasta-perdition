/*
  This Source Code Form is subject to the terms of the Mozilla Public
  License, v. 2.0. If a copy of the MPL was not distributed with this
  file, You can obtain one at http://mozilla.org/MPL/2.0/.
*/

#include "perdition.h"

#include "psx/archive.h"
#include "psx/mem.h"

//Generic Perdition background: one 510x255 picture split in two 8bpp pages
typedef struct
{
	//Stage background base structure
	StageBack back;
	
	//Textures
	Gfx_Tex tex_back0; //Left half
	Gfx_Tex tex_back1; //Right half
} Back_Perdition;

static void Back_Perdition_DrawBG(StageBack *back)
{
	Back_Perdition *this = (Back_Perdition*)back;
	
	//Slow parallax so the picture feels far away
	fixed_t fx = FIXED_MUL(stage.camera.x, FIXED_DEC(6,10));
	fixed_t fy = FIXED_MUL(stage.camera.y, FIXED_DEC(6,10));
	
	//Each half is 255x255 in the texture, drawn at 330x330
	RECT left_src  = {0, 0, 255, 255};
	RECT right_src = {0, 0, 255, 255};
	
	RECT_FIXED left_dst = {
		FIXED_DEC(-330,1) - fx,
		FIXED_DEC(-190,1) - fy,
		FIXED_DEC(330,1),
		FIXED_DEC(330,1)
	};
	RECT_FIXED right_dst = {
		FIXED_DEC(0,1) - fx,
		FIXED_DEC(-190,1) - fy,
		FIXED_DEC(330,1),
		FIXED_DEC(330,1)
	};
	
	Stage_DrawTex(&this->tex_back0, &left_src, &left_dst, stage.camera.bzoom);
	Stage_DrawTex(&this->tex_back1, &right_src, &right_dst, stage.camera.bzoom);
}

static void Back_Perdition_Free(StageBack *back)
{
	Back_Perdition *this = (Back_Perdition*)back;
	
	//Free structure
	Mem_Free(this);
}

static StageBack *Back_Perdition_New(const char *arc_path)
{
	//Allocate background structure
	Back_Perdition *this = (Back_Perdition*)Mem_Alloc(sizeof(Back_Perdition));
	if (this == NULL)
		return NULL;
	
	//Set background functions
	this->back.tick = NULL;
	this->back.draw_fg = NULL;
	this->back.draw_md = NULL;
	this->back.draw_bg = Back_Perdition_DrawBG;
	this->back.free = Back_Perdition_Free;
	
	//Load background textures
	IO_Data arc_back = IO_Read(arc_path);
	Gfx_LoadTex(&this->tex_back0, Archive_Find(arc_back, "back0.tim"), 0);
	Gfx_LoadTex(&this->tex_back1, Archive_Find(arc_back, "back1.tim"), 0);
	Mem_Free(arc_back);
	
	return (StageBack*)this;
}

StageBack *Back_Prologue_New(void) { return Back_Perdition_New("\\WEEK2\\BACK1.ARC;1"); }
StageBack *Back_Strangled_New(void) { return Back_Perdition_New("\\WEEK2\\BACK2.ARC;1"); }
StageBack *Back_Curse_New(void) { return Back_Perdition_New("\\WEEK2\\BACK3.ARC;1"); }
StageBack *Back_Eightf_New(void) { return Back_Perdition_New("\\WEEK3\\BACK1.ARC;1"); }
StageBack *Back_Malfunction_New(void) { return Back_Perdition_New("\\WEEK3\\BACK2.ARC;1"); }
StageBack *Back_Tarnished_New(void) { return Back_Perdition_New("\\WEEK3\\BACK3.ARC;1"); }
StageBack *Back_Homicide_New(void) { return Back_Perdition_New("\\WEEK4\\BACK1.ARC;1"); }
StageBack *Back_Smm_New(void) { return Back_Perdition_New("\\WEEK4\\BACK2.ARC;1"); }
