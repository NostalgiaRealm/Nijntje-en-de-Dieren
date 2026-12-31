
/* ==== TCustomListBox_dyn_fffc @ 1048:4271 ==== 
 * signature: undefined __stdcall16far TCustomListBox_dyn_fffc(undefined4 * param_1)
 * body: 1048:4271-1048:42d1
 */

void __stdcall16far TCustomListBox_dyn_fffc(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  local_e = 0x201;
  GETCURSORPOS();
  local_a = FUN_1058_1a06(param_1,(int)local_a,local_a._2_2_);
  local_c = 0;
  local_6 = 0;
  local_4 = 0;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1058,param_1,&local_e);
  local_e = 0x202;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1058,param_1,&local_e);
  return;
}


