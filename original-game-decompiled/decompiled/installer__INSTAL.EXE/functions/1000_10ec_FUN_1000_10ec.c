
/* ==== FUN_1000_10ec @ 1000:10ec ==== 
 * signature: undefined4 __stdcall16far FUN_1000_10ec(undefined2 * param_1, undefined4 param_2)
 * body: 1000:10ec-1000:112b
 */

undefined4 __stdcall16far FUN_1000_10ec(undefined2 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined2 *)((int)param_2 + 0x10);
    *param_1 = *(undefined2 *)((int)param_2 + 0xe);
    ((undefined2 *)param_1)[1] = uVar1;
    uVar1 = *(undefined2 *)((int)param_2 + 10);
    uVar2 = *(undefined2 *)((int)param_2 + 0xc);
  }
  return CONCAT22(uVar2,uVar1);
}


