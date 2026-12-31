
/* ==== CTL3DWININICHANGE @ 1010:02ba ==== 
 * signature: undefined __cdecl16far CTL3DWININICHANGE(void)
 * body: 1010:02ba-1010:03ae
 */

void __cdecl16far CTL3DWININICHANGE(void)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_2e [10];
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  local_14 = 0x280;
  local_12 = 0x1010;
  local_1c = 0x288;
  local_1a = 0x1010;
  local_10 = 0x292;
  local_e = 0x1010;
  local_20 = 0x29e;
  local_1e = 0x1010;
  local_c = 0x2a4;
  local_a = 0x1010;
  local_18 = 0x2ac;
  local_16 = 0x1010;
  local_24 = 0x2b2;
  local_22 = 0x1010;
  if (DAT_1018_0421 != '\0') {
    DAT_1018_0420 = 0x1e;
    GETPROFILESTRING(unaff_CS,9,local_2e,unaff_SS,0x29e,0x1010,0x288,0x1010,0x280);
    iVar1 = LSTRCMPI(0x1030,local_18,local_16,local_2e);
    if (iVar1 == 0) {
      DAT_1018_0420 = 0x1f;
    }
    GETPROFILESTRING(0x1030,9,local_2e,unaff_SS,local_c,local_a,local_10,local_e,local_14);
    iVar1 = LSTRCMPI(0x1030,local_24,local_22,local_2e);
    if (iVar1 == 0) {
      DAT_1018_0420 = 0x1f;
    }
  }
  return;
}


