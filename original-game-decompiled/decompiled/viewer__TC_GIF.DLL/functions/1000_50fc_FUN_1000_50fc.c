
/* ==== FUN_1000_50fc @ 1000:50fc ==== 
 * signature: undefined __cdecl16far FUN_1000_50fc(int * param_1, undefined2 param_2)
 * body: 1000:50fc-1000:51f6
 */

void __cdecl16far FUN_1000_50fc(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  int local_4;
  
  if (DAT_1008_0a9e != 0 || DAT_1008_0a9c != 0) {
    iVar3 = DAT_1008_0a9e;
    uVar1 = GLOBALHANDLE();
    GLOBALUNLOCK(0x1010,uVar1,iVar3);
    GLOBALHANDLE(0x1010,DAT_1008_0a9e);
    unaff_CS = 0x1010;
    GLOBALFREE();
  }
  if (DAT_1008_0aa2 != 0 || DAT_1008_0aa0 != 0) {
    uVar1 = GLOBALHANDLE(unaff_CS);
    GLOBALUNLOCK(0x1010,uVar1);
    uVar1 = GLOBALHANDLE(0x1010,DAT_1008_0aa2);
    unaff_CS = 0x1010;
    GLOBALFREE(0x1010,uVar1);
  }
  if (param_1[0x186] != 0 || param_1[0x185] != 0) {
    unaff_CS = 0x1000;
    FUN_1000_0a36(CONCAT22(param_1[0x186],param_1[0x185]));
  }
  local_4 = 0;
  if (0 < param_1[0x187]) {
    iVar3 = 0;
    do {
      uVar1 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar2 = (int)*(undefined4 *)param_1;
      if (*(int *)(iVar2 + iVar3 + 2) != 0 || *(int *)(iVar2 + iVar3) != 0) {
        uVar1 = GLOBALHANDLE(unaff_CS);
        GLOBALUNLOCK(0x1010,uVar1);
        uVar1 = GLOBALHANDLE(0x1010,*(undefined2 *)((int)*(undefined4 *)param_1 + iVar3 + 2));
        unaff_CS = 0x1010;
        GLOBALFREE(0x1010,uVar1);
      }
      iVar3 = iVar3 + 4;
      local_4 = local_4 + 1;
    } while (local_4 < param_1[0x187]);
  }
  if (param_1[1] != 0 || *param_1 != 0) {
    FUN_1000_0a36(CONCAT22(param_1[1],*param_1));
    param_1[1] = 0;
    *param_1 = 0;
  }
  return;
}


