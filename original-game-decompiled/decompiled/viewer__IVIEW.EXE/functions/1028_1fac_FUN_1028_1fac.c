
/* ==== FUN_1028_1fac @ 1028:1fac ==== 
 * signature: undefined4 __stdcall16far FUN_1028_1fac(undefined4 param_1, undefined4 param_2)
 * body: 1028:1fac-1028:1fce
 */

undefined4 __stdcall16far FUN_1028_1fac(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_2 >> 0x10);
  if ((char *)*(int *)((int)param_2 + 6) != (char *)s_align_1058_270b + 4) {
    *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)((int)param_2 + 6);
  }
  return param_1;
}


