
/* ==== TScrollingWinControl_virtual_6c @ 1058:1f4f ==== 
 * signature: undefined __stdcall16far TScrollingWinControl_virtual_6c(void)
 * body: 1058:1f4f-1058:1fdf
 */

void __stdcall16far
TScrollingWinControl_virtual_6c
          (undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined1 local_a [8];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  FUN_1058_1fe0(iVar5,uVar6);
  puVar7 = local_a;
  iVar1 = -*(int *)((int)*(undefined4 *)(iVar5 + 0xd8) + 10);
  iVar2 = -*(int *)((int)*(undefined4 *)(iVar5 + 0xdc) + 10);
  uVar4 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0xd8) + 0xc);
  uVar3 = FUN_1050_18a9(iVar5,uVar6);
  uVar4 = FUN_1058_0dcb(uVar3,uVar4);
  uVar3 = FUN_1050_18f4(iVar5,uVar6);
  uVar3 = FUN_1058_0dcb(*(undefined2 *)((int)*(undefined4 *)(iVar5 + 0xdc) + 0xc),uVar3);
  FUN_1060_06ae(uVar3,uVar4,iVar2,iVar1);
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1068_3218(8,(int)param_2,uVar4,puVar7,unaff_SS);
  TWinControl_virtual_6c(iVar5,uVar6,(int)param_2,uVar4,param_3,param_4);
  return;
}


