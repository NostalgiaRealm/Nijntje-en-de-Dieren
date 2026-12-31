
/* ==== FUN_1010_53be @ 1010:53be ==== 
 * signature: undefined4 __stdcall16far FUN_1010_53be(int param_1, undefined2 param_2)
 * body: 1010:53be-1010:5415
 */

undefined4 __stdcall16far FUN_1010_53be(int param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    if ((*(int *)(param_1 + 0x1e) != 0 || *(int *)(param_1 + 0x1c) != 0) ||
       (*(int *)(param_1 + 0x22) == 0 && *(int *)(param_1 + 0x20) == 0)) break;
    iVar2 = FUN_1028_7f10((undefined4 *)*(undefined2 *)(param_1 + 0x20),
                          *(undefined2 *)(param_1 + 0x22),0x3c84,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    if (iVar2 != 0) break;
    piVar1 = (int *)(param_1 + 0x20);
    param_2 = *(undefined2 *)(param_1 + 0x22);
    param_1 = *piVar1;
  }
  return CONCAT22(*(undefined2 *)(param_1 + 0x1e),*(undefined2 *)(param_1 + 0x1c));
}


