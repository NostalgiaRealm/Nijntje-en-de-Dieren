
/* ==== FUN_1030_73a2 @ 1030:73a2 ==== 
 * signature: undefined4 __stdcall16far FUN_1030_73a2(undefined4 param_1)
 * body: 1030:73a2-1030:73c0
 */

undefined4 __stdcall16far FUN_1030_73a2(undefined4 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  
  uVar4 = *(undefined2 *)((int)param_1 + 0x14);
  uVar1 = GETPARENT();
  uVar2 = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1,uVar4);
  uVar3 = FUN_1028_8f48(uVar2);
  return uVar3;
}


