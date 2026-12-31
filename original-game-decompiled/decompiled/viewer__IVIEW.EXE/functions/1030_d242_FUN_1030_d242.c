
/* ==== FUN_1030_d242 @ 1030:d242 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_d242(undefined4 * param_1)
 * body: 1030:d242-1030:d3c0
 */

undefined2 __stdcall16far FUN_1030_d242(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int local_1a;
  undefined2 local_18;
  int local_16;
  undefined4 local_12;
  undefined2 local_e;
  undefined2 uStack_c;
  int local_8;
  undefined4 local_6;
  
  uVar3 = GETDLGITEM();
  uVar7 = FUN_1028_8f48(uVar3);
  uStack_c = (undefined2)((ulong)uVar7 >> 0x10);
  pcVar6 = (char *)s_Show_Status_Bar_1058_1326 + 2;
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0x405);
  uVar5 = (undefined2)((ulong)((undefined4 *)param_1)[10] >> 0x10);
  iVar4 = (int)((undefined4 *)param_1)[10];
  local_12 = (undefined2 *)
             CONCAT22(*(undefined2 *)(iVar4 + 6),(undefined2 *)*(undefined2 *)(iVar4 + 4));
  local_e = (int)uVar7;
  while( true ) {
    iVar4 = local_12._2_2_;
    puVar2 = (undefined2 *)local_12;
    if (local_12._2_2_ == 0 && (undefined2 *)local_12 == (undefined2 *)0x0) break;
    local_12 = (undefined2 *)CONCAT22(((undefined2 *)local_12)[1],(undefined2 *)*local_12);
    local_6 = (undefined4 *)CONCAT22(puVar2[5],(undefined4 *)puVar2[4]);
    local_8 = iVar4;
    FUN_1028_86b0(&local_1a,unaff_SS);
    puVar1 = (undefined2 *)((int)*local_6 + 0x40);
    iVar4 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                               (undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),2,&local_1a);
    if ((iVar4 != 0) && (local_16 != 0)) {
      local_8 = SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_1a,
                            local_18,0,0x401);
      if (local_8 == -1) {
        ENDDIALOG((char *)s_Show_Status_Bar_1058_1326 + 2,3);
        FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_1a));
        return 0;
      }
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,(undefined4 *)local_6,local_6._2_2_,
                  local_8,0x41b);
    }
    pcVar6 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_1a));
  }
  iVar4 = SENDMESSAGE(pcVar6,0,0,0,0x40c);
  if (iVar4 != 0) {
    if (iVar4 != 1) {
      SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x407);
      goto LAB_1030_d3b0;
    }
    uVar7 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x41a);
    *(int *)((undefined4 *)param_1 + 0xb) = (int)uVar7;
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x2e) = (int)((ulong)uVar7 >> 0x10);
  }
  ENDDIALOG((char *)s_Show_Status_Bar_1058_1326 + 2);
LAB_1030_d3b0:
  uVar5 = FUN_1028_b0ba((undefined4 *)param_1,param_1._2_2_);
  return uVar5;
}


