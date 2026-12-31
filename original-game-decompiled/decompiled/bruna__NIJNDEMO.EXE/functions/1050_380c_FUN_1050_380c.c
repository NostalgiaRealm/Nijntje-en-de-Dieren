
/* ==== FUN_1050_380c @ 1050:380c ==== 
 * signature: undefined __stdcall16far FUN_1050_380c(void)
 * body: 1050:380c-1050:38c8
 */

void __stdcall16far FUN_1050_380c(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar3 = (undefined2)param_1;
  FUN_1050_373a(uVar3,uVar4,(undefined4 *)param_2,param_2._2_2_);
  if ((*(byte *)((undefined4 *)param_2 + 10) & 8) == 0) {
    FUN_1050_246e((undefined4 *)param_2,param_2._2_2_,0,0,0,0xf09);
    FUN_1050_246e((undefined4 *)param_2,param_2._2_2_,0,0,0,0xf08);
    FUN_1050_246e((undefined4 *)param_2,param_2._2_2_,0,0,0,0xf23);
    cVar2 = FUN_1068_3b7e(0x5c1,0x1050,(undefined4 *)param_2,param_2._2_2_);
    if (cVar2 == '\0') {
      cVar2 = FUN_1050_63ed(uVar3,uVar4);
      if (cVar2 != '\0') {
        puVar1 = (undefined2 *)((int)*param_2 + 0x44);
        (*(code *)*puVar1)(0x1050,(undefined4 *)param_2,param_2._2_2_);
      }
    }
    else {
      FUN_1050_246e((undefined4 *)param_2,param_2._2_2_,0,0,0,0xf11);
      FUN_1050_4158(uVar3,uVar4);
    }
    FUN_1050_35e6(uVar3,uVar4,(undefined4 *)param_2,param_2._2_2_);
  }
  return;
}


