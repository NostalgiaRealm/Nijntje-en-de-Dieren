
/* ==== FUN_1058_31d5 @ 1058:31d5 ==== 
 * signature: undefined __stdcall16far FUN_1058_31d5(void)
 * body: 1058:31d5-1058:3214
 */

void __stdcall16far FUN_1058_31d5(undefined4 param_1,char param_2)

{
  uint in_AX;
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0xed) != param_2) {
    *(char *)(iVar2 + 0xed) = param_2;
    uVar1 = in_AX & 0xff00;
    if (*(char *)(iVar2 + 0xed) == '\x02') {
      uVar1 = uVar1 + 1;
    }
    FUN_1058_200d(iVar2,uVar3,uVar1);
    if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
      FUN_1050_400d(iVar2,uVar3);
    }
  }
  return;
}


