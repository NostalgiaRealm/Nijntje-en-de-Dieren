
/* ==== FUN_1040_0cec @ 1040:0cec ==== 
 * signature: undefined __stdcall16near FUN_1040_0cec(void)
 * body: 1040:0cec-1040:0d42
 */

void FUN_1040_0cec(undefined2 param_1,undefined2 *param_2)

{
  undefined2 unaff_CS;
  
  while( true ) {
    if ((undefined2 *)param_2 == (undefined2 *)0x0 && param_2._2_2_ == 0) break;
    if ((((undefined2 *)param_2)[3] != 0) && ((int)((undefined2 *)param_2)[7] < 0)) {
      DELETEOBJECT(unaff_CS,((undefined2 *)param_2)[3]);
      ((undefined2 *)param_2)[3] = 0;
      unaff_CS = 0x1340;
    }
    param_2 = (undefined2 *)CONCAT22(((undefined2 *)param_2)[1],(undefined2 *)*param_2);
  }
  return;
}


