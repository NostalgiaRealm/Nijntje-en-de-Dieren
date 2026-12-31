
/* ==== FUN_1000_1ea0 @ 1000:1ea0 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1ea0(int * param_1)
 * body: 1000:1ea0-1000:1f26
 */

undefined2 __cdecl16near FUN_1000_1ea0(int *param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_94 [146];
  
  LSTRCPY(unaff_CS,0xed4,0x1008,local_94);
  FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_94));
  LSTRCAT(0x10d0,0x958,0x1008,local_94);
  iVar1 = FUN_1000_246c(0,local_94,unaff_SS);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    LSTRCPY(0x10d0,0xed4,0x1008,local_94);
    FUN_1000_0d96((char *)CONCAT22(unaff_SS,local_94));
    LSTRCAT(0x10d0,0x962,0x1008,local_94);
    iVar1 = FUN_1000_246c(0,local_94,unaff_SS);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


