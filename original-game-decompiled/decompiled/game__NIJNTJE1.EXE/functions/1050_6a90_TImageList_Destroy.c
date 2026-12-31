
/* ==== TImageList_Destroy @ 1050:6a90 ==== 
 * signature: undefined __stdcall16far TImageList_Destroy(undefined4 * param_1, char param_2)
 * body: 1050:6a90-1050:6ad8
 */

void __stdcall16far TImageList_Destroy(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0xe));
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0x12));
  FUN_1070_3953((undefined4 *)*(undefined4 *)((int)puVar1 + 0x16));
  TClipboard_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


