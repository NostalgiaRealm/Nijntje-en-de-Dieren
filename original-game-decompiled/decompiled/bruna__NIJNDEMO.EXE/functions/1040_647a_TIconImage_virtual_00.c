
/* ==== TIconImage_virtual_00 @ 1040:647a ==== 
 * signature: undefined __stdcall16far TIconImage_virtual_00(void)
 * body: 1040:647a-1040:649c
 */

void __stdcall16far TIconImage_virtual_00(undefined4 param_1)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)param_1 + 10) != 0) {
    DESTROYICON();
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}


