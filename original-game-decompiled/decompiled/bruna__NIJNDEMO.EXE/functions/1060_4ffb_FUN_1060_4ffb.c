
/* ==== FUN_1060_4ffb @ 1060:4ffb ==== 
 * signature: undefined __stdcall16far FUN_1060_4ffb(void)
 * body: 1060:4ffb-1060:5031
 */

undefined4 __stdcall16far FUN_1060_4ffb(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar3 = CONCAT22(local_4,local_6);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x12) == 0) {
    FUN_1060_0be2(0xf00b);
  }
  else {
    uVar3 = FUN_1060_0dd0((int)*(undefined4 *)(iVar1 + 0x10),
                          (int)((ulong)*(undefined4 *)(iVar1 + 0x10) >> 0x10),param_2);
  }
  return uVar3;
}


