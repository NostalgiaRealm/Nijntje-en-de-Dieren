
/* ==== FUN_1000_24fc @ 1000:24fc ==== 
 * signature: undefined2 __stdcall16far FUN_1000_24fc(void)
 * body: 1000:24fc-1000:2575
 */

undefined2 __stdcall16far FUN_1000_24fc(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1e;
  int local_1c;
  int local_12 [7];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  _LLSEEK(unaff_CS,0,0,0);
  _LREAD(0x10d0,0xe,local_12,unaff_SS);
  if (local_12[0] == 0x4142) {
    return 3;
  }
  if (local_12[0] == 0x4d42) {
    _LREAD(0x10d0,0xc,&local_1e,unaff_SS);
    if ((local_1e == 0xc) && (local_1c == 0)) {
      return 2;
    }
    if ((local_1e == 0x28) && (local_1c == 0)) {
      return 1;
    }
  }
  return 0;
}


