
/* ==== FUN_1018_0324 @ 1018:0324 ==== 
 * signature: undefined __stdcall16far FUN_1018_0324(void)
 * body: 1018:0324-1018:0368
 */

void __stdcall16far FUN_1018_0324(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_1068_27e3();
  for (iVar2 = 1; *(undefined1 *)((int)(undefined2 *)&DAT_1070_13aa + iVar2 + 1) = 0, iVar2 != 3;
      iVar2 = iVar2 + 1) {
  }
  FUN_1068_3605();
  DAT_1070_13b2 = 1;
  uVar1 = *(undefined4 *)((int)param_1 + 400);
  FUN_1030_3995((int)uVar1,(int)((ulong)uVar1 >> 0x10),1);
  return;
}


