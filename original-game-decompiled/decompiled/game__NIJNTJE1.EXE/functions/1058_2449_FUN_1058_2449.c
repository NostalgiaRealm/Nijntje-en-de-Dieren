
/* ==== FUN_1058_2449 @ 1058:2449 ==== 
 * signature: undefined2 __stdcall16far FUN_1058_2449(int param_1, int param_2)
 * body: 1058:2449-1058:246d
 */

undefined2 __stdcall16far FUN_1058_2449(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if ((DAT_1078_177c == param_2) && (DAT_1078_177a == param_1)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return CONCAT11((char)((uint)DAT_1078_177a >> 8),uVar1);
}


