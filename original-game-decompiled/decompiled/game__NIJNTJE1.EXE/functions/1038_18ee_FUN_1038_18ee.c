
/* ==== FUN_1038_18ee @ 1038:18ee ==== 
 * signature: undefined __stdcall16far FUN_1038_18ee(undefined4 param_1, int param_2)
 * body: 1038:18ee-1038:1920
 */

void __stdcall16far FUN_1038_18ee(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar3 = FUN_1038_16a7(*(undefined4 *)(iVar1 + 0x1a),param_2);
  if ((char)uVar3 != '\0') {
    *(int *)(iVar1 + 0x1e) = *(int *)(iVar1 + 0x1e) + -1;
    FUN_1038_163a(*(undefined4 *)(iVar1 + 0x1a),'\0',param_2);
  }
  return;
}


