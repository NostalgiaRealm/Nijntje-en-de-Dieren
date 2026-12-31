
/* ==== FUN_1030_4c62 @ 1030:4c62 ==== 
 * signature: undefined __stdcall16far FUN_1030_4c62(int param_1, undefined2 param_2)
 * body: 1030:4c62-1030:4cc0
 */

void __stdcall16far FUN_1030_4c62(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = PEEKMESSAGE(unaff_CS,3,0x367,0x367,*(undefined2 *)(param_1 + 0x14),local_14,unaff_SS);
    if (iVar1 == 0) {
      POSTMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x367);
    }
    iVar1 = GETCAPTURE((char *)s_Show_Status_Bar_1058_1326 + 2);
    if (*(int *)(param_1 + 0x14) == iVar1) {
      RELEASECAPTURE((char *)s_Show_Status_Bar_1058_1326 + 2);
    }
    *(undefined2 *)(param_1 + 0x28) = 0;
  }
  return;
}


