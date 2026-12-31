
/* ==== THotImage_Destroy @ 1010:3802 ==== 
 * signature: undefined __stdcall16far THotImage_Destroy(void)
 * body: 1010:3802-1010:3854
 */

void __stdcall16far THotImage_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x98),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x98) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x9c),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9c) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xa0),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xa0) >> 0x10));
  TTabButton_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


