
/* ==== FUN_1050_453d @ 1050:453d ==== 
 * signature: undefined __stdcall16far FUN_1050_453d(undefined4 param_1)
 * body: 1050:453d-1050:456f
 */

void __stdcall16far FUN_1050_453d(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) != 0 || *(int *)(iVar2 + 6) != 0) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 4) + 0x44);
    (*(code *)*puVar1)();
  }
  return;
}


