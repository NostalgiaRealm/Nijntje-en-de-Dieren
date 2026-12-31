
/* ==== TCustomListBox_msg_202b @ 1038:43af ==== 
 * signature: undefined __stdcall16far TCustomListBox_msg_202b(void)
 * body: 1038:43af-1038:44b2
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
  FUN_1040_2143((int)*(undefined4 *)((int)puVar6 + 0xdd),
                (int)((ulong)*(undefined4 *)((int)puVar6 + 0xdd) >> 0x10),
                *(undefined2 *)(iVar5 + 0xc));
  FUN_1040_1fa3((int)*(undefined4 *)((int)puVar6 + 0xdd),
                (int)((ulong)*(undefined4 *)((int)puVar6 + 0xdd) >> 0x10),
                *(undefined2 *)(puVar6 + 0xd),*(undefined2 *)((int)puVar6 + 0x36));
  FUN_1040_1fdd((int)*(undefined4 *)((int)puVar6 + 0xdd),
                (int)((ulong)*(undefined4 *)((int)puVar6 + 0xdd) >> 0x10),
                *(undefined2 *)((int)puVar6 + 0x9e),*(undefined2 *)(puVar6 + 0x28));
  uVar4 = extraout_AH;
  if ((-1 < *(int *)(iVar5 + 4)) && ((bVar1 & 1) != 0)) {
    uVar3 = *(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0xdd) + 0xf);
    FUN_1040_1656((int)uVar3,(int)((ulong)uVar3 >> 0x10),0xfff2,0xffff);
    uVar3 = *(undefined4 *)((int)*(undefined4 *)((int)puVar6 + 0xdd) + 7);
    FUN_1040_0fdf((int)uVar3,(int)((ulong)uVar3 >> 0x10),0xfff1,0xffff);
    uVar4 = extraout_AH_00;
  }
  if (*(int *)(iVar5 + 4) < 0) {
    FUN_1040_1c74((int)*(undefined4 *)((int)puVar6 + 0xdd),
                  (int)((ulong)*(undefined4 *)((int)puVar6 + 0xdd) >> 0x10),iVar5 + 0xe,uVar7);
  }
  else {
    puVar2 = (undefined2 *)((int)*param_1 + 0x7c);
    (*(code *)*puVar2)(0x1040,puVar6,uVar8,CONCAT11(uVar4,bVar1),iVar5 + 0xe,uVar7,
                       *(undefined2 *)(iVar5 + 4));
  }
  if ((bVar1 & 0x10) != 0) {
    DRAWFOCUSRECT(0x1040,iVar5 + 0xe,uVar7);
  }
  FUN_1040_2143((int)*(undefined4 *)((int)puVar6 + 0xdd),
                (int)((ulong)*(undefined4 *)((int)puVar6 + 0xdd) >> 0x10),0);
  return;
}


