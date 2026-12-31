
/* ==== CTL3DISAUTOSUBCLASS @ 1008:0a6c ==== 
 * signature: undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)
 * body: 1008:0a6c-1008:0ac8
 */

undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)

{
  int iVar1;
  int local_a;
  
  iVar1 = GETCURRENTTASK();
  local_a = 0;
  while( true ) {
    if (DAT_1018_01b6 <= local_a) {
      return 0;
    }
    if (*(int *)(local_a * 0xe + 0x1ba) == iVar1) break;
    local_a = local_a + 1;
  }
  return 1;
}


