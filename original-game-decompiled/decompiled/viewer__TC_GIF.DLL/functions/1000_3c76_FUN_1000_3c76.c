
/* ==== FUN_1000_3c76 @ 1000:3c76 ==== 
 * signature: undefined __cdecl16far FUN_1000_3c76(undefined1 * param_1, int param_2, int param_3)
 * body: 1000:3c76-1000:3cb0
 */

void __cdecl16far FUN_1000_3c76(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  
  if (-1 < param_3) {
    if (0 < param_3) goto LAB_1000_3c87;
    do {
      if (param_2 == 0) {
        return;
      }
LAB_1000_3c87:
      do {
        puVar1 = param_1;
        if ((undefined1 *)param_1 == (undefined1 *)0xffff) {
          param_1._2_2_ = param_1._2_2_ + 0x3c;
        }
        param_1 = (undefined1 *)CONCAT22(param_1._2_2_,(undefined1 *)param_1 + 1);
        *puVar1 = 0;
        bVar2 = param_2 == 0;
        param_2 = param_2 + -1;
        param_3 = param_3 - (uint)bVar2;
      } while (0 < param_3);
    } while (-1 < param_3);
  }
  return;
}


