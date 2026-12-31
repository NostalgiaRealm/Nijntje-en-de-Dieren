
/* ==== FUN_1018_43c8 @ 1018:43c8 ==== 
 * signature: undefined __stdcall16far FUN_1018_43c8(undefined4 param_1)
 * body: 1018:43c8-1018:4563
 */

void __stdcall16far FUN_1018_43c8(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char *unaff_CS;
  char *pcVar8;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x60) != 0 || *(int *)(iVar4 + 0x5e) != 0) {
    if (*(int *)(iVar4 + 0x78) == 0) {
      if (*(int *)(iVar4 + 0x7a) < 2) {
        pcVar8 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar3 = SENDMESSAGE(unaff_CS,0,0,0,0x407);
        if (-1 < iVar3) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x7e) >> 0x10);
          iVar5 = (int)*(undefined4 *)(iVar4 + 0x7e);
          if (iVar3 < *(int *)(iVar5 + 4)) {
            uVar2 = *(undefined4 *)(iVar5 + 0xc);
            uVar2 = *(undefined4 *)((int)uVar2 + iVar3 * 4);
            *(undefined2 *)((int)uVar2 + 0x82) = 1;
          }
        }
        local_4 = 0;
        while( true ) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x7e) >> 0x10);
          iVar5 = (int)*(undefined4 *)(iVar4 + 0x7e);
          if (*(int *)(iVar5 + 4) <= local_4) break;
          if (iVar3 != local_4) {
            uVar2 = *(undefined4 *)(iVar5 + 0xc);
            uVar2 = *(undefined4 *)((int)uVar2 + local_4 * 4);
            *(undefined2 *)((int)uVar2 + 0x82) = 0;
          }
          local_4 = local_4 + 1;
        }
      }
      else {
        pcVar8 = (char *)s_Show_Status_Bar_1058_1326 + 2;
        iVar3 = SENDMESSAGE(unaff_CS,0,0,0,0x409);
        if (-1 < iVar3) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x7e) >> 0x10);
          iVar5 = (int)*(undefined4 *)(iVar4 + 0x7e);
          if (iVar3 < *(int *)(iVar5 + 4)) {
            uVar2 = *(undefined4 *)(iVar5 + 0xc);
            uVar2 = *(undefined4 *)((int)uVar2 + iVar3 * 4);
            *(undefined2 *)((int)uVar2 + 0x82) = 1;
          }
        }
        local_4 = 0;
        while( true ) {
          uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0x7e) >> 0x10);
          iVar5 = (int)*(undefined4 *)(iVar4 + 0x7e);
          if (*(int *)(iVar5 + 4) <= local_4) break;
          if (iVar3 != local_4) {
            uVar2 = *(undefined4 *)(iVar5 + 0xc);
            uVar2 = *(undefined4 *)((int)uVar2 + local_4 * 4);
            *(undefined2 *)((int)uVar2 + 0x82) = 0;
          }
          local_4 = local_4 + 1;
        }
      }
    }
    else {
      pcVar8 = unaff_CS;
      for (local_4 = 0; local_4 < *(int *)((int)*(undefined4 *)(iVar4 + 0x7e) + 4);
          local_4 = local_4 + 1) {
        iVar3 = SENDMESSAGE(pcVar8,0,0,local_4,0x408);
        if (iVar3 == 0) {
          uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x7e) + 0xc);
          uVar2 = *(undefined4 *)((int)uVar2 + local_4 * 4);
          *(undefined2 *)((int)uVar2 + 0x82) = 0;
        }
        else {
          uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x7e) + 0xc);
          uVar2 = *(undefined4 *)((int)uVar2 + local_4 * 4);
          *(undefined2 *)((int)uVar2 + 0x82) = 1;
        }
        pcVar8 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      }
    }
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x5e) + 0x34);
    (*(code *)*puVar1)(pcVar8,*(undefined2 *)(iVar4 + 0x5e),*(undefined2 *)(iVar4 + 0x60));
  }
  FUN_1018_1cf2(param_1);
  return;
}


