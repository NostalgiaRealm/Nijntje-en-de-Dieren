
/* ==== FUN_1018_59ee @ 1018:59ee ==== 
 * signature: undefined __stdcall16far FUN_1018_59ee(undefined4 * param_1, int * param_2, int param_3, undefined4 param_4, undefined2 param_5, undefined2 param_6, undefined4 param_7)
 * body: 1018:59ee-1018:5b13
 */

void __stdcall16far
FUN_1018_59ee(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4,undefined2 param_5,
             undefined2 param_6,undefined4 param_7)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_7 >> 0x10);
  iVar4 = (int)param_7;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar4 + 0x276) == 0) {
    if (param_3 != 0) {
      puVar2 = (undefined2 *)((int)*param_1 + 0x30);
      (*(code *)*puVar2)();
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar3 = *(int *)(iVar4 + 0x26a);
    if (iVar3 < *param_2) {
      iVar3 = *param_2;
    }
    *param_2 = iVar3;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6,iVar4);
  }
  uVar1 = *(undefined2 *)(iVar4 + 0x25a);
  if (*(int *)((undefined4 *)param_1 + 0x16) != 9) {
    *(undefined2 *)(iVar4 + 0x25a) = *(undefined2 *)((undefined4 *)param_1 + 0x16);
  }
  FUN_1018_4b00(param_1,(int *)param_2,(int)((ulong)param_2 >> 0x10),param_3,(undefined2)param_4,
                param_4._2_2_,param_5,param_6,param_7);
  *(undefined2 *)(iVar4 + 0x25a) = uVar1;
  if (*(int *)(iVar4 + 0x276) == 0) {
    if (param_3 != 0) {
      unaff_CS = 0x1000;
      FUN_1000_a35c();
    }
    iVar4 = *(int *)(iVar4 + 0x26a);
    if (iVar4 < *param_2) {
      iVar4 = *param_2;
    }
    *param_2 = iVar4;
    puVar2 = (undefined2 *)((int)*param_1 + 0x14);
    (*(code *)*puVar2)(unaff_CS,param_1,param_2,param_4,param_5,param_6,param_7);
  }
  return;
}


