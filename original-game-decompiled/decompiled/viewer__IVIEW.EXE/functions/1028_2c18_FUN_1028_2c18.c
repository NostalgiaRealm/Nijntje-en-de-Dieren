
/* ==== FUN_1028_2c18 @ 1028:2c18 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_2c18(undefined2 param_1, undefined2 param_2, char * param_3, undefined2 param_4, char * param_5, undefined2 param_6)
 * body: 1028:2c18-1028:2c58
 */

undefined2 __cdecl16far
FUN_1028_2c18(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,char *param_5,
             undefined2 param_6)

{
  bool bVar1;
  undefined1 extraout_AH;
  undefined2 in_DX;
  undefined2 unaff_SS;
  undefined2 local_a [2];
  char *local_6;
  
  local_6 = FUN_1040_2bfe((char *)CONCAT22(param_4,param_3),(char *)CONCAT22(param_6,param_5));
  bVar1 = FUN_1030_3876(param_1,param_2,(undefined2 *)CONCAT22(unaff_SS,local_a),local_6,in_DX);
  if (CONCAT11(extraout_AH,bVar1) != 0) {
    return local_a[0];
  }
  return 0;
}


