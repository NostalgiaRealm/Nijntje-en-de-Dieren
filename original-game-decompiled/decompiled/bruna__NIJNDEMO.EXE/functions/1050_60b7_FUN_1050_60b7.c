
/* ==== FUN_1050_60b7 @ 1050:60b7 ==== 
 * signature: undefined __stdcall16far FUN_1050_60b7(void)
 * body: 1050:60b7-1050:6127
 */

undefined2 __stdcall16far FUN_1050_60b7(int param_1,undefined2 param_2)

{
  int *piVar1;
  long lVar2;
  int local_8;
  undefined2 uStack_6;
  undefined1 local_3;
  
  local_3 = 0;
  lVar2 = FUN_1058_170f(param_1,param_2);
  local_8 = 0;
  if (lVar2 != 0) {
    local_8 = param_1;
    uStack_6 = param_2;
    while (lVar2 != CONCAT22(uStack_6,local_8)) {
      if ((*(char *)(local_8 + 0x29) == '\0') || (*(char *)(local_8 + 0x2a) == '\0'))
      goto LAB_1050_6121;
      piVar1 = (int *)(local_8 + 0x1a);
      uStack_6 = *(undefined2 *)(local_8 + 0x1c);
      local_8 = *piVar1;
    }
    local_3 = 1;
  }
LAB_1050_6121:
  return CONCAT11((char)((uint)local_8 >> 8),local_3);
}


