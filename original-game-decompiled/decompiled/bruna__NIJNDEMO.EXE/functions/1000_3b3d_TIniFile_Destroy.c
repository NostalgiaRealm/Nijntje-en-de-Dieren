
/* ==== TIniFile_Destroy @ 1000:3b3d ==== 
 * signature: undefined __stdcall16far TIniFile_Destroy(void)
 * body: 1000:3b3d-1000:3b65
 */

void __stdcall16far TIniFile_Destroy(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  FUN_1068_27e3();
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1068_0ba3(*(undefined2 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6));
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


