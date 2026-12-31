
/* ==== FUN_1048_1981 @ 1048:1981 ==== 
 * signature: undefined __stdcall16far FUN_1048_1981(void)
 * body: 1048:1981-1048:19fc
 */

undefined4 __stdcall16far FUN_1048_1981(undefined4 param_1,char param_2,undefined2 param_3)

{
  long lVar1;
  int local_a;
  undefined2 uStack_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  lVar1 = FUN_1048_193a((int)param_1,(int)((ulong)param_1 >> 0x10),param_2 == '\0',param_3);
  while( true ) {
    uStack_8 = (undefined2)((ulong)lVar1 >> 0x10);
    local_a = (int)lVar1;
    if ((lVar1 == 0) || (*(int *)(local_a + 0x23) != 0 || *(int *)(local_a + 0x25) != 0)) break;
    lVar1 = CONCAT22(*(undefined2 *)(local_a + 0x47),*(undefined2 *)(local_a + 0x45));
  }
  if (lVar1 != 0) {
    local_6 = *(undefined2 *)(local_a + 0x23);
    local_4 = *(undefined2 *)(local_a + 0x25);
  }
  return CONCAT22(local_4,local_6);
}


