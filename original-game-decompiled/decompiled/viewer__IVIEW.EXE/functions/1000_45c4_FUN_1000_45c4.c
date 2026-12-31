
/* ==== FUN_1000_45c4 @ 1000:45c4 ==== 
 * signature: undefined __stdcall16far FUN_1000_45c4(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1000:45c4-1000:460e
 */

void __stdcall16far FUN_1000_45c4(undefined4 *param_1,undefined2 param_2,long param_3)

{
  undefined2 uVar1;
  
  if (DAT_1058_12b6 == 0) {
    DAT_1058_12b6 = 1;
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined2 *)((int)param_3 + 0x14);
    }
    FUN_1000_4536((undefined4 *)CONCAT22(param_2,param_1),0,0,uVar1,0x311);
    DAT_1058_12b6 = 0;
  }
  FUN_1028_8f02(param_1,param_2);
  return;
}


