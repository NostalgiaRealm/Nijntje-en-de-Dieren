
/* ==== FUN_1028_9658 @ 1028:9658 ==== 
 * signature: undefined __stdcall16far FUN_1028_9658(undefined4 * param_1, int * param_2)
 * body: 1028:9658-1028:96f6
 */

void __stdcall16far FUN_1028_9658(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if (*param_2 == 1) {
    uVar7 = DAT_1058_6410;
    if (*(int *)((undefined4 *)param_1 + 5) != DAT_1058_640e) {
      uVar7 = *(uint *)((undefined4 *)param_1 + 5);
      GETMENU();
    }
    uVar5 = FUN_1028_b550(uVar7);
    iVar3 = (int)((ulong)uVar5 >> 0x10);
    puVar2 = (undefined4 *)FUN_1028_95e4(uVar5,((int *)param_2)[2]);
    if (iVar3 != 0 || puVar2 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar2 + 0x18);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar2,iVar3,
                         param_2);
    }
  }
  else {
    puVar6 = (undefined4 *)
             FUN_1028_9e8e(1,((int *)param_2)[1],*(undefined2 *)((undefined4 *)param_1 + 5));
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar3 = FUN_1028_a3a6((undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10)), iVar3 != 0)) {
      return;
    }
  }
  FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  return;
}


