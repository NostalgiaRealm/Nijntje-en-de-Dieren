
/* ==== FUN_1018_2fea @ 1018:2fea ==== 
 * signature: undefined __stdcall16far FUN_1018_2fea(undefined4 * param_1, int * param_2, undefined2 param_3, int param_4, int * param_5, undefined2 param_6, undefined4 * param_7, undefined2 param_8, undefined2 param_9)
 * body: 1018:2fea-1018:3079
 */

void __stdcall16far
FUN_1018_2fea(undefined4 *param_1,int *param_2,undefined2 param_3,int param_4,int *param_5,
             undefined2 param_6,undefined4 *param_7,undefined2 param_8,undefined2 param_9)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  long lVar4;
  int local_26;
  int local_1c;
  
  puVar1 = (undefined2 *)((int)*param_7 + 0x30);
  lVar4 = (*(code *)*puVar1)();
  GETTEXTMETRICS();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *(int *)(puVar2 + 0x15) = *(int *)((int)puVar2 + 0x7a) * local_1c + 0xe;
  *(int *)((int)puVar2 + 0x56) = *(int *)(puVar2 + 0x1e) * local_26 + 0xe;
  FUN_1018_0214(param_1,(int *)CONCAT22(param_3,param_2),param_4,(int *)CONCAT22(param_6,param_5),
                param_7,CONCAT22(param_9,param_8));
  if (lVar4 != 0) {
    puVar1 = (undefined2 *)((int)*param_7 + 0x30);
    (*(code *)*puVar1)();
  }
  return;
}


