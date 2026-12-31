
/* ==== FUN_1030_adfc @ 1030:adfc ==== 
 * signature: undefined __stdcall16far FUN_1030_adfc(undefined4 param_1, int * param_2, undefined2 param_3, int param_4, undefined4 param_5)
 * body: 1030:adfc-1030:af63
 */

void __stdcall16far
FUN_1030_adfc(undefined4 param_1,int *param_2,undefined2 param_3,int param_4,long param_5)

{
  char *unaff_CS;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (param_5 == 0) {
    INVALIDATERECT(unaff_CS,1,param_2,param_3,*(undefined2 *)((int)param_1 + 0x14));
  }
  else {
    local_c = *param_2;
    local_a = param_2[1];
    local_8 = param_2[2];
    local_6 = param_2[3];
    if (param_4 == 2) {
      if (DAT_1058_82b8 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = SELECTOBJECT(unaff_CS,DAT_1058_82b8);
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      }
    }
    else {
      PATBLT(unaff_CS,0x62,0xff,1,local_8 - local_c,local_a,local_c);
      PATBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x62,0xff,local_6 - local_a,1,local_a,local_c);
      if (DAT_1058_82ba == 0) {
        local_4 = 0;
      }
      else {
        local_4 = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_82ba);
      }
      PATBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x21,0xf0,local_6 - local_a,1,local_a,
             local_8 + -1);
      PATBLT((char *)s_Show_Status_Bar_1058_1326 + 2,0x21,0xf0,1,local_8 - local_c,local_6 + -1,
             local_c);
      if (DAT_1058_82b8 != 0) {
        SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_82b8);
      }
      INFLATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,0xffff,0xffff,&local_c);
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    }
    PATBLT(unaff_CS,0x21,0xf0,local_6 - local_a,local_8 - local_c,local_a,local_c);
    if (local_4 != 0) {
      SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_4);
    }
  }
  return;
}


