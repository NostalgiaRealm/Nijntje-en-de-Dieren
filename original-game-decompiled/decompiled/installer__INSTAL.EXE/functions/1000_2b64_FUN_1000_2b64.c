
/* ==== FUN_1000_2b64 @ 1000:2b64 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2b64(undefined4 param_1)
 * body: 1000:2b64-1000:2bab
 */

undefined4 __stdcall16far FUN_1000_2b64(long param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  if (param_1 != 0) {
    uVar2 = *(undefined2 *)((int)param_1 + 10);
    *(undefined2 *)((int)param_1 + 0xc) = *(undefined2 *)((int)param_1 + 8);
    *(undefined2 *)((int)param_1 + 0xe) = uVar2;
    if (*(int *)((int)param_1 + 10) != 0 || *(int *)((int)param_1 + 8) != 0) {
      puVar1 = (undefined2 *)*(undefined4 *)((int)param_1 + 8);
      uVar2 = *puVar1;
      uVar3 = ((undefined2 *)puVar1)[1];
      goto LAB_1000_2ba3;
    }
  }
  uVar2 = 0;
  uVar3 = 0;
LAB_1000_2ba3:
  return CONCAT22(uVar3,uVar2);
}


