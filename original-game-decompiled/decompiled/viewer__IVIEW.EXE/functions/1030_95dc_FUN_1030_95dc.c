
/* ==== FUN_1030_95dc @ 1030:95dc ==== 
 * signature: undefined __stdcall16far FUN_1030_95dc(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1030:95dc-1030:9614
 */

void __stdcall16far
FUN_1030_95dc(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  uVar1 = DAT_1058_64c6;
  SELECTOBJECT(unaff_CS,param_3[1]);
  DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*param_3,uVar1);
  SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,param_3[2]);
  return;
}


