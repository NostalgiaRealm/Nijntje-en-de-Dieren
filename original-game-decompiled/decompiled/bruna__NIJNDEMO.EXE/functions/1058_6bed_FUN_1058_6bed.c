
/* ==== FUN_1058_6bed @ 1058:6bed ==== 
 * signature: undefined __stdcall16far FUN_1058_6bed(void)
 * body: 1058:6bed-1058:6c1c
 */

bool __stdcall16far FUN_1058_6bed(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined1 local_3;
  
  local_3 = false;
  if (*(int *)((int)param_1 + 99) != 0) {
    iVar1 = ISDIALOGMESSAGE(unaff_CS,(int)param_2,(int)((ulong)param_2 >> 0x10));
    local_3 = iVar1 != 0;
  }
  return local_3;
}


