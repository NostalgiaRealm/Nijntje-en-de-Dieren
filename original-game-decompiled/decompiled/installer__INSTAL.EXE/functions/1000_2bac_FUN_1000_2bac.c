
/* ==== FUN_1000_2bac @ 1000:2bac ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2bac(undefined4 param_1)
 * body: 1000:2bac-1000:2be3
 */

undefined4 __stdcall16far FUN_1000_2bac(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 != 0) {
    if (*(int *)((int)param_1 + 0xe) != 0 || *(int *)((int)param_1 + 0xc) != 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 0xc);
      uVar2 = *puVar1;
      uVar3 = ((undefined2 *)puVar1)[1];
      goto LAB_1000_2bdb;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_2bdb:
  return CONCAT22(uVar3,uVar2);
}


