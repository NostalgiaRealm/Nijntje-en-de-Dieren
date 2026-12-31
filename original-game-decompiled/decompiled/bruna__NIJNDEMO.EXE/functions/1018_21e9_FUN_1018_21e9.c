
/* ==== FUN_1018_21e9 @ 1018:21e9 ==== 
 * signature: undefined __stdcall16far FUN_1018_21e9(void)
 * body: 1018:21e9-1018:2232
 */

void __stdcall16far FUN_1018_21e9(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1020_272a((int)*(undefined4 *)(iVar2 + 0x184),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0x184) >> 0x10));
  if (cVar1 == '\0') {
    if (*(int *)(iVar2 + 0x1ae) < 2) {
      *(undefined2 *)(iVar2 + 0x1ae) = DAT_1070_141c;
    }
    else {
      *(int *)(iVar2 + 0x1ae) = *(int *)(iVar2 + 0x1ae) + -1;
    }
    FUN_1018_1de9(iVar2,uVar3,0x15);
  }
  return;
}


