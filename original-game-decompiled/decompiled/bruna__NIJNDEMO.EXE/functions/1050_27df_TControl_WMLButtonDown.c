
/* ==== TControl_WMLButtonDown @ 1050:27df ==== 
 * signature: undefined __stdcall16far TControl_WMLButtonDown(void)
 * body: 1050:27df-1050:286c
 */

void __stdcall16far TControl_WMLButtonDown(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1050_1a38((undefined4 *)param_1,param_1._2_2_,(undefined4 *)param_1,param_1._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1050,(undefined4 *)param_1,param_1._2_2_,(undefined2)param_2,param_2._2_2_);
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 2) != 0) {
    FUN_1050_1fb3((undefined4 *)param_1,param_1._2_2_,1);
  }
  if ((*(byte *)((int)(undefined4 *)param_1 + 0x26) & 8) != 0) {
    *(byte *)((undefined4 *)param_1 + 10) = *(byte *)((undefined4 *)param_1 + 10) | 2;
  }
  uVar5 = FUN_1058_1768((undefined4 *)param_1,param_1._2_2_);
  uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
  iVar3 = (int)uVar5;
  if (*(int *)(iVar3 + 0x11a) != 0 || *(int *)(iVar3 + 0x11c) != 0) {
    puVar2 = (undefined4 *)*(undefined4 *)(iVar3 + 0x11a);
    puVar1 = (undefined2 *)((int)*puVar2 + 0x1c);
    (*(code *)*puVar1)(0x1058,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),
                       (undefined4 *)param_1,param_1._2_2_);
  }
  FUN_1050_27a5((undefined4 *)param_1,param_1._2_2_,0,0,(undefined2)param_2,param_2._2_2_);
  return;
}


