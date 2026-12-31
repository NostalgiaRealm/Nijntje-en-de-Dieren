
/* ==== FUN_1000_0352 @ 1000:0352 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0352(char * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:0352-1000:039d
 */

undefined2 __cdecl16near FUN_1000_0352(char *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_96 [146];
  int local_4;
  
  local_4 = GETMODULEHANDLE(unaff_CS,0x4f);
  if (local_4 == 0) {
    return 1;
  }
  GETMODULEFILENAME(0x10d0,0x91,local_96,unaff_SS);
  FUN_1000_0e00((char *)CONCAT22(param_2,param_1),local_96,unaff_SS);
  LSTRCPY(0x10d0,0x58,0x1008,param_3);
  return 0;
}


