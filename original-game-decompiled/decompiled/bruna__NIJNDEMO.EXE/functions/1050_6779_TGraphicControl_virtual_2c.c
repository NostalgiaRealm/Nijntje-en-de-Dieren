
/* ==== TGraphicControl_virtual_2c @ 1050:6779 ==== 
 * signature: undefined __stdcall16far TGraphicControl_virtual_2c(void)
 * body: 1050:6779-1050:67e2
 */

undefined4 __stdcall16far
TGraphicControl_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  uVar3 = FUN_1040_178a(0x96,0x1050,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0x8a) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x8c) = (int)((ulong)uVar3 >> 0x10);
  FUN_1050_1364((int)*(undefined4 *)(iVar1 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x8a) >> 0x10),iVar1,uVar2);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


