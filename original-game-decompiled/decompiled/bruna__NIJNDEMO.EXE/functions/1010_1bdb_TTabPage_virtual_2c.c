
/* ==== TTabPage_virtual_2c @ 1010:1bdb ==== 
 * signature: undefined __stdcall16far TTabPage_virtual_2c(void)
 * body: 1010:1bdb-1010:1c50
 */

undefined4 __stdcall16far
TTabPage_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TWinControl_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  *(uint *)(iVar1 + 0x26) = *(uint *)(iVar1 + 0x26) | 1;
  FUN_1050_1672(iVar1,uVar2,5);
  FUN_1050_637b(iVar1,uVar2,0);
  FUN_1050_1cb8(iVar1,uVar2,0);
  FUN_1050_1c77(iVar1,uVar2,0);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


