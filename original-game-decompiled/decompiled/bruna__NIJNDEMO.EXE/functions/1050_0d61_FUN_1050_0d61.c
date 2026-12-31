
/* ==== FUN_1050_0d61 @ 1050:0d61 ==== 
 * signature: undefined __cdecl16far FUN_1050_0d61(void)
 * body: 1050:0d61-1050:0db1
 */

int __cdecl16far FUN_1050_0d61(void)

{
  undefined2 uVar1;
  long lVar2;
  int local_6;
  
  uVar1 = GETCAPTURE();
  lVar2 = FUN_1050_0b4f(uVar1);
  local_6 = (int)lVar2;
  if (lVar2 != 0) {
    if (((int)DAT_1070_0892 != 0 || DAT_1070_0892._2_2_ != 0) &&
       (lVar2 == CONCAT22(*(undefined2 *)((int)DAT_1070_0892 + 0x1c),
                          *(undefined2 *)((int)DAT_1070_0892 + 0x1a)))) {
      local_6 = (int)DAT_1070_0892;
    }
  }
  return local_6;
}


