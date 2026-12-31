
/* ==== FUN_1028_0632 @ 1028:0632 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_0632(int * param_1, int * param_2)
 * body: 1028:0632-1028:0667
 */

undefined2 __cdecl16far FUN_1028_0632(int *param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  if ((*param_2 <= *param_1) && (*param_1 <= piVar1[2])) {
    if ((piVar1[1] <= ((int *)param_1)[1]) && (((int *)param_1)[1] <= piVar1[3])) {
      return 1;
    }
  }
  return 0;
}


