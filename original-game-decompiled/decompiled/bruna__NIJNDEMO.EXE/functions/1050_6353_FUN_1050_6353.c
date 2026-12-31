
/* ==== FUN_1050_6353 @ 1050:6353 ==== 
 * signature: undefined __stdcall16far FUN_1050_6353(void)
 * body: 1050:6353-1050:637a
 */

void __stdcall16far FUN_1050_6353(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(byte *)(iVar1 + 0x28) & 8) == 0) {
    FUN_1050_62d1(iVar1,uVar2,param_2);
  }
  else {
    *(undefined2 *)(iVar1 + 0xa8) = param_2;
  }
  return;
}


