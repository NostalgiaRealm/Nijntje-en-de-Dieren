
/* ==== TForm_virtual_20 @ 1058:2ef8 ==== 
 * signature: undefined __stdcall16far TForm_virtual_20(void)
 * body: 1058:2ef8-1058:2f48
 */

void __stdcall16far
TForm_virtual_20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TComponent_virtual_20(iVar3,uVar6,(int)param_2,uVar5,(int)param_3,uVar4,param_4,param_5);
  if (*(int *)(iVar3 + 0x106) != 0 || *(int *)(iVar3 + 0x108) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x106);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    (*(code *)*puVar1)(0x1060,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),(int)param_2,uVar5,
                       (int)param_3,uVar4,param_4,param_5);
  }
  return;
}


