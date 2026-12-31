
/* ==== FUN_1068_2a43 @ 1068:2a43 ==== 
 * signature: undefined __stdcall16far FUN_1068_2a43(void)
 * body: 1068:2a43-1068:2a49;1068:2a4f-1068:2aaa
 */

void __stdcall16far
FUN_1068_2a43(uint *param_1,uint param_2,undefined2 param_3,undefined2 param_4,undefined4 param_5)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_BP;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  bool bVar7;
  undefined1 in_ZF;
  undefined2 in_stack_00000000;
  
  uVar3 = 100;
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  FUN_1068_29fe();
  iVar5 = (int)((ulong)param_1 >> 0x10);
  if ((bool)in_ZF) {
    uVar2 = 0;
    uVar6 = 0x1070;
    if (param_2 != 0) {
      bVar7 = (int)((ulong)param_2 * (ulong)*(uint *)((int)param_5 + 4) >> 0x10) != 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)(0x1070);
      if (bVar7) {
        *(uint *)&DAT_1070_0bde = uVar2;
        goto LAB_1068_2a99;
      }
      uVar2 = uVar2 / *(uint *)((int)param_5 + 4);
      uVar3 = unaff_BP;
      uVar6 = in_stack_00000000;
    }
    if (iVar5 == 0 && (uint *)param_1 == (uint *)0x0) {
      if (uVar2 != param_2) {
        *(undefined2 *)&DAT_1070_0bde = uVar3;
      }
    }
    else {
      *param_1 = uVar2;
    }
  }
  else {
LAB_1068_2a99:
    if (iVar5 != 0 || (uint *)param_1 != (uint *)0x0) {
      *param_1 = 0;
    }
  }
  return;
}


