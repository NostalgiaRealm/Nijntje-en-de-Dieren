
/* ==== FUN_1030_986e @ 1030:986e ==== 
 * signature: undefined __stdcall16far FUN_1030_986e(undefined4 * param_1, int param_2, int param_3)
 * body: 1030:986e-1030:989d
 */

void __stdcall16far FUN_1030_986e(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = ((undefined4 *)param_1)[0xb];
  uVar4 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_3 * 6;
  if (*(int *)(iVar2 + 2) != param_2) {
    *(int *)(iVar2 + 2) = param_2;
    FUN_1030_9990((undefined4 *)param_1,uVar3);
  }
  return;
}


