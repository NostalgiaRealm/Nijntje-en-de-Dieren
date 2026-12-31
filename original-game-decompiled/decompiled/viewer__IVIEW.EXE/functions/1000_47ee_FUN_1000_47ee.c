
/* ==== FUN_1000_47ee @ 1000:47ee ==== 
 * signature: undefined __stdcall16far FUN_1000_47ee(undefined4 param_1)
 * body: 1000:47ee-1000:4815
 */

void __stdcall16far FUN_1000_47ee(undefined4 param_1)

{
  SETWINDOWTEXT();
  UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)param_1 + 0x8c));
  return;
}


