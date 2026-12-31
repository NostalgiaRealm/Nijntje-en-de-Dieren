
/* ==== FUN_1018_2233 @ 1018:2233 ==== 
 * signature: undefined __stdcall16far FUN_1018_2233(void)
 * body: 1018:2233-1018:227e
 */

void __stdcall16far FUN_1018_2233(undefined4 param_1)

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
    if (*(int *)(iVar2 + 0x1ae) < DAT_1070_141c) {
      *(int *)(iVar2 + 0x1ae) = *(int *)(iVar2 + 0x1ae) + 1;
    }
    else {
      *(undefined2 *)(iVar2 + 0x1ae) = 1;
    }
    FUN_1018_1de9(iVar2,uVar3,0x16);
  }
  return;
}


