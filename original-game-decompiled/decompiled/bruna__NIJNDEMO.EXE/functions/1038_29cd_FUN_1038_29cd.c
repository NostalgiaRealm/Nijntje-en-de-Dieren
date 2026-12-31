
/* ==== FUN_1038_29cd @ 1038:29cd ==== 
 * signature: undefined __stdcall16far FUN_1038_29cd(void)
 * body: 1038:29cd-1038:29f1
 */

void __stdcall16far FUN_1038_29cd(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)(undefined4 *)param_1 + 0x95) != param_2) {
    *(char *)((int)(undefined4 *)param_1 + 0x95) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


