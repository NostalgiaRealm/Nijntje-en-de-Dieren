
/* ==== FUN_1038_33bc @ 1038:33bc ==== 
 * signature: undefined __stdcall16far FUN_1038_33bc(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1038:33bc-1038:3547
 */

void __stdcall16far
FUN_1038_33bc(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)(puVar3 + 0x21) == 0) {
    *(undefined2 *)((int)puVar3 + 0x8a) = *(undefined2 *)((int)puVar3 + 0x82);
    SHOWSCROLLBAR(unaff_CS,0,0);
    uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28);
    if ((*(uint *)((int)uVar1 + 0x16) < 0x8000) &&
       (uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28),
       uVar7 = (undefined2)((ulong)uVar1 >> 0x10), iVar5 = (int)uVar1,
       (uint)(*(int *)(iVar5 + 0x16) - *(int *)(iVar5 + 0x14)) < 0x8000)) {
      iVar5 = 1;
    }
    else {
      iVar5 = 0;
    }
    SHOWSCROLLBAR((char *)s_Show_Status_Bar_1058_1326 + 2,iVar5,1);
    if (iVar5 != 0) {
      uVar1 = *(undefined4 *)((int)*(undefined4 *)puVar3[0x26] + 0x28);
      uVar7 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      FUN_1028_a03a(param_1,0,*(undefined2 *)(iVar5 + 0x16),*(undefined2 *)(iVar5 + 0x14),1);
      FUN_1028_9fac(puVar3,uVar6,1,*(undefined2 *)(puVar3 + 0x22),1);
    }
    FUN_1038_3548(puVar3,uVar6,1,*(uint *)(puVar3 + 0x22));
  }
  else {
    *(undefined2 *)((int)puVar3 + 0x8a) = 1;
    iVar4 = param_4 * 0x14;
    uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
    iVar5 = (int)puVar3[0x15];
    uVar7 = *(undefined2 *)(iVar4 + iVar5 + 0x12);
    *(undefined2 *)(iVar5 + 0x10) = *(undefined2 *)(iVar4 + iVar5 + 0x10);
    *(undefined2 *)(iVar5 + 0x12) = uVar7;
    uVar8 = (undefined2)((ulong)puVar3[0x15] >> 0x10);
    iVar5 = (int)puVar3[0x15];
    uVar7 = *(undefined2 *)(iVar5 + iVar4 + 10);
    *(undefined2 *)(iVar5 + 8) = *(undefined2 *)(iVar5 + iVar4 + 8);
    *(undefined2 *)(iVar5 + 10) = uVar7;
    FUN_1038_3548(puVar3,uVar6,0,param_4 + *(int *)(puVar3 + 0x22));
    FUN_1038_2770(param_1,0);
    uVar7 = *(undefined2 *)((int)puVar3 + 0x56);
    iVar4 = *(int *)(puVar3 + 0x15) + iVar4;
    iVar5 = MULDIV((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                   *(undefined2 *)(iVar4 + 0xe),*(undefined2 *)(iVar4 + 0xc));
    iVar4 = MULDIV((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(iVar4 + 0xe),
                   *(undefined2 *)(iVar4 + 0xc));
    piVar2 = (int *)puVar3[0x15];
    FUN_1038_7782(puVar3,uVar6,iVar5 + *piVar2,iVar4 + ((int *)piVar2)[1]);
  }
  return;
}


