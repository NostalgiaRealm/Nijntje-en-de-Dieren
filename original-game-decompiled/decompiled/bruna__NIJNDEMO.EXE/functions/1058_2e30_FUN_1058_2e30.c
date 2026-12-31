
/* ==== FUN_1058_2e30 @ 1058:2e30 ==== 
 * signature: undefined __stdcall16far FUN_1058_2e30(void)
 * body: 1058:2e30-1058:2e57
 */

void __stdcall16far FUN_1058_2e30(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(byte *)(iVar1 + 0x28) & 8) == 0) {
    FUN_1050_18ce(iVar1,uVar2,param_2);
  }
  else {
    *(undefined2 *)(iVar1 + 0x11e) = param_2;
  }
  return;
}


