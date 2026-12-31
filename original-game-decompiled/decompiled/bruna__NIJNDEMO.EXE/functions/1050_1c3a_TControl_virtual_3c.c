
/* ==== TControl_virtual_3c @ 1050:1c3a ==== 
 * signature: undefined __stdcall16far TControl_virtual_3c(void)
 * body: 1050:1c3a-1050:1c76
 */

void __stdcall16far TControl_virtual_3c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0) {
    FUN_1050_38c9((int)*(undefined4 *)(iVar1 + 0x1a),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10),iVar1,uVar2);
  }
  if ((int)param_2 != 0 || param_2._2_2_ != 0) {
    FUN_1050_380c((int)param_2,param_2._2_2_,iVar1,uVar2);
  }
  return;
}


