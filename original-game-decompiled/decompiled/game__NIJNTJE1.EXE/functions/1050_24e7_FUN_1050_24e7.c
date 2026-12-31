
/* ==== FUN_1050_24e7 @ 1050:24e7 ==== 
 * signature: undefined __stdcall16near FUN_1050_24e7(char param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:24e7-1050:2572
 */

void FUN_1050_24e7(char param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uStack_30;
  undefined1 *puStack_2e;
  undefined1 *puStack_2c;
  undefined1 local_1c [18];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_8 = CREATECOMPATIBLEDC();
  local_a = CREATECOMPATIBLEDC();
  puStack_2c = local_1c;
  puStack_2e = (undefined1 *)0x13a0;
  uStack_30 = 0x250e;
  GETOBJECT();
  if (param_1 != '\0') {
    puStack_2c = (undefined1 *)0x1;
    puStack_2e = (undefined1 *)0x1;
    uStack_30 = 0;
    local_4 = CREATEBITMAP(0x13a0,0);
    FUN_1050_257e();
    return;
  }
  puStack_2c = (undefined1 *)0x2533;
  iVar1 = GETDC();
  local_6 = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_246a();
  }
  puStack_2c = (undefined1 *)0x24e1;
  uStack_30 = DAT_1078_0c6c;
  DAT_1078_0c6c = &uStack_30;
  puStack_2e = &stack0xfffe;
  local_4 = CREATECOMPATIBLEBITMAP(0x13a0,param_3,param_2);
  if (local_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_246a();
  }
  puStack_2c = (undefined1 *)0x13a0;
  puStack_2e = (undefined1 *)0x257e;
  uStack_30 = 0;
  DAT_1078_0c6c = (undefined2 *)iVar1;
  RELEASEDC(0x13a0,local_6);
  return;
}


