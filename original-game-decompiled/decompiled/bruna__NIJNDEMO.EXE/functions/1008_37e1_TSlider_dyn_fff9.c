
/* ==== TSlider_dyn_fff9 @ 1008:37e1 ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fff9(void)
 * body: 1008:37e1-1008:387a
 */

void __stdcall16far
TSlider_dyn_fff9(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  FUN_1068_27e3();
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  TControl_dyn_fff9(iVar4,uVar5,param_2,param_3,CONCAT11(extraout_AH,param_4));
  if (*(char *)(iVar4 + 0xec) != '\0') {
    iVar3 = *(int *)(iVar4 + 0xf9) - *(int *)(iVar4 + 0xf7) >> 0xf;
    uVar1 = FUN_1068_3230();
    iVar2 = (*(int *)(iVar4 + 0x22) + -0x28) - *(int *)(iVar4 + 0xf5);
    FUN_1068_2851(iVar2,iVar2 >> 0xf,uVar1,iVar3);
    iVar2 = FUN_1068_2c2c();
    FUN_1008_32a2(iVar4,uVar5,*(int *)(iVar4 + 0xf1) + *(int *)(iVar4 + 0xf7) + iVar2);
  }
  return;
}


