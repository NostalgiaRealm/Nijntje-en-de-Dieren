
/* ==== FUN_1040_77e2 @ 1040:77e2 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_77e2(undefined4 * param_1)
 * body: 1040:77e2-1040:7814;1040:7816-1040:781f
 */

undefined2 __stdcall16far FUN_1040_77e2(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1040_75b8(param_1,1);
  if (iVar1 == 0) {
    uVar2 = 0xffff;
  }
  else {
    iVar1 = *(int *)((int)*param_1 + 2);
    uVar2 = FUN_1040_7000((undefined4 *)
                          CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + iVar1 + 6),
                                   (undefined4 *)
                                   *(undefined2 *)((int)(undefined4 *)param_1 + iVar1 + 4)));
  }
  return uVar2;
}


