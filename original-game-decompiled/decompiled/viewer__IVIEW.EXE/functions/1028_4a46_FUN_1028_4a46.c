
/* ==== FUN_1028_4a46 @ 1028:4a46 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_4a46(undefined4 param_1, byte * param_2)
 * body: 1028:4a46-1028:4afb
 */

undefined2 __cdecl16far FUN_1028_4a46(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  local_4 = 0;
  iVar1 = FUN_1040_2c8e(param_2,(char *)0x105859cc);
  uVar2 = DAT_1058_7018;
  uVar3 = DAT_1058_701a;
  if (((iVar1 == 0) ||
      (iVar1 = FUN_1040_2c8e(param_2,s_medium_1058_59d1), uVar2 = DAT_1058_701c,
      uVar3 = DAT_1058_701e, iVar1 == 0)) ||
     (iVar1 = FUN_1040_2c8e(param_2,s_thick_1058_59d8), uVar2 = DAT_1058_7020, uVar3 = DAT_1058_7022
     , iVar1 == 0)) {
    local_4 = 1;
    *(undefined2 *)((int)param_1 + 4) = uVar2;
    *(undefined2 *)((int)param_1 + 6) = uVar3;
    *(undefined2 *)((int)param_1 + 8) = 0;
  }
  else if ((*(byte *)((char)*param_2 + 0x6975) & 4) != 0) {
    local_4 = 1;
    FUN_1028_348c((float *)CONCAT22(param_1._2_2_,(float *)((int)param_1 + 4)),(byte *)param_2,
                  param_2._2_2_);
  }
  return local_4;
}


