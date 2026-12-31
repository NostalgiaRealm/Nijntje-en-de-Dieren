
/* ==== TCustomListBox_dyn_fffc @ 1038:4271 ==== 
 * signature: undefined __stdcall16far TCustomListBox_dyn_fffc(void)
 * body: 1038:4271-1038:42d1
 */

void __stdcall16far TCustomListBox_dyn_fffc(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e = 0x201;
  GETCURSORPOS();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  local_a = FUN_1050_1a06(puVar2,uVar3,(undefined2)local_a,local_a._2_2_);
  local_c = 0;
  local_6 = 0;
  local_4 = 0;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1050,puVar2,uVar3,&local_e);
  local_e = 0x202;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1050,puVar2,uVar3,&local_e);
  return;
}


