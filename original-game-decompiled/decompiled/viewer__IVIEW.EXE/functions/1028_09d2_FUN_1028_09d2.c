
/* ==== FUN_1028_09d2 @ 1028:09d2 ==== 
 * signature: undefined __cdecl16far FUN_1028_09d2(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1028:09d2-1028:0a47
 */

void __cdecl16far
FUN_1028_09d2(long param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 local_16 [2];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = param_4;
  GETOBJECT(unaff_CS,local_16,unaff_SS,0xe);
  if (param_1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)param_1 + 4);
  }
  uVar1 = CREATECOMPATIBLEDC((char *)s_Show_Status_Bar_1058_1326 + 2,local_4,uVar2);
  local_6 = uVar1;
  local_8 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,param_4);
  uVar3 = local_4;
  BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x20,0xcc,0,0,local_6,local_12,local_14,param_3,
         param_2);
  uVar2 = local_6;
  SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_8);
  DELETEDC((char *)s_Show_Status_Bar_1058_1326 + 2,local_6,uVar2,uVar3,uVar1);
  return;
}


