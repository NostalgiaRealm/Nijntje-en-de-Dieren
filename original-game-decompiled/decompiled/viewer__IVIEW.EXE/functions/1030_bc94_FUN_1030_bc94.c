
/* ==== FUN_1030_bc94 @ 1030:bc94 ==== 
 * signature: undefined __stdcall16near FUN_1030_bc94(int param_1, int param_2, int param_3, int * param_4)
 * body: 1030:bc94-1030:bd60
 */

void FUN_1030_bc94(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  piVar1 = (int *)param_4;
  piVar2 = piVar1;
  for (iVar3 = 0; iVar3 < param_3 + -1; iVar3 = iVar3 + 1) {
    if (piVar2[1] < *piVar2) {
      piVar2[1] = 0;
    }
    piVar2[2] = piVar2[1];
    piVar2 = piVar2 + 3;
  }
  piVar2[2] = 0x7fff;
  iVar3 = 0;
  do {
    if (param_3 <= iVar3) {
      return;
    }
    if (param_2 == 0) {
      piVar1[2] = 0;
    }
    else {
      if ((param_2 < *piVar1) && (iVar3 != 0)) {
        piVar1[2] = 0;
        piVar1[-1] = piVar1[-1] + param_2 + 1;
LAB_1030_bd00:
        param_2 = 0;
      }
      else if (piVar1[2] == 0) {
        if (iVar3 != 0) {
          piVar1[2] = 0;
        }
      }
      else {
        if (param_2 < piVar1[2]) {
          piVar1[2] = param_2;
          goto LAB_1030_bd00;
        }
        param_2 = param_2 - piVar1[2];
      }
      if (param_3 - iVar3 != 1) {
        if (param_1 < param_2) {
          param_2 = param_2 - param_1;
        }
        else {
          piVar1[2] = piVar1[2] + param_2;
          if (param_1 + -1 < piVar1[2]) {
            piVar1[2] = piVar1[2] + (1 - param_1);
          }
          param_2 = 0;
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 3;
  } while( true );
}


