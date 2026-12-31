
/* ==== FUN_1058_397b @ 1058:397b ==== 
 * signature: undefined __stdcall16far FUN_1058_397b(void)
 * body: 1058:397b-1058:39be
 */

void __stdcall16far FUN_1058_397b(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (((*(char *)(iVar1 + 0xee) != param_2) &&
      (*(char *)(iVar1 + 0xee) = param_2, (*(byte *)(iVar1 + 0x18) & 0x10) == 0)) &&
     (*(char *)(iVar1 + 0xa7) != '\0')) {
    FUN_1050_61ac(iVar1,uVar2);
    SHOWWINDOW(0x1050,*(undefined2 *)(param_2 * 2 + 0x9e0));
  }
  return;
}


