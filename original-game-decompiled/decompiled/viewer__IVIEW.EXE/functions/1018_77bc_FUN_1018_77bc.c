
/* ==== FUN_1018_77bc @ 1018:77bc ==== 
 * signature: undefined __stdcall16far FUN_1018_77bc(undefined4 * param_1, int * param_2, int param_3, undefined4 param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1018:77bc-1018:790d
 */

void __stdcall16far
FUN_1018_77bc(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  
  uVar4 = (undefined2)((ulong)param_7 >> 0x10);
  iVar3 = (int)param_7;
  if (*(int *)(iVar3 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar1)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar2 = *(int *)(iVar3 + 0x26a);
    if (iVar2 < *param_2) {
      iVar2 = *param_2;
    }
    *param_2 = iVar2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar3);
  }
  if (*(int *)(iVar3 + 0x276) == 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar3);
  }
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(undefined2)param_4,
                param_4._2_2_,param_5,param_6,param_7);
  if (*(int *)(iVar3 + 0x276) == 0) {
    if (param_3 != 0) {
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar2 = *(int *)(iVar3 + 0x26a);
    if (iVar2 < *param_2) {
      iVar2 = *param_2;
    }
    *param_2 = iVar2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  if (*(int *)(iVar3 + 0x276) == 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  return;
}


