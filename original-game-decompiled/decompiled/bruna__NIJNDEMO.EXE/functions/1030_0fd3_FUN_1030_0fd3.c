
/* ==== FUN_1030_0fd3 @ 1030:0fd3 ==== 
 * signature: undefined __stdcall16far FUN_1030_0fd3(void)
 * body: 1030:0fd3-1030:1085
 */

void __stdcall16far FUN_1030_0fd3(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  FUN_1030_0f03(iVar5,uVar6);
  puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 4);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x1030,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),(undefined4 *)param_2,
                     param_2._2_2_);
  if (((undefined4 *)param_2 != (undefined4 *)0x0 || param_2._2_2_ != 0) &&
     (puVar1 = (undefined2 *)((int)*param_2 + 0x18),
     iVar3 = (*(code *)*puVar1)(0x1030,(undefined4 *)param_2,param_2._2_2_), 0 < iVar3)) {
    uVar7 = FUN_1040_5bb5((undefined4 *)param_2,param_2._2_2_);
    *(undefined2 *)(iVar5 + 0x14) = (int)uVar7;
    *(undefined2 *)(iVar5 + 0x16) = (int)((ulong)uVar7 >> 0x10);
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    uVar4 = (*(code *)*puVar1)(0x1040,(undefined4 *)param_2,param_2._2_2_);
    puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
    puVar8 = (undefined4 *)param_2;
    iVar3 = (*(code *)*puVar1)(0x1040,(undefined4 *)param_2,param_2._2_2_,uVar4);
    if (iVar3 % (int)puVar8 == 0) {
      puVar1 = (undefined2 *)((int)*param_2 + 0x18);
      uVar4 = (*(code *)*puVar1)(0x1040,(undefined4 *)param_2,param_2._2_2_);
      puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
      iVar3 = (*(code *)*puVar1)(0x1040,(undefined4 *)param_2,param_2._2_2_,uVar4);
      iVar3 = iVar3 / (int)(undefined4 *)param_2;
      local_4 = iVar3;
      if (4 < iVar3) {
        local_4 = 1;
      }
      FUN_1030_1086(iVar5,uVar6,CONCAT11((char)((uint)iVar3 >> 8),(undefined1)local_4));
    }
  }
  return;
}


