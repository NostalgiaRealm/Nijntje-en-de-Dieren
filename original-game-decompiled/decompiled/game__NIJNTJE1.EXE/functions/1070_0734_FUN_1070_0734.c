
/* ==== FUN_1070_0734 @ 1070:0734 ==== 
 * signature: undefined __stdcall16far FUN_1070_0734(undefined2 param_1, undefined2 param_2, undefined1 * param_3)
 * body: 1070:0734-1070:0764
 */

void __stdcall16far FUN_1070_0734(undefined2 param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_a;
  undefined2 local_8;
  undefined1 local_6;
  
  local_a = param_1;
  local_8 = param_2;
  local_6 = 0;
  FUN_1070_0d4e(0,(undefined2 *)CONCAT22(unaff_SS,&local_a),
                (undefined1 *)
                CONCAT22(unaff_CS,(undefined1 *)((int)(undefined2 *)&DAT_1078_0730 + 1)),0xff,
                param_3);
  return;
}


