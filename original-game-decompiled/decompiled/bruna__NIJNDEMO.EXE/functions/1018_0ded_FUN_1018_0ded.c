
/* ==== FUN_1018_0ded @ 1018:0ded ==== 
 * signature: undefined __stdcall16far FUN_1018_0ded(void)
 * body: 1018:0ded-1018:0e5c;1018:0ec7-1018:0eca
 */

void __stdcall16far FUN_1018_0ded(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1068_27e3();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_13b0 == 1) {
    DAT_1070_13b4 = 1;
    FUN_1018_0369(iVar1,uVar2,*(undefined2 *)(iVar1 + 0x180),*(undefined2 *)(iVar1 + 0x182));
  }
  else if (DAT_1070_13b0 == 2) {
    DAT_1070_13b4 = 2;
    FUN_1018_0369(iVar1,uVar2,*(undefined2 *)(iVar1 + 0x184),*(undefined2 *)(iVar1 + 0x186));
  }
  else if (DAT_1070_13b0 == 3) {
    DAT_1070_13b4 = 3;
    FUN_1018_0369(iVar1,uVar2,*(undefined2 *)(iVar1 + 0x188),*(undefined2 *)(iVar1 + 0x18a));
  }
  return;
}


