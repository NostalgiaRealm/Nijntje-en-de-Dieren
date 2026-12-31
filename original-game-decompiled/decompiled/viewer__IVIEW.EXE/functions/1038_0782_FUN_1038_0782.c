
/* ==== FUN_1038_0782 @ 1038:0782 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_0782(undefined4 param_1, undefined2 param_2)
 * body: 1038:0782-1038:07aa
 */

undefined2 __stdcall16far FUN_1038_0782(undefined4 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  
  uVar1 = SETMAPMODE(unaff_CS,param_2);
  FUN_1038_11a4((int)param_1,(int)((ulong)param_1 >> 0x10),1);
  return uVar1;
}


