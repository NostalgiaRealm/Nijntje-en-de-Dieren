
/* ==== TControl_virtual_2c @ 1050:139b ==== 
 * signature: undefined __stdcall16far TControl_virtual_2c(void)
 * body: 1050:139b-1050:1457
 */

undefined4 __stdcall16far
TControl_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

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
  TComponent_virtual_2c(iVar1,uVar3,0,param_3,param_4);
  *(undefined2 *)(iVar1 + 0x26) = 0xaa;
  uVar5 = FUN_1040_0e96(0x310,0x1040,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0x34) = (int)uVar5;
  *(undefined2 *)(iVar1 + 0x36) = (int)((ulong)uVar5 >> 0x10);
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x34) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x34);
  *(undefined2 *)(iVar2 + 4) = 0x1dcc;
  *(undefined2 *)(iVar2 + 6) = 0x1050;
  *(int *)(iVar2 + 8) = iVar1;
  *(undefined2 *)(iVar2 + 10) = uVar3;
  *(undefined2 *)(iVar1 + 0x38) = 0xfffa;
  *(undefined2 *)(iVar1 + 0x3a) = 0xffff;
  *(undefined1 *)(iVar1 + 0x29) = 1;
  *(undefined1 *)(iVar1 + 0x2a) = 1;
  *(undefined1 *)(iVar1 + 0x2b) = 1;
  *(undefined1 *)(iVar1 + 0x2c) = 1;
  *(undefined1 *)(iVar1 + 0x49) = 1;
  *(undefined1 *)(iVar1 + 0x2f) = 0;
  *(undefined2 *)(iVar1 + 0x3e) = 0xfff4;
  uVar4 = DAT_1070_0ab6;
  *(undefined2 *)(iVar1 + 0x44) = DAT_1070_0ab4;
  *(undefined2 *)(iVar1 + 0x46) = uVar4;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


