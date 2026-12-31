
/* ==== TFont_Destroy @ 1050:0eec ==== 
 * signature: undefined __stdcall16far TFont_Destroy(undefined4 param_1, char param_2)
 * body: 1050:0eec-1050:0f13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far TFont_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1050_0b21(_DAT_1078_1688,
                (undefined2 *)
                CONCAT22(*(undefined2 *)((int)param_1 + 0xe),
                         (undefined2 *)*(undefined2 *)((int)param_1 + 0xc)));
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


