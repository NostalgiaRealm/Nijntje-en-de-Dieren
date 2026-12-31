
/* ==== TMenu_Destroy @ 1048:1822 ==== 
 * signature: undefined __stdcall16far TMenu_Destroy(void)
 * body: 1048:1822-1048:184e
 */

void __stdcall16far TMenu_Destroy(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
  FUN_1068_38a8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  TComponent_Destroy((int)param_1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


