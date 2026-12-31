
/* ==== TImage_virtual_2c @ 1030:3449 ==== 
 * signature: undefined __stdcall16far TImage_virtual_2c(void)
 * body: 1030:3449-1030:34d5
 */

undefined4 __stdcall16far
TImage_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TGraphicControl_virtual_2c(iVar1,uVar3,0,param_3,param_4);
  uVar5 = FUN_1068_3879(0x6c6,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0x8e) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x90) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x8e) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x8e);
  *(undefined2 *)(iVar2 + 8) = 0x372c;
  *(undefined2 *)(iVar2 + 10) = 0x1030;
  *(int *)(iVar2 + 0xc) = iVar1;
  *(undefined2 *)(iVar2 + 0xe) = uVar3;
  FUN_1050_17e1(iVar1,uVar3,0x69);
  FUN_1050_17bf(iVar1,uVar3,0x69);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


