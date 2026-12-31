
/* ==== FUN_1000_2b40 @ 1000:2b40 ==== 
 * signature: undefined __cdecl16near FUN_1000_2b40(void)
 * body: 1000:2b40-1000:2b73
 */

void __cdecl16near FUN_1000_2b40(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}


