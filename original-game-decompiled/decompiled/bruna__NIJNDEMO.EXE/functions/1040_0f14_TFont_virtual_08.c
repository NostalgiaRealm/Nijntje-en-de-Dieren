
/* ==== TFont_virtual_08 @ 1040:0f14 ==== 
 * signature: undefined __stdcall16far TFont_virtual_08(void)
 * body: 1040:0f14-1040:0f99
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TFont_virtual_08(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  
  cVar1 = FUN_1068_3b7e(0x310,0x1040,(int)param_2,param_2._2_2_);
  if (cVar1 == '\0') {
    TPersistent_virtual_08((int)param_1,param_1._2_2_,(int)param_2,param_2._2_2_);
  }
  else {
    FUN_1040_0c47((int)_DAT_1070_1476,(int)((ulong)_DAT_1070_1476 >> 0x10),
                  *(undefined2 *)((int)param_2 + 0xc),*(undefined2 *)((int)param_2 + 0xe),
                  (int)param_1,param_1._2_2_);
    FUN_1040_0fdf((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_2 + 0x10),
                  *(undefined2 *)((int)param_2 + 0x12));
    if (*(int *)((int)param_1 + 0x14) != *(int *)((int)param_2 + 0x14)) {
      uVar2 = FUN_1040_119e((int)param_2,param_2._2_2_);
      FUN_1040_11c7((int)param_1,param_1._2_2_,uVar2);
    }
  }
  return;
}


