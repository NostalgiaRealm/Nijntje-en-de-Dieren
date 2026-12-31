
/* ==== FUN_1030_00ad @ 1030:00ad ==== 
 * signature: undefined __cdecl16near FUN_1030_00ad(void)
 * body: 1030:00ad-1030:014e
 */

void __cdecl16near FUN_1030_00ad(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_1a;
  undefined2 local_18;
  undefined1 local_16;
  undefined1 local_12 [16];
  
  DAT_1070_142e = REGISTERWINDOWMESSAGE(unaff_CS,0x24e);
  DAT_1070_1430 = REGISTERWINDOWMESSAGE(0x1340,0x25b);
  DAT_1070_1432 = FUN_1068_3879(0x22,0x1030,1);
  local_1a = DAT_1070_0bf2;
  local_18 = 0;
  local_16 = 0;
  uVar1 = FUN_1068_0c23(0,&local_1a,unaff_SS,0x26f,0x1070,local_12,unaff_SS);
  DAT_1070_01c0 = GLOBALADDATOM(0x1068,uVar1);
  local_1a = DAT_1070_0bf2;
  local_18 = 0;
  local_16 = 0;
  uVar1 = FUN_1068_0c23(0,&local_1a,unaff_SS,0x27e,0x1070,local_12,unaff_SS);
  DAT_1070_01be = GLOBALADDATOM(0x1068,uVar1);
  FUN_1068_0498(0x82,0x1030);
  return;
}


