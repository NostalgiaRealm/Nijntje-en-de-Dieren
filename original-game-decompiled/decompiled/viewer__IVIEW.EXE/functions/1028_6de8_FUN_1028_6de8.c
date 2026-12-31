
/* ==== FUN_1028_6de8 @ 1028:6de8 ==== 
 * signature: undefined __stdcall16far FUN_1028_6de8(void)
 * body: 1028:6de8-1028:6e3b
 */

void __stdcall16far FUN_1028_6de8(void)

{
  undefined2 local_4;
  
  FUN_1028_b168();
  for (local_4 = 0; local_4 < DAT_1058_7870; local_4 = local_4 + 1) {
    FUN_1040_2858(CONCAT22(*(undefined2 *)(local_4 * 4 + (int)DAT_1058_7874 + 2),
                           *(undefined2 *)(local_4 * 4 + (int)DAT_1058_7874)));
  }
  if (DAT_1058_7870 != 0) {
    FUN_1040_2858(DAT_1058_7874);
  }
  return;
}


