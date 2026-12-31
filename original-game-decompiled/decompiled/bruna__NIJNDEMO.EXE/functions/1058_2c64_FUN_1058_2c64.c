
/* ==== FUN_1058_2c64 @ 1058:2c64 ==== 
 * signature: undefined __stdcall16far FUN_1058_2c64(void)
 * body: 1058:2c64-1058:2c9a
 */

uint __stdcall16far FUN_1058_2c64(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = FUN_1058_33fc(iVar2,uVar3);
  if ((char)uVar1 != '\0') {
    uVar1 = uVar1 & 0xff00;
    if (*(char *)(iVar2 + 0xed) == '\x02') {
      uVar1 = uVar1 + 1;
    }
    if ((char)uVar1 != *(char *)(iVar2 + 0xe0)) {
      return CONCAT11((char)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xff00;
}


