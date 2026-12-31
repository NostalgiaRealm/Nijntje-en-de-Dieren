
/* ==== TTimer_virtual_2c @ 1030:380a ==== 
 * signature: undefined __stdcall16far TTimer_virtual_2c(void)
 * body: 1030:380a-1030:3868
 */

undefined4 __stdcall16far
TTimer_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TComponent_virtual_2c(iVar2,uVar3,0,param_3,param_4);
  *(undefined1 *)(iVar2 + 0x1a) = 1;
  *(undefined2 *)(iVar2 + 0x1c) = 1000;
  uVar1 = FUN_1058_1554(0x38ad,0x1030,iVar2,uVar3);
  *(undefined2 *)(iVar2 + 0x1e) = uVar1;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


