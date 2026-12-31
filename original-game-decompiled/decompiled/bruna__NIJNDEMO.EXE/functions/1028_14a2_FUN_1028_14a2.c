
/* ==== FUN_1028_14a2 @ 1028:14a2 ==== 
 * signature: undefined __stdcall16far FUN_1028_14a2(void)
 * body: 1028:14a2-1028:156b
 */

/* WARNING: Removing unreachable block (ram,0x102814d5) */

void __stdcall16far FUN_1028_14a2(undefined4 param_1)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  undefined1 extraout_AH_04;
  undefined1 extraout_AH_05;
  undefined1 extraout_AH_06;
  undefined1 extraout_AH_07;
  undefined1 extraout_AH_08;
  undefined1 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1068_3993(0x1068,iVar2,uVar3,&stack0xfffd);
  uVar1 = extraout_AH;
  switch(*(undefined1 *)(iVar2 + 0x176)) {
  case 0:
    FUN_1028_1d3c(iVar2,uVar3);
    uVar1 = extraout_AH_00;
    break;
  case 1:
    FUN_1028_20fc(iVar2,uVar3);
    uVar1 = extraout_AH_01;
    break;
  case 2:
    FUN_1028_2022(iVar2,uVar3);
    uVar1 = extraout_AH_02;
    break;
  case 3:
    FUN_1028_234a(iVar2,uVar3);
    uVar1 = extraout_AH_03;
    break;
  case 4:
    FUN_1028_257f(iVar2,uVar3);
    uVar1 = extraout_AH_04;
    break;
  case 5:
    FUN_1028_27ed(iVar2,uVar3);
    uVar1 = extraout_AH_05;
    break;
  case 6:
    FUN_1028_292f(iVar2,uVar3);
    uVar1 = extraout_AH_06;
    break;
  case 7:
    FUN_1028_1ed0(iVar2,uVar3);
    uVar1 = extraout_AH_07;
    break;
  case 8:
    FUN_1028_2a46(iVar2,uVar3);
    uVar1 = extraout_AH_08;
  }
  FUN_1028_156c(iVar2,uVar3,CONCAT11(uVar1,*(undefined1 *)(iVar2 + 0x176)));
  return;
}


