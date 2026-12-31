
/* ==== FUN_1058_0eb2 @ 1058:0eb2 ==== 
 * signature: undefined __cdecl16far FUN_1058_0eb2(void)
 * body: 1058:0eb2-1058:0f6e;1058:0f86-1058:0f91
 */

void __cdecl16far FUN_1058_0eb2(undefined2 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined1 *puStack_22;
  undefined1 *puStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  uVar5 = (undefined2)((ulong)DAT_1070_1580 >> 0x10);
  iVar3 = (int)DAT_1070_1580;
  if ((*(int *)(iVar3 + 0x20) != 0 || *(int *)(iVar3 + 0x22) != 0) &&
     (uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x20) >> 0x10),
     iVar4 = (int)*(undefined4 *)(iVar3 + 0x20),
     *(int *)(iVar4 + 0x11a) != 0 || *(int *)(iVar4 + 0x11c) != 0)) {
    puVar1 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)(iVar3 + 0x20) + 0x11a) + 0x18
             );
    uStack_1a = 0xef0;
    (*(code *)*puVar1)();
  }
  uVar2 = DAT_1070_08ea;
  uVar6 = DAT_1070_08e8;
  uVar5 = DAT_1070_08e2;
  DAT_1070_08e2 = param_1;
  DAT_1070_08e8 = 0;
  DAT_1070_08ea = 0;
  uStack_1a = 0xf22;
  uVar7 = MAKEPROCINSTANCE();
  puStack_22 = (undefined1 *)&uStack_1a;
  uStack_1a = DAT_1070_0bbe;
  uStack_1e._2_2_ = 0x1340;
  uStack_1e._0_2_ = 0xea2;
  DAT_1070_0bbe = &puStack_22;
  puStack_20 = &stack0xfffe;
  GETCURRENTTASK(0x1340);
  ENUMTASKWINDOWS(0x1340,0,0,uVar7);
  DAT_1070_0bbe = (undefined1 **)(undefined2)uStack_1e;
  uStack_1a = 0xfb1;
  puStack_20 = (undefined1 *)0x1340;
  puStack_22 = (undefined1 *)0xf9d;
  uStack_1e = uVar7;
  FREEPROCINSTANCE();
  DAT_1070_08e8 = uVar6;
  DAT_1070_08ea = uVar2;
  DAT_1070_08e2 = uVar5;
  return;
}


