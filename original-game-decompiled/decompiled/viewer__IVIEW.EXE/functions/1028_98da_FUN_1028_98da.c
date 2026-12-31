
/* ==== FUN_1028_98da @ 1028:98da ==== 
 * signature: int * __stdcall16far FUN_1028_98da(int param_1, int param_2, int * param_3)
 * body: 1028:98da-1028:9912
 */

int * __stdcall16far FUN_1028_98da(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  piVar1 = (int *)param_3;
  while( true ) {
    if (piVar1[2] == 0) {
      return (int *)0x0;
    }
    if ((param_2 == *piVar1) && (param_1 == piVar1[1])) break;
    piVar1 = piVar1 + 5;
  }
  param_3 = (int *)CONCAT22(uVar2,piVar1);
  return param_3;
}


