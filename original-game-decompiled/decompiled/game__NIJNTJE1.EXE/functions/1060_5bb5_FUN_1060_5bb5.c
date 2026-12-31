
/* ==== FUN_1060_5bb5 @ 1060:5bb5 ==== 
 * signature: undefined __stdcall16far FUN_1060_5bb5(undefined4 param_1, int param_2, int param_3)
 * body: 1060:5bb5-1060:5bfa
 */

void __stdcall16far FUN_1060_5bb5(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0fa7((undefined4 *)*(undefined4 *)((int)param_1 + 0x22),param_2,param_3);
  uVar1 = *(undefined4 *)((int)param_1 + 0x22);
  if ((*(int *)((int)uVar1 + 8) == 0) &&
     (uVar3 = (undefined2)((ulong)DAT_1078_1792 >> 0x10), iVar2 = (int)DAT_1078_1792,
     *(int *)(iVar2 + 0x43) != 0 || *(int *)(iVar2 + 0x45) != 0)) {
    FUN_1058_6ad2((undefined4 *)*(undefined4 *)(iVar2 + 0x43));
  }
  return;
}


