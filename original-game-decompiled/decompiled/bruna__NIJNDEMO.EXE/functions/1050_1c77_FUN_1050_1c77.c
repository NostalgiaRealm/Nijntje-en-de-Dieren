
/* ==== FUN_1050_1c77 @ 1050:1c77 ==== 
 * signature: undefined __stdcall16far FUN_1050_1c77(void)
 * body: 1050:1c77-1050:1cb7
 */

void __stdcall16far FUN_1050_1c77(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(char *)(iVar1 + 0x29) != param_2) {
    FUN_1068_3993();
    *(char *)(iVar1 + 0x29) = param_2;
    FUN_1050_246e(iVar1,uVar2,0,0,0,0xf0b);
    FUN_1050_1573(iVar1,uVar2);
  }
  return;
}


