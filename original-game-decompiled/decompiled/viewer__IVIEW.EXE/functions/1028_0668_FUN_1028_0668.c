
/* ==== FUN_1028_0668 @ 1028:0668 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_0668(int * param_1, int * param_2)
 * body: 1028:0668-1028:0741
 */

undefined2 __cdecl16far FUN_1028_0668(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  piVar2 = (int *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*param_1 < *param_2) || (piVar1[2] < *param_1)) {
    if ((((*param_2 <= piVar2[2]) && (piVar2[2] <= piVar1[2])) ||
        ((*param_1 <= *param_2 && (*param_2 <= piVar2[2])))) ||
       ((*param_1 <= piVar1[2] && (piVar1[2] <= piVar2[2])))) goto LAB_1028_06d2;
LAB_1028_0738:
    local_4 = 0;
  }
  else {
LAB_1028_06d2:
    if ((piVar2[1] < piVar1[1]) || (piVar1[3] < piVar2[1])) {
      if ((piVar2[3] < piVar1[1]) || (piVar1[3] < piVar2[3])) {
        if (piVar2[1] <= piVar1[1]) {
          if (piVar1[1] <= piVar2[3]) goto LAB_1028_0731;
        }
        if ((piVar1[3] < piVar2[1]) || (piVar2[3] < piVar1[3])) goto LAB_1028_0738;
      }
    }
LAB_1028_0731:
    local_4 = 1;
  }
  return local_4;
}


