
/* ==== FUN_1050_1f58 @ 1050:1f58 ==== 
 * signature: undefined2 __stdcall16far FUN_1050_1f58(undefined4 * param_1, undefined1 * param_2)
 * body: 1050:1f58-1050:1fa2
 */

undefined2 __stdcall16far FUN_1050_1f58(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_8 [2];
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1050_21a8(param_1,3);
  iVar1 = GETTEXTEXTENTPOINT(0x1050,local_8,unaff_SS,*param_2,(undefined1 *)param_2 + 1,
                             (int)((ulong)param_2 >> 0x10));
  if (iVar1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = local_6;
  }
  return local_4;
}


