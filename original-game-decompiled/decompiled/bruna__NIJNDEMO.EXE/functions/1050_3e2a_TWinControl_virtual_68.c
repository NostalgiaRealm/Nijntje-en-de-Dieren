
/* ==== TWinControl_virtual_68 @ 1050:3e2a ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_68(void)
 * body: 1050:3e2a-1050:3e9f
 */

void __stdcall16far TWinControl_virtual_68(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  iVar2 = FUN_1050_1ce2(puVar4,uVar5);
  if (iVar2 < 1) {
    uVar6 = 0x1068;
    uVar7 = FUN_1068_0b56(0x898,0x1070);
    *(int *)(puVar4 + 0xc) = (int)uVar7;
    *(undefined2 *)((int)puVar4 + 0x32) = (int)((ulong)uVar7 >> 0x10);
  }
  else {
    uVar7 = FUN_1068_0b0f(iVar2 + 1);
    *(int *)(puVar4 + 0xc) = (int)uVar7;
    *(undefined2 *)((int)puVar4 + 0x32) = (int)((ulong)uVar7 >> 0x10);
    uVar9 = *(undefined2 *)((int)puVar4 + 0x32);
    uVar8 = *(undefined2 *)(puVar4 + 0xc);
    uVar3 = FUN_1068_0b3c(*(undefined2 *)(puVar4 + 0xc),*(undefined2 *)((int)puVar4 + 0x32));
    uVar6 = 0x1050;
    FUN_1050_1d02(puVar4,uVar5,uVar3,uVar8,uVar9);
  }
  FUN_1050_1267();
  puVar1 = (undefined2 *)((int)*param_1 + 100);
  (*(code *)*puVar1)(uVar6,puVar4,uVar5);
  return;
}


