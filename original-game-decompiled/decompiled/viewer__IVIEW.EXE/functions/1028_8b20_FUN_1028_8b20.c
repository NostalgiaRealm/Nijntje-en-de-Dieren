
/* ==== FUN_1028_8b20 @ 1028:8b20 ==== 
 * signature: undefined __stdcall16far FUN_1028_8b20(undefined4 * param_1, uint param_2)
 * body: 1028:8b20-1028:8b52
 */

void __stdcall16far FUN_1028_8b20(undefined4 *param_1,uint param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0xffff) {
    param_2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 2),
                                             *(char **)param_1));
  }
  *(uint *)((undefined4 *)param_1 + 1) = param_2;
  *(undefined1 *)((int)*param_1 + param_2) = 0;
  return;
}


