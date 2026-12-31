
/* ==== FUN_1000_0f5c @ 1000:0f5c ==== 
 * signature: undefined4 __cdecl16near FUN_1000_0f5c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:0f5c-1000:0f93
 */

undefined4 __cdecl16near
FUN_1000_0f5c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  
  LSTRCPY(unaff_CS,param_1,param_2,0xcda);
  DAT_1008_0d6c = FUN_1000_4494((char *)0xcda);
  if (DAT_1008_0d6c == 0) {
    return 0;
  }
  LSTRCPY(0x10d0,DAT_1008_0d6c,0x1008,param_3);
  return CONCAT22(param_4,param_3);
}


