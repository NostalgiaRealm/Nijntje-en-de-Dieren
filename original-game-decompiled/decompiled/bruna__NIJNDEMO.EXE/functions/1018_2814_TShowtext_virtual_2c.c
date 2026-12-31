
/* ==== TShowtext_virtual_2c @ 1018:2814 ==== 
 * signature: undefined __stdcall16far TShowtext_virtual_2c(void)
 * body: 1018:2814-1018:2899
 */

undefined4 __stdcall16far
TShowtext_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uStack_a;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TGraphicControl_virtual_2c(iVar2,uVar3,0,param_3,param_4);
  uVar1 = *(uint *)(iVar2 + 0x26);
  *(uint *)(iVar2 + 0x26) = uVar1 | 0x40;
  uVar4 = FUN_1060_1be2(0x3c9,0x1060,CONCAT11((char)(uVar1 >> 8),1));
  *(undefined2 *)(iVar2 + 0x8e) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x90) = (int)((ulong)uVar4 >> 0x10);
  *(undefined1 *)(iVar2 + 0x93) = 1;
  *(undefined1 *)(iVar2 + 0x94) = 1;
  *(undefined1 *)(iVar2 + 0x9b) = 0;
  *(undefined2 *)(iVar2 + 0x99) = 0;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


