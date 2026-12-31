
/* ==== FUN_1058_701a @ 1058:701a ==== 
 * signature: undefined __stdcall16far FUN_1058_701a(void)
 * body: 1058:701a-1058:705b
 */

void __stdcall16far FUN_1058_701a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_0498(0xdea,0x1058);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x20) != 0 || *(int *)(iVar1 + 0x22) != 0) {
    FUN_1058_2e80((int)*(undefined4 *)(iVar1 + 0x20),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x20) >> 0x10),1);
    do {
      FUN_1058_6e33(iVar1,uVar2);
    } while (*(char *)(iVar1 + 0x59) == '\0');
  }
  return;
}


