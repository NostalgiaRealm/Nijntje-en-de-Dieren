
/* ==== TMetafile_Destroy @ 1040:48f3 ==== 
 * signature: undefined __stdcall16far TMetafile_Destroy(void)
 * body: 1040:48f3-1040:491f
 */

void __stdcall16far TMetafile_Destroy(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  FUN_1040_48bc((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  TClipboard_Destroy((int)param_1,uVar2,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


