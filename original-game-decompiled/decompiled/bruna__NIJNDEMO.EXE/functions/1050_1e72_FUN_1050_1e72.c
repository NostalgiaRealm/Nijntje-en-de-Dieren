
/* ==== FUN_1050_1e72 @ 1050:1e72 ==== 
 * signature: undefined __stdcall16far FUN_1050_1e72(void)
 * body: 1050:1e72-1050:1ea0
 */

void __stdcall16far FUN_1050_1e72(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x48) != param_2) {
    *(char *)(iVar1 + 0x48) = param_2;
    *(undefined1 *)(iVar1 + 0x49) = 0;
    FUN_1050_246e(iVar1,uVar2,0,0,0,0xf22);
  }
  return;
}


