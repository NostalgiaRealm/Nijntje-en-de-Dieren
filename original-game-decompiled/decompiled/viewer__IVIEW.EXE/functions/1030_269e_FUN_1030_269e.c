
/* ==== FUN_1030_269e @ 1030:269e ==== 
 * signature: undefined2 __stdcall16far FUN_1030_269e(undefined4 param_1, uint param_2, int * param_3, int param_4)
 * body: 1030:269e-1030:272d
 */

undefined2 __stdcall16far FUN_1030_269e(undefined4 param_1,uint param_2,int *param_3,int param_4)

{
  bool bVar1;
  undefined1 extraout_AH;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int local_a;
  
  bVar1 = FUN_1030_2134((int)param_1,param_1._2_2_,6,param_2);
  uVar3 = 0;
  if (CONCAT11(extraout_AH,bVar1) != 0) {
    if (param_4 != 0 || param_3 != (int *)0x0) {
      piVar5 = (int *)*(undefined2 *)((int)param_1 + 0x2c);
      uVar3 = *(undefined2 *)((int)param_1 + 0x2e);
      local_a = 0;
      for (iVar4 = 0; iVar4 < (int)param_2; iVar4 = iVar4 + 1) {
        iVar2 = *param_3;
        *piVar5 = iVar2;
        if (iVar2 == 0) {
          piVar5[1] = 1;
          iVar2 = *(int *)((int)param_1 + 0x24) + 2;
        }
        else {
          piVar5[1] = 0;
          iVar2 = local_a;
          local_a = local_a + 1;
        }
        piVar5[2] = iVar2;
        piVar5 = piVar5 + 3;
        param_3 = param_3 + 1;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}


