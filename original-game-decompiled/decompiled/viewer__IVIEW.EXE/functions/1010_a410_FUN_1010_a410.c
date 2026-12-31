
/* ==== FUN_1010_a410 @ 1010:a410 ==== 
 * signature: undefined __stdcall16far FUN_1010_a410(undefined2 * param_1)
 * body: 1010:a410-1010:a4d0
 */

void __stdcall16far FUN_1010_a410(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_14;
  int local_12;
  int local_10;
  undefined4 local_e;
  int local_a [4];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined2 *)param_1;
  *param_1 = 0xb2ea;
  puVar2[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_86b0(local_a,unaff_SS);
  if (puVar2[0x2f] == 0) {
    local_12 = 0;
  }
  else {
    local_12 = -1;
  }
  local_10 = local_12 >> 0xf;
  local_14 = 0;
  while( true ) {
    if ((int)puVar2[0x2f] <= local_14) break;
    FUN_1030_3968((int)(puVar2 + 0x2a),uVar3,(int *)CONCAT22(unaff_SS,&local_e),local_a,unaff_SS,
                  (int *)CONCAT22(unaff_SS,&local_12));
    if (local_e._2_2_ != 0 || (undefined4 *)local_e != (undefined4 *)0x0) {
      if (local_e._2_2_ != 0 || (undefined4 *)local_e != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*local_e + 4);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                           (undefined4 *)local_e,local_e._2_2_,1,(undefined4 *)local_e,local_e._2_2_
                           ,(undefined4 *)local_e,local_e._2_2_);
      }
    }
    local_14 = local_14 + 1;
  }
  FUN_1030_35ce((int)(puVar2 + 0x2a),uVar3);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  FUN_1030_367e(puVar2 + 0x2a,uVar3);
  FUN_1010_508a(param_1);
  return;
}


