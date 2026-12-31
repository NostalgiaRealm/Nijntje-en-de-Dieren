
/* ==== TCustomListBox_msg_202b @ 1048:43af ==== 
 * signature: undefined __stdcall16far TCustomListBox_msg_202b(undefined4 * param_1, undefined4 param_2)
 * body: 1048:43af-1048:44b2
 */

void __stdcall16far TCustomListBox_msg_202b(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar3 = *(undefined4 *)((int)param_2 + 4);
  uVar7 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar5 = (int)uVar3;
  bVar1 = *(byte *)(iVar5 + 8);
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  puVar6 = (undefined4 *)param_1;
  FUN_1050_2143(*(undefined4 *)((int)puVar6 + 0xdd),*(int *)(iVar5 + 0xc));
  FUN_1050_1fa3(*(undefined4 *)((int)puVar6 + 0xdd));
  FUN_1050_1fdd(*(undefined4 *)((int)puVar6 + 0xdd));
  uVar4 = extraout_AH;
  if ((-1 < *(int *)(iVar5 + 4)) && ((bVar1 & 1) != 0)) {
    FUN_1050_1656(*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0xdd) + 0xf),0xfff2,0xffff);
    FUN_1050_0fdf(*(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0xdd) + 7),-0xf,-1);
    uVar4 = extraout_AH_00;
  }
  if (*(int *)(iVar5 + 4) < 0) {
    FUN_1050_1c74((undefined4 *)*(undefined4 *)((int)puVar6 + 0xdd),CONCAT22(uVar7,iVar5 + 0xe));
  }
  else {
    puVar2 = (undefined2 *)((int)*param_1 + 0x7c);
    (*(code *)*puVar2)(0x1050,param_1,CONCAT11(uVar4,bVar1),iVar5 + 0xe,uVar7,
                       *(undefined2 *)(iVar5 + 4));
  }
  if ((bVar1 & 0x10) != 0) {
    DRAWFOCUSRECT(0x1050,iVar5 + 0xe,uVar7);
  }
  FUN_1050_2143(*(undefined4 *)((int)puVar6 + 0xdd),0);
  return;
}


