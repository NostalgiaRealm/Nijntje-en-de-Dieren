
/* ==== TComponent_virtual_2c @ 1060:498e ==== 
 * signature: undefined __stdcall16far TComponent_virtual_2c(void)
 * body: 1060:498e-1060:49df
 */

undefined4 __stdcall16far TComponent_virtual_2c(undefined4 param_1,char param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar1 = DAT_1070_0ab6;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 8) = DAT_1070_0ab4;
  *(undefined2 *)(iVar2 + 10) = uVar1;
  if ((int)param_3 != 0 || param_3._2_2_ != 0) {
    FUN_1060_4b42((int)param_3,param_3._2_2_,iVar2,uVar3);
  }
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


