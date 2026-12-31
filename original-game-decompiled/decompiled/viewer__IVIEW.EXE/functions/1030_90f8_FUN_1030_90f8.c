
/* ==== FUN_1030_90f8 @ 1030:90f8 ==== 
 * signature: undefined __stdcall16far FUN_1030_90f8(int param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, undefined2 param_6, int param_7)
 * body: 1030:90f8-1030:91e0
 */

void __stdcall16far
FUN_1030_90f8(int param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,int param_7)

{
  undefined2 unaff_CS;
  
  PATBLT(unaff_CS,0x62,0xff,*(int *)(param_1 + 0x34) + -2,*(int *)(param_1 + 0x32) + -2,0,0);
  SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_82c8,DAT_1058_82ca);
  BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x20,0xcc,0,*(int *)(param_1 + 0x36) * param_7,
         DAT_1058_64c4,*(undefined2 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0x36),param_6,
         param_5);
  if (param_4 != 0) {
    SETBKCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_82d0,DAT_1058_82d2);
    BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x86,0xee,0,*(int *)(param_1 + 0x36) * param_7,
           DAT_1058_64c4,*(undefined2 *)(param_1 + 0x38),*(undefined2 *)(param_1 + 0x36),param_6,
           param_5);
    if (param_3 != 0) {
      BITBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0xc6,0x88,0,0,DAT_1058_64c6,
             *(int *)(param_1 + 0x34) + -3,*(int *)(param_1 + 0x32) + -3,1,1);
    }
  }
  return;
}


