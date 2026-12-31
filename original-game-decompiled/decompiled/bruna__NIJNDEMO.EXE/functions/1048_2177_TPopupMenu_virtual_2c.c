
/* ==== TPopupMenu_virtual_2c @ 1048:2177 ==== 
 * signature: undefined __stdcall16far TPopupMenu_virtual_2c(void)
 * body: 1048:2177-1048:21d6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __stdcall16far
TPopupMenu_virtual_2c(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TMenu_virtual_2c(iVar1,uVar2,0,param_3,param_4);
  *(undefined2 *)(iVar1 + 0x1e) = *(undefined2 *)((int)DAT_1070_1580 + 0x1a);
  *(undefined1 *)(iVar1 + 0x25) = 1;
  FUN_1048_2116((int)_DAT_1070_155e,(int)((ulong)_DAT_1070_155e >> 0x10),iVar1,uVar2);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


