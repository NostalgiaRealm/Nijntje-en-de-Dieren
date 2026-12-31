
/* ==== FUN_1008_207c @ 1008:207c ==== 
 * signature: undefined __cdecl16near FUN_1008_207c(undefined2 param_1, undefined4 param_2)
 * body: 1008:207c-1008:21d6
 */

/* WARNING: Removing unreachable block (ram,0x100820b8) */
/* WARNING: Removing unreachable block (ram,0x100821af) */

void __cdecl16near FUN_1008_207c(undefined2 param_1,long param_2)

{
  uint uVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  GETWINDOWRECT(unaff_CS,&local_c,unaff_SS);
  GETWINDOWLONG(0x1030,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    if (param_2 != 0) {
      uVar1 = *(uint *)((int)param_2 + 0xc);
      if (((((uVar1 & 0x80) == 0) && ((uVar1 & 0x40) == 0)) && ((uVar1 & 2) != 0)) &&
         ((uVar1 & 1) != 0)) {
        return;
      }
      if ((((uVar1 & 3) == 2) && (*(int *)((int)param_2 + 8) == local_8 - local_c)) &&
         (*(int *)((int)param_2 + 10) <= local_6 - local_a)) {
        local_a = local_a + *(int *)((int)param_2 + 10) + 1;
      }
    }
    INFLATERECT(0x1030,1,1,&local_c);
    uVar2 = GETPARENT(0x1030,param_1);
    SCREENTOCLIENT(0x1030,&local_c,unaff_SS);
    SCREENTOCLIENT(0x1030,&local_8,unaff_SS);
    if ((extraout_DX & 0x20) != 0) {
      local_8 = local_8 + 1;
    }
    INVALIDATERECT(0x1030,0,&local_c,unaff_SS,uVar2);
  }
  return;
}


