
/* ==== FUN_1058_1de5 @ 1058:1de5 ==== 
 * signature: undefined __stdcall16far FUN_1058_1de5(void)
 * body: 1058:1de5-1058:1e6b
 */

void __stdcall16far FUN_1058_1de5(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0xe) = 0;
  cVar1 = *(char *)(iVar3 + 0x10);
  if (*(char *)(iVar3 + 0x13) != '\0') {
    iVar2 = FUN_1058_1abe(iVar3,uVar4,param_2,param_3);
    *(int *)(iVar3 + 0xe) = *(int *)(iVar3 + 0xc) - iVar2;
    if (*(int *)(iVar3 + 0xe) < 0) {
      *(undefined2 *)(iVar3 + 0xe) = 0;
    }
  }
  FUN_1050_61ac((int)*(undefined4 *)(iVar3 + 4),(int)((ulong)*(undefined4 *)(iVar3 + 4) >> 0x10));
  SETSCROLLRANGE(0x1050,1,*(undefined2 *)(iVar3 + 0xe),0,cVar1 == '\x01');
  FUN_1058_1c37(iVar3,uVar4,*(undefined2 *)(iVar3 + 10));
  return;
}


