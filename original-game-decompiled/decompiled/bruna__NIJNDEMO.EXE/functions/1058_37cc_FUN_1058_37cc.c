
/* ==== FUN_1058_37cc @ 1058:37cc ==== 
 * signature: undefined __stdcall16far FUN_1058_37cc(void)
 * body: 1058:37cc-1058:37f5
 */

void __stdcall16far FUN_1058_37cc(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0xf3) != param_2) &&
     (*(char *)(iVar1 + 0xf3) = param_2, (*(byte *)(iVar1 + 0x18) & 0x10) == 0)) {
    FUN_1050_400d(iVar1,uVar2);
  }
  return;
}


