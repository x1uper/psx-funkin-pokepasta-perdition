#pragma once

#define XA_LENGTH(x) (((u64)(x) * 75) / 100 * IO_SECT_SIZE) //Centiseconds to sectors in bytes (w)

typedef struct
{
	XA_File file;
	u32 length;
} XA_TrackDef;

static const XA_TrackDef xa_tracks[] = {
	//MENU.XA
	{XA_Menu, XA_LENGTH(11295)}, //XA_GettinFreaky
	{XA_Menu, XA_LENGTH(3840)},  //XA_GameOver
	//WEEK1A.XA
	{XA_Week1A, XA_LENGTH(7685)}, //XA_Bopeebo
	{XA_Week1A, XA_LENGTH(8000)}, //XA_Fresh
	//WEEK1B.XA
	{XA_Week1B, XA_LENGTH(8667)}, //XA_Dadbattle
	{XA_Week1B, XA_LENGTH(6800)}, //XA_Tutorial
	//PD1.XA
	{XA_Pd1, XA_LENGTH(15013)}, //XA_Prologue
	{XA_Pd1, XA_LENGTH(21964)}, //XA_Strangled
	//PD2.XA
	{XA_Pd2, XA_LENGTH(16254)}, //XA_Curse
	{XA_Pd2, XA_LENGTH(9318)}, //XA_Eightf
	//PD3.XA
	{XA_Pd3, XA_LENGTH(18933)}, //XA_Malfunction
	{XA_Pd3, XA_LENGTH(20736)}, //XA_Tarnished
	//PD4.XA
	{XA_Pd4, XA_LENGTH(23474)}, //XA_Homicide
	{XA_Pd4, XA_LENGTH(23775)}, //XA_Smm
};

static const char *xa_paths[] = {
	"\\SONGS\\MENU.MUS;1",   //XA_Menu
	"\\SONGS\\WEEK1A.MUS;1", //XA_Week1A
	"\\SONGS\\WEEK1B.MUS;1", //XA_Week1B
	"\\SONGS\\PD1.MUS;1", //XA_Pd1
	"\\SONGS\\PD2.MUS;1", //XA_Pd2
	"\\SONGS\\PD3.MUS;1", //XA_Pd3
	"\\SONGS\\PD4.MUS;1", //XA_Pd4
	NULL,
};
