
/* ==== FUN_1008_21d8 @ 1008:21d8 ==== 
 * signature: undefined __cdecl16near FUN_1008_21d8(undefined2 param_1)
 * body: 1008:21d8-1008:2278
 */

/* WARNING: Removing unreachable block (ram,0x10082255) */

void __cdecl16near FUN_1008_21d8(undefined2 param_1)

{
  undefined2 uVar1;
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar2;
  undefined1 local_c [4];
  int local_8 [3];
  
  GETWINDOWLONG(unaff_CS,0xfff0);
  GETWINDOWRECT(0x1030,local_c,unaff_SS);
  INFLATERECT(0x1030,1,1,local_c);
  uVar1 = GETPARENT(0x1030,param_1);
  SCREENTOCLIENT(0x1030,local_c,unaff_SS);
  uVar2 = uVar1;
  SCREENTOCLIENT(0x1030,local_8,unaff_SS);
  if ((extraout_DX & 0x20) != 0) {
    local_8[0] = local_8[0] + 1;
  }
  VALIDATERECT(0x1030,local_c,unaff_SS,uVar1,uVar2);
  return;
}


