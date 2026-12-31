
/* ==== FUN_1008_1c60 @ 1008:1c60 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1c60(void)
 * body: 1008:1c60-1008:1cb0;1008:1cb4-1008:1cb9;1008:1cbd-1008:1cc8
 */

undefined2 __cdecl16near FUN_1008_1c60(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_0000000c;
  undefined1 local_14 [18];
  
  if ((DAT_1018_0186 < 0x35f) || (in_stack_0000000c == 0)) {
    uVar2 = 1;
  }
  else {
    GETCLASSNAME(unaff_CS,0x10,local_14,unaff_SS);
    iVar1 = LSTRCMP(0x1030,100,0x1030,local_14);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


