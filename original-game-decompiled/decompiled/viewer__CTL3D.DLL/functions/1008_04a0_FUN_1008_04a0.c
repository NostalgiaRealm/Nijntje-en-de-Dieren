
/* ==== FUN_1008_04a0 @ 1008:04a0 ==== 
 * signature: undefined __cdecl16near FUN_1008_04a0(undefined2 param_1, int * param_2)
 * body: 1008:04a0-1008:04e8
 */

void __cdecl16near FUN_1008_04a0(undefined2 param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  PATBLT(unaff_CS,0x21,0xf0,piVar1[3] - piVar1[1],piVar1[2] - *param_2,piVar1[1],*param_2);
  return;
}


