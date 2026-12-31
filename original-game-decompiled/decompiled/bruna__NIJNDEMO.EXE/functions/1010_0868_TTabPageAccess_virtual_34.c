
/* ==== TTabPageAccess_virtual_34 @ 1010:0868 ==== 
 * signature: undefined __stdcall16far TTabPageAccess_virtual_34(void)
 * body: 1010:0868-1010:0952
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
  uVar6 = FUN_1060_0dd0((int)*(undefined4 *)(iVar4 + 10),
                        (int)((ulong)*(undefined4 *)(iVar4 + 10) >> 0x10),param_2);
  uVar6 = FUN_1068_3b9c(0x6b,0x1010,uVar6);
  FUN_1068_38a8(uVar6);
  FUN_1060_0c94((int)*(undefined4 *)(iVar4 + 10),(int)((ulong)*(undefined4 *)(iVar4 + 10) >> 0x10),
                param_2);
  uVar6 = FUN_1060_0dd0((int)*(undefined4 *)(iVar4 + 6),
                        (int)((ulong)*(undefined4 *)(iVar4 + 6) >> 0x10),param_2);
  uVar6 = FUN_1068_3b9c(0x5c5,0x1010,uVar6);
  FUN_1068_38a8(uVar6);
  FUN_1060_0c94((int)*(undefined4 *)(iVar4 + 6),(int)((ulong)*(undefined4 *)(iVar4 + 6) >> 0x10),
                param_2);
  if (param_2 == *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee)) {
    *(undefined2 *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee) = 0xffff;
    FUN_1010_246f((int)*(undefined4 *)(iVar4 + 0xe),
                  (int)((ulong)*(undefined4 *)(iVar4 + 0xe) >> 0x10),0);
  }
  else if (param_2 < *(int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee)) {
    piVar1 = (int *)((int)*(undefined4 *)(iVar4 + 0xe) + 0xee);
    *piVar1 = *piVar1 + -1;
  }
  FUN_1050_36ac((int)*(undefined4 *)(iVar4 + 0xe),(int)((ulong)*(undefined4 *)(iVar4 + 0xe) >> 0x10)
               );
  puVar3 = (undefined4 *)*(undefined4 *)(iVar4 + 0xe);
  puVar2 = (undefined2 *)((int)*puVar3 + 0x44);
  (*(code *)*puVar2)(0x1050,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
  return;
}


