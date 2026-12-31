
/* ==== FUN_1058_2e58 @ 1058:2e58 ==== 
 * signature: undefined __stdcall16far FUN_1058_2e58(void)
 * body: 1058:2e58-1058:2e7f
 */

void __stdcall16far FUN_1058_2e58(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(byte *)(iVar1 + 0x28) & 8) == 0) {
    FUN_1050_1919(iVar1,uVar2,param_2);
  }
  else {
    *(undefined2 *)(iVar1 + 0x120) = param_2;
  }
  return;
}


