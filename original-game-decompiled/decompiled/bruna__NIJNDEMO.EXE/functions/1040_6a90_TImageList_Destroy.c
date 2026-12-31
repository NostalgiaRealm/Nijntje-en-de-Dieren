
/* ==== TImageList_Destroy @ 1040:6a90 ==== 
 * signature: undefined __stdcall16far TImageList_Destroy(void)
 * body: 1040:6a90-1040:6ad8
 */

void __stdcall16far TImageList_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0xe),(int)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10)
               );
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x12),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x12) >> 0x10));
  FUN_1068_38a8((int)*(undefined4 *)(iVar1 + 0x16),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x16) >> 0x10));
  TClipboard_Destroy(iVar1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


