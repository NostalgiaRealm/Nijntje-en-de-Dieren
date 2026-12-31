
/* ==== FUN_1000_1b46 @ 1000:1b46 ==== 
 * signature: undefined1 * __cdecl16far FUN_1000_1b46(byte * param_1, undefined2 param_2)
 * body: 1000:1b46-1000:1ba8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __cdecl16far FUN_1000_1b46(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  int unaff_BP;
  undefined2 unaff_SS;
  int local_8 [2];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  uVar1 = FUN_1000_1d64(0,param_1,param_2,local_8,unaff_SS,(double *)0x10086abe);
  DAT_1008_6ab8 = local_8[0] - (int)param_1;
  DAT_1008_6ab7 = 0;
  if ((uVar1 & 4) != 0) {
    DAT_1008_6ab7 = 2;
  }
  if ((uVar1 & 1) != 0) {
    DAT_1008_6ab7 = DAT_1008_6ab7 | 1;
  }
  DAT_1008_6ab6 = (uVar1 & 2) != 0;
  return (undefined1 *)&DAT_1008_6ab6;
}


