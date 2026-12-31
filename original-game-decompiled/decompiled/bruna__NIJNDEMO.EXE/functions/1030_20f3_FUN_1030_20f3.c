
/* ==== FUN_1030_20f3 @ 1030:20f3 ==== 
 * signature: undefined __stdcall16far FUN_1030_20f3(void)
 * body: 1030:20f3-1030:2143
 */

void __stdcall16far FUN_1030_20f3(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = (undefined2)((ulong)param_1 >> 0x10);
  local_a = (int)param_1;
  if ((*(int *)(local_a + 0x8e) != 0) &&
     (*(int *)(local_a + 0x1a) != 0 || *(int *)(local_a + 0x1c) != 0)) {
    local_e = 0xf18;
    local_c = *(undefined2 *)(local_a + 0x8e);
    local_6 = 0;
    local_4 = 0;
    FUN_1050_39f6((int)*(undefined4 *)(local_a + 0x1a),
                  (int)((ulong)*(undefined4 *)(local_a + 0x1a) >> 0x10),&local_e,unaff_SS);
  }
  return;
}


