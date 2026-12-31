
/* ==== TTabbedNotebook_virtual_18 @ 1010:20f6 ==== 
 * signature: undefined TTabbedNotebook_virtual_18(void)
 * body: 1010:20f6-1010:2165
 */

void TTabbedNotebook_virtual_18(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uStack_11e;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  puVar3 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xea) + 0x30);
  (*(code *)*puVar3)();
  uStack_11e = 0x211a;
  FUN_1060_0c75();
  uVar7 = (undefined2)((ulong)param_3 >> 0x10);
  iVar5 = (int)param_3;
  uVar1 = *(undefined2 *)(iVar5 + 0x16);
  uVar2 = *(undefined2 *)(iVar5 + 0x18);
  *(int *)(iVar5 + 0x16) = iVar4;
  *(undefined2 *)(iVar5 + 0x18) = uVar6;
  uStack_11e = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_11e;
  TWinControl_virtual_18(0x1060,iVar4,uVar6,iVar5,uVar7);
  DAT_1070_0bbe = (undefined2 *)iVar4;
  *(undefined2 *)(iVar5 + 0x16) = uVar1;
  *(undefined2 *)(iVar5 + 0x18) = uVar2;
  return;
}


