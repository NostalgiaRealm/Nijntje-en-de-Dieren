
/* ==== FUN_1030_15ae @ 1030:15ae ==== 
 * signature: undefined __stdcall16far FUN_1030_15ae(void)
 * body: 1030:15ae-1030:161c
 */

void __stdcall16far
FUN_1030_15ae(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 4) != 0 || *(int *)(iVar4 + 6) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 4);
    uVar8 = (undefined2)((ulong)puVar2 >> 0x10);
    puVar5 = (undefined4 *)puVar2;
    puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
    iVar3 = (*(code *)*puVar1)();
    if (iVar3 != 0) {
      puVar2 = (undefined4 *)*(undefined4 *)(iVar4 + 4);
      uVar9 = (undefined2)((ulong)puVar2 >> 0x10);
      puVar6 = (undefined4 *)puVar2;
      puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
      iVar3 = (*(code *)*puVar1)();
      if (iVar3 != 0) {
        uVar8 = FUN_1030_10bc(iVar4,uVar7,param_2,puVar6,uVar9,puVar5,uVar8);
        FUN_1040_6e94((int)*(undefined4 *)(iVar4 + 8),
                      (int)((ulong)*(undefined4 *)(iVar4 + 8) >> 0x10),uVar8,param_3,param_4,param_5
                      ,param_6);
      }
    }
  }
  return;
}


