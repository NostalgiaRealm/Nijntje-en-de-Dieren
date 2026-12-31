
/* ==== FUN_1040_5260 @ 1040:5260 ==== 
 * signature: undefined __stdcall16far FUN_1040_5260(void)
 * body: 1040:5260-1040:52ca
 */

void __stdcall16far FUN_1040_5260(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 4) != 0) {
    uVar3 = unaff_CS;
    if (*(int *)(iVar1 + 0x2f) != 0) {
      uVar3 = 0x1340;
      SELECTOBJECT(unaff_CS,*(undefined2 *)(iVar1 + 0x2f));
    }
    if (*(int *)(iVar1 + 0x31) != 0) {
      SELECTPALETTE(uVar3,1,*(undefined2 *)(iVar1 + 0x31));
    }
    uVar3 = *(undefined2 *)(iVar1 + 4);
    FUN_1040_2143(iVar1,uVar2,0);
    DELETEDC(0x1040,uVar3);
    FUN_1060_0fa7((int)DAT_1070_14c6,(int)((ulong)DAT_1070_14c6 >> 0x10),iVar1,uVar2);
  }
  return;
}


