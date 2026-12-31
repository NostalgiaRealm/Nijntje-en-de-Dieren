
/* ==== CTL3DSUBCLASSCTL @ 1008:0ba4 ==== 
 * signature: bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)
 * body: 1008:0ba4-1008:0be6
 */

bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)

{
  bool bVar1;
  
  if (DAT_1018_0170 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = FUN_1008_1f3c(param_1,0xffff,0,0);
  }
  return bVar1;
}


