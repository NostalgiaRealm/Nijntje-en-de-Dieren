
/* ==== FUN_1030_03ae @ 1030:03ae ==== 
 * signature: undefined4 __stdcall16far FUN_1030_03ae(undefined2 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1030:03ae-1030:047e
 */

undefined4 __stdcall16far
FUN_1030_03ae(undefined2 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  
  if ((int)param_1[2] < 0xff) {
    uVar1 = *(undefined1 *)(param_1 + 2);
    if (*(int *)(param_3 + 0x14) == *(int *)(param_3 + 0x10)) {
      FUN_1030_0a32(CONCAT22(param_4,param_3));
    }
    *(undefined1 *)*(undefined4 *)(param_3 + 0x10) = uVar1;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
  }
  else {
    if (*(int *)(param_3 + 0x14) == *(int *)(param_3 + 0x10)) {
      FUN_1030_0a32(CONCAT22(param_4,param_3));
    }
    *(undefined1 *)*(undefined4 *)(param_3 + 0x10) = 0xff;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
    uVar2 = param_1[2];
    if ((uint)(*(int *)(param_3 + 0x14) - *(int *)(param_3 + 0x10)) < 2) {
      FUN_1030_0a32(CONCAT22(param_4,param_3));
    }
    *(undefined2 *)*(undefined4 *)(param_3 + 0x10) = uVar2;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
  }
  FUN_1030_0992(param_3,param_4,param_1[2],(undefined2 *)*param_1,param_1[1]);
  return CONCAT22(param_4,param_3);
}


