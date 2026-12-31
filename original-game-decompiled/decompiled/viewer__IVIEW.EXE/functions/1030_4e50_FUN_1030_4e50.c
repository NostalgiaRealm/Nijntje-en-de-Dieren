
/* ==== FUN_1030_4e50 @ 1030:4e50 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_4e50(undefined4 * param_1, uint param_2, uint param_3, int param_4)
 * body: 1030:4e50-1030:4ed7
 */

undefined2 __stdcall16far FUN_1030_4e50(undefined4 *param_1,uint param_2,uint param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  long lVar3;
  
  puVar2 = FUN_1028_9e20(param_1);
  if ((((*(int *)((undefined4 *)puVar2 + 10) == 0) || (param_2 != 0)) || (param_4 == -0x1ebb)) ||
     ((param_4 == -0x1eba || (param_4 == -0x1ebc)))) {
    uVar1 = FUN_1028_9cc6(param_1,param_2,param_3,param_4);
  }
  else {
    lVar3 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_4,1,0,0x365);
    if (lVar3 == 0) {
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0xe146,0x111);
    }
    uVar1 = 1;
  }
  return uVar1;
}


