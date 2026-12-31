
/* ==== FUN_1040_5c34 @ 1040:5c34 ==== 
 * signature: undefined __stdcall16far FUN_1040_5c34(void)
 * body: 1040:5c34-1040:5c52
 */

void __stdcall16far FUN_1040_5c34(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x12) != 0 || *(int *)(iVar1 + 0x14) != 0) {
    FUN_1040_5260((int)*(undefined4 *)(iVar1 + 0x12),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x12) >> 0x10));
  }
  return;
}


