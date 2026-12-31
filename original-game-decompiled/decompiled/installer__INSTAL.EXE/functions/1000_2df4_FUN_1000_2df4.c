
/* ==== FUN_1000_2df4 @ 1000:2df4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2df4(int param_1, int param_2, int * param_3)
 * body: 1000:2df4-1000:2ef6
 */

undefined2 __stdcall16far FUN_1000_2df4(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  
  if (param_3 != (int *)0x0) {
    piVar6 = FUN_1000_2a30(0xc,((int *)param_3)[8]);
    iVar2 = (int)((ulong)piVar6 >> 0x10);
    piVar1 = (int *)piVar6;
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_1;
      piVar1[1] = param_2;
      piVar1[5] = 0;
      piVar1[4] = 0;
      piVar1[3] = 0;
      piVar1[2] = 0;
      *param_3 = *param_3 + 1;
      if (((int *)param_3)[7] == 0 && ((int *)param_3)[6] == 0) {
        ((int *)param_3)[2] = (int)piVar1;
        ((int *)param_3)[3] = iVar2;
        ((int *)param_3)[4] = (int)piVar1;
        ((int *)param_3)[5] = iVar2;
      }
      else {
        iVar4 = ((int *)param_3)[7];
        piVar1[4] = ((int *)param_3)[6];
        piVar1[5] = iVar4;
        uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_3 + 6) >> 0x10);
        iVar3 = (int)*(undefined4 *)((int *)param_3 + 6);
        iVar4 = *(int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 6);
        piVar1[2] = iVar4;
        piVar1[3] = iVar3;
        piVar6 = param_3;
        if (iVar3 != 0 || iVar4 != 0) {
          piVar6 = *(int **)(piVar1 + 2);
        }
        uVar5 = (undefined2)((ulong)piVar6 >> 0x10);
        ((int *)piVar6)[4] = (int)piVar1;
        ((int *)piVar6)[5] = iVar2;
        uVar5 = (undefined2)((ulong)*(undefined4 *)((int *)param_3 + 6) >> 0x10);
        iVar4 = (int)*(undefined4 *)((int *)param_3 + 6);
        *(int *)(iVar4 + 4) = (int)piVar1;
        *(int *)(iVar4 + 6) = iVar2;
      }
      ((int *)param_3)[6] = (int)piVar1;
      ((int *)param_3)[7] = iVar2;
      return 1;
    }
  }
  return 0;
}


