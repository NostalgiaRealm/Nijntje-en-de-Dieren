
/* ==== FUN_1020_7f86 @ 1020:7f86 ==== 
 * signature: undefined __stdcall16far FUN_1020_7f86(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1020:7f86-1020:801e
 */

void __stdcall16far FUN_1020_7f86(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  iVar2 = *(int *)((int)puVar3 + 0x42);
  if ((((0 < iVar2) && (!SBORROW2(iVar2,1))) && (iVar2 + -1 < 4)) &&
     (iVar2 = FUN_1020_8020(param_1,param_2,param_3), iVar2 != 0)) {
    return;
  }
  iVar2 = FUN_1020_8148(param_1,param_2,param_3);
  if (iVar2 == 0) {
    if (*(int *)(puVar3 + 8) == 0) {
      iVar2 = *(int *)(puVar3 + 0xf);
      puVar7 = (undefined4 *)*(undefined2 *)((int)puVar3 + 0x3a);
      iVar6 = 1;
      puVar5 = FUN_1028_9d66((int)puVar3,uVar4);
      FUN_1030_5918(puVar5,iVar6,puVar7,iVar2);
    }
    else {
      iVar2 = FUN_1028_7f10((undefined4 *)*(undefined2 *)((int)puVar3 + 0x3a),
                            *(undefined2 *)(puVar3 + 0xf),0x422c,
                            (char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar2 != 0) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar3 + 0x3a) + 0x90);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                           *(undefined2 *)((int)puVar3 + 0x3a),*(undefined2 *)(puVar3 + 0xf),0,0,
                           *(undefined2 *)((int)puVar3 + 0x3a),*(undefined2 *)(puVar3 + 0xf),1);
      }
    }
  }
  return;
}


