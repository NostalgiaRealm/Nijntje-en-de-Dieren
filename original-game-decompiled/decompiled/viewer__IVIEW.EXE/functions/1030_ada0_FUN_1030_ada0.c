
/* ==== FUN_1030_ada0 @ 1030:ada0 ==== 
 * signature: undefined __stdcall16far FUN_1030_ada0(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1030:ada0-1030:adfa
 */

void __stdcall16far FUN_1030_ada0(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)FUN_1030_ac80(param_1,param_2,param_3,param_4);
  puVar3 = FUN_1028_9d66((int)param_1,param_2);
  puVar3 = (undefined4 *)FUN_1030_5906(puVar3);
  if (puVar2 == puVar3) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x94);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,param_1,param_2,0);
  }
  puVar1 = (undefined2 *)((int)*puVar2 + 0x34);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar2);
  return;
}


