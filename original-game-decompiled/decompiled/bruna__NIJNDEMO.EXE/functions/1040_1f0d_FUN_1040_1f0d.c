
/* ==== FUN_1040_1f0d @ 1040:1f0d ==== 
 * signature: undefined __stdcall16far FUN_1040_1f0d(void)
 * body: 1040:1f0d-1040:1f57
 */

undefined2 __stdcall16far FUN_1040_1f0d(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_8 [2];
  undefined2 local_4;
  
  FUN_1040_21a8((int)param_1,(int)((ulong)param_1 >> 0x10),3);
  iVar1 = GETTEXTEXTENTPOINT(0x1040,local_8,unaff_SS,*param_2,(undefined1 *)param_2 + 1,
                             (int)((ulong)param_2 >> 0x10));
  if (iVar1 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = local_8[0];
  }
  return local_4;
}


