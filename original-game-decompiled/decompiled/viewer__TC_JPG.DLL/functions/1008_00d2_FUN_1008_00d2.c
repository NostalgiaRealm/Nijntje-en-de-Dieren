
/* ==== FUN_1008_00d2 @ 1008:00d2 ==== 
 * signature: undefined __cdecl16far FUN_1008_00d2(undefined4 * param_1, undefined2 param_2)
 * body: 1008:00d2-1008:0191
 */

void __cdecl16far FUN_1008_00d2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar1 = *(undefined2 *)param_1;
  uVar2 = *(undefined2 *)((int)param_1 + 2);
  FUN_1000_0660((undefined2 *)CONCAT22(param_2,param_1),0,0x148);
  *(undefined2 *)param_1 = uVar1;
  *(undefined2 *)((int)param_1 + 2) = uVar2;
  *(undefined2 *)(param_1 + 3) = 1;
  FUN_1008_e1ce((undefined4 *)CONCAT22(param_2,param_1));
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  for (iVar3 = 0; iVar3 < 4; iVar3 = iVar3 + 1) {
    *(undefined2 *)((int)param_1 + iVar3 * 4 + 0x62) = 0;
    *(undefined2 *)(param_1 + iVar3 + 0x18) = 0;
  }
  iVar3 = 0;
  do {
    *(undefined2 *)((int)param_1 + iVar3 * 4 + 0x72) = 0;
    *(undefined2 *)(param_1 + iVar3 + 0x1c) = 0;
    *(undefined2 *)((int)param_1 + iVar3 * 4 + 0x82) = 0;
    *(undefined2 *)(param_1 + iVar3 + 0x20) = 0;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  FUN_1008_6aa8((int)param_1,param_2);
  FUN_1008_3c88((int)param_1,param_2);
  *(undefined2 *)((int)param_1 + 0xe) = 200;
  return;
}


