
/* ==== TTabPageAccess_virtual_34 @ 1018:13dd ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_34(undefined4 param_1, int param_2)
 * body: 1018:13dd-1018:14c7
 */

void __stdcall16far TTabPageAccess_virtual_34(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar6 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)(iVar4 + 10),param_2);
  puVar3 = (undefined4 *)FUN_1070_3c47(0xbe0,0x1018,uVar6);
  FUN_1070_3953(puVar3);
  FUN_1068_0c94((undefined4 *)*(undefined4 *)(iVar4 + 10),param_2);
  uVar6 = FUN_1068_0dd0((undefined4 *)*(undefined4 *)(iVar4 + 6),param_2);
  puVar3 = (undefined4 *)FUN_1070_3c47(0x113a,0x1018,uVar6);
  FUN_1070_3953(puVar3);
  FUN_1068_0c94((undefined4 *)*(undefined4 *)(iVar4 + 6),param_2);
  if (param_2 == *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee)) {
    *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee) = 0xffff;
    FUN_1018_2fe4((undefined4 *)*(undefined4 *)(iVar4 + 0xe),0);
  }
  else if (param_2 < *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee)) {
    piVar1 = (int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee);
    *piVar1 = *piVar1 + -1;
  }
  FUN_1058_36ac((undefined4 *)*(undefined4 *)(iVar4 + 0xe));
  puVar3 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
  puVar2 = (undefined2 *)((int)*puVar3 + 0x44);
  (*(code *)*puVar2)(0x1058,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  return;
}


