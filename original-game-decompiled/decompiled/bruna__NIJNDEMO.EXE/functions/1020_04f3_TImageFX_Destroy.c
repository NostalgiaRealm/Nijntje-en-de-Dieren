
/* ==== TImageFX_Destroy @ 1020:04f3 ==== 
 * signature: undefined __stdcall16far TImageFX_Destroy(void)
 * body: 1020:04f3-1020:0563
 */

void __stdcall16far TImageFX_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xc4),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xc4) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xd1),
                (int)((ulong)*(undefined4 *)(iVar1 + 0xd1) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x97),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x97) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x9b),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9b) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x9f),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9f) >> 0x10));
  TTabButton_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


