
/* ==== FUN_1058_2e80 @ 1058:2e80 ==== 
 * signature: undefined __stdcall16far FUN_1058_2e80(void)
 * body: 1058:2e80-1058:2eb8
 */

void __stdcall16far FUN_1058_2e80(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(byte *)(iVar1 + 0xf5) & 1) == 0) {
    FUN_1050_1c77(iVar1,uVar2,param_2);
  }
  else if (param_2 == '\0') {
    *(byte *)(iVar1 + 0xf5) = *(byte *)(iVar1 + 0xf5) & 0xfd;
  }
  else {
    *(byte *)(iVar1 + 0xf5) = *(byte *)(iVar1 + 0xf5) | 2;
  }
  return;
}


