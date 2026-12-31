
/* ==== FUN_1058_11ca @ 1058:11ca ==== 
 * signature: undefined __stdcall16near FUN_1058_11ca(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 1058:11ca-1058:1209
 */

void FUN_1058_11ca(undefined2 param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar1 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0 && ((int *)param_3)[1] == 0) {
    uVar2 = FUN_1070_3924(0x2a3,0x1068,'\x01');
    *param_3 = (int)uVar2;
    ((int *)param_3)[1] = (int)((ulong)uVar2 >> 0x10);
  }
  FUN_1068_0c2b(*(undefined4 **)param_3,param_1,param_2);
  return;
}


