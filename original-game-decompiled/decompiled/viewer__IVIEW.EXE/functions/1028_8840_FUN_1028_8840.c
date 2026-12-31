
/* ==== FUN_1028_8840 @ 1028:8840 ==== 
 * signature: undefined __stdcall16far FUN_1028_8840(int * param_1, undefined2 * param_2, undefined2 param_3, int param_4)
 * body: 1028:8840-1028:8892
 */

void __stdcall16far FUN_1028_8840(int *param_1,undefined2 *param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (piVar1[3] < param_4) {
    FUN_1028_8744(piVar1,uVar2);
    FUN_1028_86fc((undefined4 *)piVar1,uVar2,param_4);
  }
  if (param_4 != 0) {
    FUN_1040_4b04((undefined2 *)CONCAT22(piVar1[1],(undefined2 *)*param_1),
                  (undefined2 *)CONCAT22(param_3,param_2),param_4);
  }
  piVar1[2] = param_4;
  *(undefined1 *)((int)*(undefined4 *)param_1 + param_4) = 0;
  return;
}


