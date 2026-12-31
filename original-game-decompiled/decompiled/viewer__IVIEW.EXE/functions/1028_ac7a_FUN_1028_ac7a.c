
/* ==== FUN_1028_ac7a @ 1028:ac7a ==== 
 * signature: undefined2 __stdcall16far FUN_1028_ac7a(undefined4 * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1028:ac7a-1028:acce
 */

undefined2 __stdcall16far
FUN_1028_ac7a(undefined4 *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = FUN_1028_9e20((undefined4 *)CONCAT22(param_2,param_1));
  if ((((puVar2 == (undefined4 *)0x0) || (*(int *)((undefined4 *)puVar2 + 10) == 0)) &&
      (0xff < *(uint *)(param_3 + 2))) && (*(uint *)(param_3 + 2) < 0x109)) {
    uVar1 = ISDIALOGMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_3,param_4)
    ;
    return uVar1;
  }
  return 0;
}


