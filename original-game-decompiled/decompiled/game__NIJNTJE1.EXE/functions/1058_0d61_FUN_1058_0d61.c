
/* ==== FUN_1058_0d61 @ 1058:0d61 ==== 
 * signature: int __cdecl16far FUN_1058_0d61(void)
 * body: 1058:0d61-1058:0db1
 */

int __cdecl16far FUN_1058_0d61(void)

{
  int iVar1;
  long lVar2;
  undefined2 local_6;
  
  iVar1 = GETCAPTURE();
  lVar2 = FUN_1058_0b4f(iVar1);
  local_6 = (int)lVar2;
  if (lVar2 != 0) {
    if (((int)DAT_1078_0940 != 0 || DAT_1078_0940._2_2_ != 0) &&
       (lVar2 == CONCAT22(*(undefined2 *)((int)DAT_1078_0940 + 0x1c),
                          *(undefined2 *)((int)DAT_1078_0940 + 0x1a)))) {
      local_6 = (int)DAT_1078_0940;
    }
  }
  return local_6;
}


