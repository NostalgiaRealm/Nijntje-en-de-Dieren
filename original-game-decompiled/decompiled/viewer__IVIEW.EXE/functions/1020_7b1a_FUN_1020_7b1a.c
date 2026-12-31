
/* ==== FUN_1020_7b1a @ 1020:7b1a ==== 
 * signature: undefined __stdcall16far FUN_1020_7b1a(undefined4 param_1)
 * body: 1020:7b1a-1020:7c7c
 */

void __stdcall16far FUN_1020_7b1a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  char *unaff_CS;
  int local_4;
  
  local_4 = 0;
  do {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = (int)param_1;
    if (*(int *)(iVar4 + 0x28) <= local_4) {
      return;
    }
    iVar3 = *(int *)(iVar4 + 0x42);
    if ((iVar3 < 1) || (SBORROW2(iVar3,1))) {
LAB_1020_7bbe:
      iVar3 = (-3 - *(int *)(iVar4 + 0x40)) * 2;
      iVar1 = (iVar3 - *(int *)(iVar4 + 0x2a)) + *(int *)(iVar4 + 0x24);
      iVar3 = iVar3 + *(int *)(iVar4 + 0x22);
      iVar2 = *(int *)(iVar4 + 0x2a) + *(int *)(iVar4 + 0x40) + 3;
      iVar4 = *(int *)(iVar4 + 0x40) + 3;
    }
    else if (iVar3 == 2 || iVar3 + -1 < 1) {
      iVar3 = (-3 - *(int *)(iVar4 + 0x40)) * 2;
      iVar1 = iVar3 + *(int *)(iVar4 + 0x24);
      iVar3 = (iVar3 - *(int *)(iVar4 + 0x2a)) + *(int *)(iVar4 + 0x22);
      iVar2 = *(int *)(iVar4 + 0x40) + 3;
      iVar4 = *(int *)(iVar4 + 0x40) + *(int *)(iVar4 + 0x2a) + 3;
    }
    else {
      if (iVar3 + -2 < 1) goto LAB_1020_7bbe;
      if (iVar3 == 4 || iVar3 + -3 < 1) {
        iVar3 = (-3 - *(int *)(iVar4 + 0x40)) * 2;
        iVar1 = iVar3 + *(int *)(iVar4 + 0x24);
        iVar3 = (iVar3 - *(int *)(iVar4 + 0x2a)) + *(int *)(iVar4 + 0x22);
        iVar2 = *(int *)(iVar4 + 0x40) + 3;
        iVar4 = iVar2;
      }
      else {
        if (iVar3 != 5) goto LAB_1020_7bbe;
        iVar3 = (-3 - *(int *)(iVar4 + 0x40)) * 2;
        iVar1 = (iVar3 - *(int *)(iVar4 + 0x2a)) + *(int *)(iVar4 + 0x24);
        iVar3 = iVar3 + *(int *)(iVar4 + 0x22);
        iVar2 = *(int *)(iVar4 + 0x40) + 3;
        iVar4 = iVar2;
      }
    }
    SETWINDOWPOS(unaff_CS,4,iVar1,iVar3,iVar2,iVar4,0);
    local_4 = local_4 + 1;
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
  } while( true );
}


