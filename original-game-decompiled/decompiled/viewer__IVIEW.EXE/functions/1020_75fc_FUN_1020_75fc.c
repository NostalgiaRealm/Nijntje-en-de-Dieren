
/* ==== FUN_1020_75fc @ 1020:75fc ==== 
 * signature: undefined2 __stdcall16far FUN_1020_75fc(undefined4 * param_1)
 * body: 1020:75fc-1020:76c4
 */

undefined2 __stdcall16far FUN_1020_75fc(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 local_1e;
  char *local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 *local_e;
  undefined1 local_a [6];
  int local_4;
  
  iVar2 = FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  if (iVar2 == -1) {
    uVar3 = 0xffff;
  }
  else {
    GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_a,unaff_SS);
    INFLATERECT((char *)s_Show_Status_Bar_1058_1326 + 2,0xfffd,0xfffd,local_a);
    local_4 = local_4 + -0x32;
    uVar4 = FUN_1028_7f60(0x4008,(char *)s_Sound_Files____wav__1058_1053 + 5);
    *(int *)((undefined4 *)param_1 + 10) = (int)uVar4;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a) = (int)((ulong)uVar4 >> 0x10);
    FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,&local_1e),0,0x14);
    local_1e = 0x4008;
    local_1c = (char *)s_Sound_Files____wav__1058_1053 + 5;
    local_18 = 0;
    local_1a = 0;
    local_14 = 0;
    local_16 = 0;
    local_10 = 0;
    local_12 = 0;
    local_e = FUN_1028_9d66((int)(undefined4 *)param_1,param_1._2_2_);
    puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined4 *)param_1)[10] + 0x30);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                       *(undefined2 *)((undefined4 *)param_1 + 10),
                       *(undefined2 *)((int)(undefined4 *)param_1 + 0x2a),&local_1e);
    uVar3 = 0;
  }
  return uVar3;
}


