
/* ==== FUN_1008_a29e @ 1008:a29e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_a29e(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:a29e-1008:a304
 */

undefined2 __stdcall16far FUN_1008_a29e(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_2c [2];
  undefined2 local_24 [17];
  
  piVar2 = (int *)((undefined4 *)param_1)[1];
  if (((int *)piVar2)[1] != 0 || *piVar2 != 0) {
    FUN_1040_a514(param_1);
  }
  FUN_1040_8d7a((undefined4 *)CONCAT22(unaff_SS,local_2c),1,DAT_1058_6ca4,0x81,param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 4);
  uVar3 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,param_1,
                             local_2c);
  FUN_1040_8f74((undefined2 *)CONCAT22(unaff_SS,local_24));
  FUN_1040_712a((undefined2 *)CONCAT22(unaff_SS,local_24));
  return uVar3;
}


