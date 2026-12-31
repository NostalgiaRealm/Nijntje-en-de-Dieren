
/* ==== FUN_1058_344c @ 1058:344c ==== 
 * signature: undefined __stdcall16far FUN_1058_344c(void)
 * body: 1058:344c-1058:34eb
 */

void __stdcall16far FUN_1058_344c(undefined4 param_1,char param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0xf2) != param_2) {
    if ((param_2 == '\x01') && (*(char *)(iVar2 + 0xf3) == '\0')) {
      FUN_1058_37cc(iVar2,uVar3,1);
    }
    if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
      FUN_1050_3fa1(iVar2,uVar3);
    }
    cVar1 = *(char *)(iVar2 + 0xf2);
    *(char *)(iVar2 + 0xf2) = param_2;
    if (((param_2 == '\x02') || (cVar1 == '\x02')) && (*(char *)(iVar2 + 0xa5) == '\0')) {
      uVar4 = FUN_1058_3886(iVar2,uVar3);
      FUN_1050_1ed5(iVar2,uVar3,uVar4);
    }
    if ((*(byte *)(iVar2 + 0x18) & 0x10) == 0) {
      FUN_1050_4158(iVar2,uVar3);
    }
    if (param_2 == '\x01') {
      FUN_1058_2e80(iVar2,uVar3,1);
    }
  }
  return;
}


