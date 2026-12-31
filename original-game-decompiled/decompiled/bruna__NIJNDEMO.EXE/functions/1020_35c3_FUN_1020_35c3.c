
/* ==== FUN_1020_35c3 @ 1020:35c3 ==== 
 * signature: undefined __stdcall16far FUN_1020_35c3(void)
 * body: 1020:35c3-1020:3642
 */

void __stdcall16far FUN_1020_35c3(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  uint uVar9;
  
  uVar8 = 0x35ce;
  FUN_1068_27e3();
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0xe) != 0 || *(int *)(iVar5 + 0x10) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0xe);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    iVar3 = (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar8);
    uVar4 = iVar3 - 1;
    if (uVar4 < 0x8000) {
      uVar9 = 0;
      while( true ) {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0xe);
        puVar1 = (undefined2 *)((int)*puVar2 + 0x14);
        uVar7 = (*(code *)*puVar1)(0x1068,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar9);
        FUN_1068_38a8(uVar7);
        if (uVar9 == uVar4) break;
        uVar9 = uVar9 + 1;
      }
    }
    FUN_1068_38a8((int)*(undefined4 *)(iVar5 + 0xe),
                  (int)((ulong)*(undefined4 *)(iVar5 + 0xe) >> 0x10));
    *(undefined2 *)(iVar5 + 0xe) = 0;
    *(undefined2 *)(iVar5 + 0x10) = 0;
  }
  return;
}


