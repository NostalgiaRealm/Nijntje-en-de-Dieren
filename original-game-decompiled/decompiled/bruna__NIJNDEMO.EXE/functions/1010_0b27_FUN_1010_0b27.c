
/* ==== FUN_1010_0b27 @ 1010:0b27 ==== 
 * signature: undefined __stdcall16far FUN_1010_0b27(void)
 * body: 1010:0b27-1010:0b96
 */

undefined4 __stdcall16far
FUN_1010_0b27(undefined4 param_1,char param_2,undefined1 param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TGraphicControl_virtual_2c(iVar1,uVar2,0,param_4,param_5);
  FUN_1050_17bf(iVar1,uVar2,0x59);
  FUN_1050_17e1(iVar1,uVar2,0x17);
  *(undefined2 *)(iVar1 + 0x26) = 0xa0;
  FUN_1050_1e3e(iVar1,uVar2,0);
  *(undefined1 *)(iVar1 + 0x8f) = param_3;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


