
/* ==== FUN_1028_9502 @ 1028:9502 ==== 
 * signature: undefined __stdcall16far FUN_1028_9502(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1028:9502-1028:9568
 */

void __stdcall16far FUN_1028_9502(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 1) {
    puVar4 = (undefined4 *)FUN_1028_b550(((int *)param_3)[5]);
    if (puVar4 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar4 + 0x14);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar4,param_3);
      return;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_1028_8f5a(((int *)param_3)[5]);
    if ((puVar4 != (undefined4 *)0x0) &&
       (iVar2 = FUN_1028_a3a6((undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10)), iVar2 != 0)) {
      return;
    }
  }
  FUN_1028_8f02(param_1,param_2);
  return;
}


