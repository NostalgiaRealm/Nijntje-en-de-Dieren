
/* ==== TSlider_dyn_fffa @ 1008:36b0 ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fffa(void)
 * body: 1008:36b0-1008:37ab
 */

void __stdcall16far
TSlider_dyn_fffa(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
                char param_5)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  
  FUN_1068_27e3();
  uVar1 = CONCAT11(extraout_AH,param_5);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  TControl_dyn_fffa(iVar4,uVar6,param_2,param_3,CONCAT11(extraout_AH,param_4),uVar1);
  if (param_5 == '\0') {
    iVar5 = iVar4 + 0xe0;
    uVar1 = uVar6;
    uVar7 = FUN_1060_066e(param_2,param_3);
    iVar5 = PTINRECT(0x1060,uVar7,iVar5);
    if (iVar5 != 0) {
      *(undefined1 *)(iVar4 + 0xec) = 1;
      uVar7 = FUN_1060_066e(param_2,param_3);
      *(undefined2 *)(iVar4 + 0xed) = (int)uVar7;
      *(undefined2 *)(iVar4 + 0xef) = (int)((ulong)uVar7 >> 0x10);
      *(undefined2 *)(iVar4 + 0xf1) = *(undefined2 *)(iVar4 + 0xfb);
      return;
    }
  }
  uVar7 = FUN_1060_066e(0,0);
  *(undefined2 *)(iVar4 + 0xed) = (int)uVar7;
  *(undefined2 *)(iVar4 + 0xef) = (int)((ulong)uVar7 >> 0x10);
  *(undefined2 *)(iVar4 + 0xf1) = 0;
  iVar3 = *(int *)(iVar4 + 0xf9) - *(int *)(iVar4 + 0xf7) >> 0xf;
  uVar2 = FUN_1068_3230(uVar1);
  iVar5 = (*(int *)(iVar4 + 0x22) + -0x28) - *(int *)(iVar4 + 0xf5);
  FUN_1068_2851(uVar1,iVar5,iVar5 >> 0xf,uVar2,iVar3);
  iVar5 = FUN_1068_2c2c();
  FUN_1008_32a2(iVar4,uVar6,*(int *)(iVar4 + 0xf7) + iVar5);
  return;
}


