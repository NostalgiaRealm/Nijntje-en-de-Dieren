
/* ==== TFiler_Destroy @ 1060:29ca ==== 
 * signature: undefined __stdcall16far TFiler_Destroy(void)
 * body: 1060:29ca-1060:29f9
 */

void __stdcall16far TFiler_Destroy(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 8) != 0 || *(int *)(iVar1 + 10) != 0) {
    FUN_1068_253b(*(undefined2 *)(iVar1 + 0xc),*(undefined2 *)(iVar1 + 8),
                  *(undefined2 *)(iVar1 + 10));
  }
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


