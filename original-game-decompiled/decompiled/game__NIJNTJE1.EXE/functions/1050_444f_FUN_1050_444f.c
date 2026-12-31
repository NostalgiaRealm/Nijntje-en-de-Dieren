
/* ==== FUN_1050_444f @ 1050:444f ==== 
 * signature: undefined __stdcall16far FUN_1050_444f(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1050:444f-1050:44ce;1050:44e3-1050:453c
 */

void __stdcall16far
FUN_1050_444f(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  undefined2 uStack_1c;
  undefined1 *puStack_1a;
  undefined2 uStack_18;
  undefined4 local_e;
  undefined4 *local_a;
  int iStack_8;
  
  local_a = DAT_1078_0740;
  iStack_8 = DAT_1078_0742;
  while( true ) {
    if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
      FUN_1050_241c(0xf01f);
      return;
    }
    local_e = (undefined4 *)CONCAT22(iStack_8,local_a);
    if (param_4 == *(int *)(local_a + 1)) break;
    puVar1 = (undefined2 *)((int)local_a + 6);
    iStack_8 = *(int *)(local_a + 2);
    local_a = (undefined4 *)*puVar1;
  }
  puVar1 = (undefined2 *)((int)*local_e + 0xc);
  uStack_18 = 0x449d;
  puVar7 = (undefined4 *)(*(code *)*puVar1)();
  uStack_18 = 0x4445;
  uStack_1c = DAT_1078_0c6c;
  puVar1 = (undefined2 *)((int)*puVar7 + 0x40);
  DAT_1078_0c6c = (undefined4 *)&uStack_1c;
  puStack_1a = &stack0xfffe;
  puVar2 = (undefined4 *)puVar7;
  (*(code *)*puVar1)();
  DAT_1078_0c6c = puVar2;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1070_3953((undefined4 *)*(undefined4 *)(iVar3 + 4));
  *(undefined2 *)(iVar3 + 4) = (undefined4 *)puVar7;
  *(undefined2 *)(iVar3 + 6) = (int)((ulong)puVar7 >> 0x10);
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 4);
  *(undefined2 *)(iVar4 + 4) = 0x4647;
  *(undefined2 *)(iVar4 + 6) = 0x1050;
  *(int *)(iVar4 + 8) = iVar3;
  *(undefined2 *)(iVar4 + 10) = uVar5;
  FUN_1050_4647(param_1);
  return;
}


