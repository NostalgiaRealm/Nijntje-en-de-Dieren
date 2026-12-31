
/* ==== FUN_1040_6c32 @ 1040:6c32 ==== 
 * signature: undefined __stdcall16far FUN_1040_6c32(void)
 * body: 1040:6c32-1040:6d3b
 */

void __stdcall16far
FUN_1040_6c32(undefined4 param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5,
             undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 extraout_DH;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  FUN_1040_6b99(iVar5,uVar6,param_4,param_5);
  FUN_1040_6b99(iVar5,uVar6,param_2,param_3);
  uVar3 = FUN_1060_0dd0((int)*(undefined4 *)(iVar5 + 0x16),
                        (int)((ulong)*(undefined4 *)(iVar5 + 0x16) >> 0x10),param_6);
  if (param_5 != 0) {
    uVar8 = 0;
    uVar4 = uVar3;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar5 + 0xe),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0xe) >> 0x10));
    FUN_1040_1b6d(uVar7,param_4,param_5,uVar8,uVar4);
  }
  local_4 = CONCAT11(extraout_DH,param_3 != 0);
  if (param_3 != 0) {
    FUN_1040_62b5((int)*(undefined4 *)(iVar5 + 0x12),
                  (int)((ulong)*(undefined4 *)(iVar5 + 0x12) >> 0x10),1);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0xe);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
    uVar4 = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x12);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x24);
    (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar4);
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0xe);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
    uVar4 = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
    puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x12);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x28);
    (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar4);
    uVar8 = 0;
    uVar4 = uVar3;
    uVar7 = FUN_1040_5a9e((int)*(undefined4 *)(iVar5 + 0x12),
                          (int)((ulong)*(undefined4 *)(iVar5 + 0x12) >> 0x10));
    FUN_1040_1b6d(uVar7,param_2,param_3,uVar8,uVar4);
  }
  FUN_1060_0f67((int)*(undefined4 *)(iVar5 + 0x16),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x16) >> 0x10),uVar3,local_4,param_6);
  return;
}


