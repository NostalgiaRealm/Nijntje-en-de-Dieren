
/* ==== FUN_1000_1d64 @ 1000:1d64 ==== 
 * signature: uint __stdcall16near FUN_1000_1d64(int param_1, byte * param_2, undefined2 param_3, int * param_4, undefined2 param_5, double * param_6)
 * body: 1000:1d64-1000:1dcb
 */

/* WARNING: Removing unreachable block (ram,0x10001dba) */
/* WARNING: Removing unreachable block (ram,0x10001dc3) */

uint FUN_1000_1d64(int param_1,byte *param_2,undefined2 param_3,int *param_4,undefined2 param_5,
                  double *param_6)

{
  uint uVar1;
  undefined2 unaff_SS;
  longdouble local_c;
  
  uVar1 = FUN_1000_1dcc(param_1,(byte *)CONCAT22(param_3,param_2),(int *)CONCAT22(param_5,param_4),
                        (uint *)CONCAT22(unaff_SS,&local_c));
  *param_6 = (double)local_c;
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}


