
/* ==== FUN_1050_4158 @ 1050:4158 ==== 
 * signature: undefined __stdcall16far FUN_1050_4158(void)
 * body: 1050:4158-1050:41be
 */

void __stdcall16far FUN_1050_4158(undefined4 param_1)

{
  int *piVar1;
  long lVar2;
  int local_a;
  undefined2 uStack_8;
  
  lVar2 = FUN_1058_170f((int)param_1,param_1._2_2_);
  if (lVar2 != 0) {
    local_a = (int)param_1;
    uStack_8 = param_1._2_2_;
    do {
      if (lVar2 == CONCAT22(uStack_8,local_a)) {
        FUN_1050_4063((int)param_1,param_1._2_2_);
        return;
      }
      piVar1 = (int *)(local_a + 0x1a);
      uStack_8 = *(undefined2 *)(local_a + 0x1c);
      local_a = *piVar1;
    } while (*(char *)(*piVar1 + 0xa7) != '\0');
  }
  return;
}


