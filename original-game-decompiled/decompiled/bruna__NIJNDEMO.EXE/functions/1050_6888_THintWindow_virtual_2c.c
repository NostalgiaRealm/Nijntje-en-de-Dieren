
/* ==== THintWindow_virtual_2c @ 1050:6888 ==== 
 * signature: undefined __stdcall16far THintWindow_virtual_2c(void)
 * body: 1050:6888-1050:6913
 */

undefined4 __stdcall16far
THintWindow_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uStack_e;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TCustomControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  FUN_1050_1ed5(iVar1,uVar2,0xffff,0x80);
  uVar3 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xd8) >> 0x10);
  iVar1 = (int)*(undefined4 *)(iVar1 + 0xd8);
  FUN_1040_1150((int)*(undefined4 *)(iVar1 + 7),(int)((ulong)*(undefined4 *)(iVar1 + 7) >> 0x10),
                0x687a,0x1050);
  FUN_1040_11c7((int)*(undefined4 *)(iVar1 + 7),(int)((ulong)*(undefined4 *)(iVar1 + 7) >> 0x10),8);
  FUN_1040_174e((int)*(undefined4 *)(iVar1 + 0xf),(int)((ulong)*(undefined4 *)(iVar1 + 0xf) >> 0x10)
                ,1);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_e;
  }
  return param_1;
}


