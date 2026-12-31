
/* ==== FUN_1058_439a @ 1058:439a ==== 
 * signature: undefined __stdcall16far FUN_1058_439a(void)
 * body: 1058:439a-1058:43df
 */

void __stdcall16far FUN_1058_439a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0xe4) == 0 && *(int *)(iVar1 + 0xe6) == 0) ||
     (*(int *)(iVar1 + 0x106) != 0 || *(int *)(iVar1 + 0x108) != 0)) {
    uVar2 = FUN_1050_61ac(iVar1,uVar2);
    SETFOCUS(0x1050,uVar2);
  }
  else {
    uVar2 = FUN_1050_61ac((int)*(undefined4 *)(iVar1 + 0xe4),
                          (int)((ulong)*(undefined4 *)(iVar1 + 0xe4) >> 0x10));
    SETFOCUS(0x1050,uVar2);
  }
  return;
}


