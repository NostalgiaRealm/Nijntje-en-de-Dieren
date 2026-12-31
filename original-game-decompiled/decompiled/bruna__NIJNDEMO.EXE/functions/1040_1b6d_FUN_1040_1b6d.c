
/* ==== FUN_1040_1b6d @ 1040:1b6d ==== 
 * signature: undefined __stdcall16far FUN_1040_1b6d(void)
 * body: 1040:1b6d-1040:1c37
 */

void __stdcall16far FUN_1040_1b6d(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined1 local_a [8];
  
  if (((undefined4 *)param_2 != (undefined4 *)0x0 || param_2._2_2_ != 0) &&
     (puVar1 = (undefined2 *)((int)*param_2 + 0x14), cVar2 = (*(code *)*puVar1)(), cVar2 == '\0')) {
    uVar7 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined4 *)param_1;
    puVar1 = (undefined2 *)((int)*param_1 + 0x10);
    (*(code *)*puVar1)();
    FUN_1040_21a8(puVar5,uVar7,1);
    uVar9 = FUN_1040_1633((int)*(undefined4 *)((int)puVar5 + 0xf),
                          (int)((ulong)*(undefined4 *)((int)puVar5 + 0xf) >> 0x10));
    uVar9 = FUN_1040_0ca5(uVar9);
    SETBKCOLOR(0x1040,uVar9);
    uVar8 = (undefined2)((ulong)*(undefined4 *)((int)puVar5 + 7) >> 0x10);
    iVar6 = (int)*(undefined4 *)((int)puVar5 + 7);
    uVar9 = FUN_1040_0ca5(*(undefined2 *)(iVar6 + 0x10),*(undefined2 *)(iVar6 + 0x12));
    SETTEXTCOLOR(0x1040,uVar9);
    puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
    iVar3 = (*(code *)*puVar1)(0x1340,(undefined4 *)param_2,param_2._2_2_,param_3,param_4,local_a);
    iVar3 = iVar3 + param_4;
    puVar1 = (undefined2 *)((int)*param_2 + 0x18);
    puVar10 = (undefined4 *)param_2;
    iVar6 = param_2._2_2_;
    iVar4 = (*(code *)*puVar1)(0x1340,(undefined4 *)param_2,param_2._2_2_,iVar3);
    FUN_1060_0688(iVar4 + param_3,puVar10,iVar6,iVar3);
    puVar1 = (undefined2 *)((int)*param_2 + 0x10);
    (*(code *)*puVar1)(0x1060,(undefined4 *)param_2,param_2._2_2_);
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)(0x1060,puVar5,uVar7);
  }
  return;
}


