
/* ==== FUN_1038_5fac @ 1038:5fac ==== 
 * signature: undefined __stdcall16far FUN_1038_5fac(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1038:5fac-1038:6003
 */

void __stdcall16far FUN_1038_5fac(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 local_6;
  
  local_6 = (undefined4 *)CONCAT22(param_2,param_1);
  puVar2 = (undefined4 *)
           FUN_1028_d17c((undefined4 *)CONCAT22(param_2,param_1 + 10),(undefined2 *)0x0,0,param_3,
                         param_4);
  FUN_1028_d0dc((int)(param_1 + 10),param_2,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  *(undefined2 *)(param_3 + 0x1e) = 0;
  *(undefined2 *)(param_3 + 0x1c) = 0;
  puVar1 = (undefined2 *)((int)*local_6 + 0x40);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2);
  return;
}


