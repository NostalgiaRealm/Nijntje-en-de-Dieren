
/* ==== FUN_1000_bda2 @ 1000:bda2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_bda2(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1000:bda2-1000:be1a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1000_bda2(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  char *unaff_CS;
  char *pcVar2;
  undefined4 uVar3;
  undefined2 local_e;
  
  if (param_3 == 1) {
    if ((*(byte *)((undefined4 *)param_1 + 0x96) & 1) == 0) {
      pcVar2 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
    }
    else {
      if (DAT_1058_6804 == 0 && DAT_1058_6802 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(code *)*(undefined2 *)(*_DAT_1058_6802 + 0x6c))();
      }
      local_e = (undefined2)((ulong)uVar3 >> 0x10);
      uVar1 = *(undefined2 *)((int)uVar3 + 0x5c);
      pcVar2 = unaff_CS;
    }
    SETCURSOR(pcVar2,uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  }
  return uVar1;
}


