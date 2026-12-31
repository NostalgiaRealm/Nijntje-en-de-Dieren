
/* ==== FUN_1068_25be @ 1068:25be ==== 
 * signature: undefined __cdecl16near FUN_1068_25be(void)
 * body: 1068:25be-1068:2625
 */

void __cdecl16near FUN_1068_25be(void)

{
  uint in_AX;
  uint uVar1;
  undefined1 uVar2;
  
  if (in_AX != 0) {
    DAT_1070_17fe = in_AX;
    if (DAT_1070_0be6 != (code *)0x0 || DAT_1070_0be8 != 0) {
      (*DAT_1070_0be6)();
    }
    do {
      uVar2 = in_AX < DAT_1070_0bfc;
      if ((bool)uVar2) {
        FUN_1068_2640();
        if (!(bool)uVar2) {
          return;
        }
        FUN_1068_2626();
LAB_1068_2605:
        if (!(bool)uVar2) {
          return;
        }
      }
      else {
        FUN_1068_2626();
        if (!(bool)uVar2) {
          return;
        }
        if ((DAT_1070_0bfc != 0) &&
           (uVar2 = DAT_1070_17fe < DAT_1070_0bfe - 0xcU, DAT_1070_17fe <= DAT_1070_0bfe - 0xcU)) {
          FUN_1068_2640();
          goto LAB_1068_2605;
        }
      }
      uVar1 = 0;
      if (DAT_1070_0bea != (code *)0x0 || DAT_1070_0bec != 0) {
        uVar1 = (*DAT_1070_0bea)();
      }
      in_AX = DAT_1070_17fe;
    } while (1 < uVar1);
  }
  return;
}


