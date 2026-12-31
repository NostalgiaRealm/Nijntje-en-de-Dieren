
/* ==== FUN_1050_5da7 @ 1050:5da7 ==== 
 * signature: undefined __stdcall16far FUN_1050_5da7(void)
 * body: 1050:5da7-1050:5ea0
 */

void __stdcall16far FUN_1050_5da7(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined4 uVar8;
  int local_6;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0xa2) != 0) {
    unaff_CS = 0x1340;
    iVar3 = ISWINDOWVISIBLE();
    if (iVar3 != 0) {
      bVar1 = true;
      goto LAB_1050_5dca;
    }
  }
  bVar1 = false;
LAB_1050_5dca:
  if (bVar1) {
    SCROLLWINDOW(unaff_CS,0,0,0,0,param_2,param_3);
  }
  iVar3 = FUN_1050_39b0(iVar6,uVar7);
  if (-1 < iVar3 + -1) {
    local_6 = 0;
    while( true ) {
      uVar8 = FUN_1050_3942(iVar6,uVar7,local_6);
      uVar5 = (undefined2)((ulong)uVar8 >> 0x10);
      iVar4 = (int)uVar8;
      cVar2 = FUN_1068_3b7e(0x5c1,0x1050,uVar8);
      if ((cVar2 == '\0') || (*(int *)(iVar4 + 0xa2) == 0)) {
        *(int *)(iVar4 + 0x1e) = *(int *)(iVar4 + 0x1e) + param_3;
        *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + param_2;
      }
      else if (!bVar1) {
        SETWINDOWPOS(0x1068,0x14,*(undefined2 *)(iVar4 + 0x24),*(undefined2 *)(iVar4 + 0x22),
                     *(int *)(iVar4 + 0x20) + param_2,*(int *)(iVar4 + 0x1e) + param_3,0);
      }
      if (local_6 == iVar3 + -1) break;
      local_6 = local_6 + 1;
    }
  }
  FUN_1050_36ac(iVar6,uVar7);
  return;
}


