
/* ==== FUN_1018_644a @ 1018:644a ==== 
 * signature: undefined __stdcall16far FUN_1018_644a(undefined4 param_1, undefined4 * param_2, int param_3, int param_4)
 * body: 1018:644a-1018:64d4
 */

void __stdcall16far FUN_1018_644a(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 0x5c) != 0 || *(int *)((int)param_1 + 0x5a) != 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x30);
    uVar5 = (*(code *)*puVar1)();
    iVar3 = (int)((ulong)uVar5 >> 0x10);
    iVar2 = (int)uVar5;
    if ((((iVar2 != param_3 + 0x3c) || (iVar3 != param_4)) &&
        ((iVar2 != param_3 + 0x42 || (iVar3 != param_4)))) &&
       ((((iVar2 != param_3 + 0x48 || (iVar3 != param_4)) &&
         ((iVar2 != param_3 + 0x4e || (iVar3 != param_4)))) &&
        (((iVar2 != param_3 + 0x54 || (iVar3 != param_4)) &&
         ((iVar2 != param_3 + 0x5a || (iVar3 != param_4)))))))) {
      FUN_1000_c72c(CONCAT22(param_4,param_3),iVar2,iVar3);
    }
  }
  return;
}


