
/* ==== FUN_1058_4446 @ 1058:4446 ==== 
 * signature: undefined __stdcall16far FUN_1058_4446(void)
 * body: 1058:4446-1058:45b2
 */

void __stdcall16far FUN_1058_4446(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 local_6;
  undefined2 local_4;
  
  iVar7 = (int)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(byte *)(iVar4 + 0xf5) & 8) == 0) {
    uVar8 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
    iVar5 = (int)DAT_1070_1580;
    if ((((*(int *)(iVar5 + 0x20) != 0 || *(int *)(iVar5 + 0x22) != 0) &&
         (uVar9 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x20) >> 0x10),
         iVar6 = (int)*(undefined4 *)(iVar5 + 0x20),
         *(int *)(iVar6 + 0x100) != 0 || *(int *)(iVar6 + 0x102) != 0)) &&
        ((*(int *)(iVar5 + 0x22) != iVar7 || (*(int *)(iVar5 + 0x20) != iVar4)))) &&
       ((*(char *)(iVar4 + 0xf2) == '\x01' ||
        (*(char *)((int)*(undefined4 *)(iVar5 + 0x20) + 0xf2) != '\x02')))) {
      local_6 = 0;
      local_4 = 0;
      if (((*(byte *)(iVar4 + 0x18) & 0x10) == 0) &&
         ((*(int *)(iVar4 + 0x100) != 0 || *(int *)(iVar4 + 0x102) != 0 &&
          ((*(char *)((int)*(undefined4 *)(iVar4 + 0x100) + 0x2a) != '\0' ||
           (*(char *)(iVar4 + 0xf2) == '\x01')))))) {
        local_6 = *(undefined2 *)(iVar4 + 0x100);
        local_4 = *(undefined2 *)(iVar4 + 0x102);
      }
      uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar5 + 0x20) + 0x100);
      uVar9 = (undefined2)((ulong)uVar1 >> 0x10);
      uVar8 = (undefined2)uVar1;
      if (param_2 == '\0') {
        FUN_1048_1e6c(uVar8,uVar9,local_6,local_4);
      }
      else {
        FUN_1048_1e30(uVar8,uVar9,local_6,local_4);
        if ((*(char *)(iVar4 + 0xf2) == '\x01') && (*(char *)(iVar4 + 0xee) == '\x02')) {
          iVar5 = FUN_1050_18f4(iVar4,iVar7);
          iVar5 = iVar5 >> 0xf;
          uVar2 = FUN_1068_3336();
          uVar3 = FUN_1050_18a9(iVar4,iVar7);
          iVar5 = ((int)uVar3 >> 0xf) + iVar5 + (uint)CARRY2(uVar3,uVar2);
          FUN_1050_61ac(iVar4,iVar7);
          SENDMESSAGE(0x1050,uVar3 + uVar2,iVar5,0,5);
          FUN_1050_61ac(iVar4,iVar7);
          SENDMESSAGE(0x1050,uVar3 + uVar2,iVar5,2,5);
        }
      }
    }
  }
  return;
}


