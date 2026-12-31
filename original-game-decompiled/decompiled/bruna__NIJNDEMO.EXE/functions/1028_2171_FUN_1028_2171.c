
/* ==== FUN_1028_2171 @ 1028:2171 ==== 
 * signature: undefined __stdcall16far FUN_1028_2171(void)
 * body: 1028:2171-1028:224a
 */

void __stdcall16far FUN_1028_2171(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_6;
  
  local_6 = 0x217c;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1028_1847(iVar2,uVar3);
  *(undefined2 *)(iVar2 + 0x1a5) = 0;
  *(undefined2 *)(iVar2 + 0x1a7) = 0;
  if (*(char *)(iVar2 + 0x1ab) == '\0') {
    *(undefined2 *)(iVar2 + 0x1a5) = 2;
    *(undefined2 *)(iVar2 + 0x1a7) = 0;
  }
  else {
    if (*(char *)(iVar2 + 0x1a9) != '\0') {
      *(undefined2 *)(iVar2 + 0x1a5) = 2;
      *(undefined2 *)(iVar2 + 0x1a7) = 0;
    }
    *(undefined1 *)(iVar2 + 0x1ab) = 0;
  }
  if (*(char *)(iVar2 + 0x1ac) != '\0') {
    if (*(char *)(iVar2 + 0x1aa) != '\0') {
      uVar1 = *(undefined2 *)(iVar2 + 0x1a7);
      *(uint *)(iVar2 + 0x1a5) = *(uint *)(iVar2 + 0x1a5) | 1;
      *(undefined2 *)(iVar2 + 0x1a7) = uVar1;
    }
    *(undefined1 *)(iVar2 + 0x1ac) = 0;
  }
  local_6 = FUN_1050_61ac(iVar2,uVar3);
  uVar4 = MCISENDCOMMAND(0x1050,&local_6,unaff_SS,*(undefined2 *)(iVar2 + 0x1a5),
                         *(undefined2 *)(iVar2 + 0x1a7),0x809);
  *(undefined2 *)(iVar2 + 0x1be) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x1c0) = (int)((ulong)uVar4 >> 0x10);
  return;
}


