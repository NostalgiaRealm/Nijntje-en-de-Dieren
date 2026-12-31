
/* ==== FUN_1030_0480 @ 1030:0480 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_0480(int * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1030:0480-1030:0556
 */

undefined4 __stdcall16far
FUN_1030_0480(int *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 local_a;
  uint local_6;
  
  FUN_1028_8744(param_1,param_2);
  if (*(int *)(param_3 + 0x14) == *(int *)(param_3 + 0x10)) {
    FUN_1030_0ace(CONCAT22(param_4,param_3),
                  (*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0x14)) + 1);
  }
  bVar1 = *(byte *)*(undefined4 *)(param_3 + 0x10);
  *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
  if (bVar1 == 0xff) {
    if ((uint)(*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x10)) < 2) {
      FUN_1030_0ace(CONCAT22(param_4,param_3),
                    (*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0x14)) + 2);
    }
    local_6 = *(uint *)*(undefined4 *)(param_3 + 0x10);
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
  }
  else {
    local_6 = (uint)bVar1;
  }
  if (local_6 != 0) {
    local_a = (int *)CONCAT22(param_2,param_1);
    FUN_1028_86fc((undefined4 *)param_1,param_2,local_6);
    uVar2 = FUN_1030_0878(CONCAT22(param_4,param_3),local_6,(undefined2 *)*local_a,param_1[1]);
    if (uVar2 != local_6) {
      FUN_1030_105c(3);
    }
  }
  return CONCAT22(param_4,param_3);
}


