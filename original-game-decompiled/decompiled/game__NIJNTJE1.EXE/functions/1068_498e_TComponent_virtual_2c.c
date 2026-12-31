
/* ==== TComponent_virtual_2c @ 1068:498e ==== 
 * signature: undefined4 __stdcall16far TComponent_virtual_2c(undefined4 param_1, char param_2, undefined4 * param_3)
 * body: 1068:498e-1068:49df
 */

undefined4 __stdcall16far TComponent_virtual_2c(undefined4 param_1,char param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1070_39b6();
  }
  uVar1 = DAT_1078_0b64;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 8) = DAT_1078_0b62;
  *(undefined2 *)((int)param_1 + 10) = uVar1;
  if (param_3 != (undefined4 *)0x0) {
    FUN_1068_4b42(param_3,param_1);
  }
  if (param_2 != '\0') {
    DAT_1078_0c6c = uStack_a;
  }
  return param_1;
}


