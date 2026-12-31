
/* ==== FUN_1058_380c @ 1058:380c ==== 
 * signature: undefined __stdcall16far FUN_1058_380c(undefined4 * param_1, undefined4 * param_2)
 * body: 1058:380c-1058:38c8
 */

void __stdcall16far FUN_1058_380c(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_1058_373a(param_1,param_2);
  if ((*(byte *)((undefined4 *)param_2 + 10) & 8) == 0) {
    FUN_1058_246e(param_2);
    FUN_1058_246e(param_2);
    FUN_1058_246e(param_2);
    iVar2 = FUN_1070_3c29(0x5c1,0x1058,param_2);
    if ((char)iVar2 == '\0') {
      uVar3 = FUN_1058_64ad(param_1);
      if ((char)uVar3 != '\0') {
        puVar1 = (undefined2 *)((int)*param_2 + 0x44);
        (*(code *)*puVar1)();
      }
    }
    else {
      FUN_1058_246e(param_2);
      FUN_1058_4158(param_1);
    }
    FUN_1058_35e6(param_1);
  }
  return;
}


