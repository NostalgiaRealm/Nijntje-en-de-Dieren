
/* ==== FUN_1038_2a0c @ 1038:2a0c ==== 
 * signature: undefined __stdcall16far FUN_1038_2a0c(undefined4 * param_1, undefined4 * param_2)
 * body: 1038:2a0c-1038:2faf
 */

void __stdcall16far FUN_1038_2a0c(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  char *pcVar11;
  int unaff_SS;
  undefined4 uVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined1 local_3e [8];
  int local_36;
  int local_34;
  int local_32;
  int local_30;
  undefined2 local_2e;
  char *local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  char *local_26;
  undefined2 local_24;
  undefined4 local_22;
  int local_1e [3];
  int local_18;
  undefined4 local_16;
  undefined2 local_12;
  undefined4 local_10;
  uint local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((*(int *)((undefined4 *)param_1 + 0xf) != 0 ||
       *(int *)((int)(undefined4 *)param_1 + 0x3a) != 0) &&
     (*(int *)((int)(undefined4 *)param_1 + 0x46) != 0)) {
    uVar9 = *(undefined2 *)((undefined4 *)param_1 + 5);
    GETCLIENTRECT(unaff_CS,local_3e,unaff_SS);
    uVar10 = (undefined2)((ulong)param_2 >> 0x10);
    puVar7 = (undefined4 *)param_2;
    local_22 = (int *)GETVIEWPORTORG((char *)s_Show_Status_Bar_1058_1326 + 2,
                                     *(undefined2 *)((int)puVar7 + 6),uVar9);
    local_24 = 0;
    local_28 = 0xb3ca;
    local_26 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    pcVar11 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar12 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,6,2,0);
    uVar3 = CREATEPEN((char *)s_Show_Status_Bar_1058_1326 + 2,uVar12,pcVar11);
    FUN_1038_4cb0((int)&local_28,unaff_SS,uVar3);
    local_2a = 0;
    local_2e = 0xb3ca;
    local_2c = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
    uVar12 = GETSYSCOLOR((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,0x10,3,0);
    uVar3 = CREATEPEN((char *)s_Show_Status_Bar_1058_1326 + 2,uVar12,pcVar11);
    FUN_1038_4cb0((int)&local_2e,unaff_SS,uVar3);
    *(undefined2 *)((int)((undefined4 *)param_1)[0x26] + 6) = 1;
    for (local_c = 0; local_c < *(uint *)((int)(undefined4 *)param_1 + 0x8a); local_c = local_c + 1)
    {
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x24);
      local_12 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                                    (undefined4 *)((int)(undefined4 *)param_1 + 0x42),param_1._2_2_)
      ;
      if (param_2 == (undefined4 *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined2 *)(puVar7 + 1);
      }
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x18);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10),uVar9);
      *(int *)((int)((undefined4 *)param_1)[0x26] + 8) =
           *(int *)((undefined4 *)param_1 + 0x22) + local_c;
      uVar12 = *(undefined4 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x26] + 0x28);
      if (*(int *)((undefined4 *)param_1 + 0x22) + local_c <= *(uint *)((int)uVar12 + 0x16)) {
        puVar1 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0x88);
        (*(code *)*puVar1)();
      }
      uVar4 = GETDEVICECAPS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,10);
      uVar9 = *(undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 6);
      uVar5 = GETDEVICECAPS((char *)s_Show_Status_Bar_1058_1326 + 2,8);
      uVar14 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a);
      SETRECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4,uVar5,0,0,
              *(int *)((undefined4 *)param_1 + 0x26) + 0x18);
      uVar4 = *(undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 6);
      pcVar11 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      DPTOLP((char *)s_Show_Status_Bar_1058_1326 + 2,2,*(int *)((undefined4 *)param_1 + 0x26) + 0x18
             ,*(undefined2 *)((int)(undefined4 *)param_1 + 0x9a));
      puVar1 = (undefined2 *)((int)*param_2 + 0x24);
      puVar16 = param_2;
      (*(code *)*puVar1)();
      uVar5 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x56);
      piVar6 = (int *)(*(int *)((undefined4 *)param_1 + 0x15) + local_c * 0x14);
      piVar8 = piVar6 + 6;
      local_a = (int *)CONCAT22(uVar5,piVar8);
      local_6 = (int *)CONCAT22(uVar5,piVar6);
      if (*piVar8 == 0) {
        puVar1 = (undefined2 *)((int)*param_1 + 0xb8);
        (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,local_c,puVar16,uVar4,
                           uVar14,uVar9);
        if (*(int *)((undefined4 *)param_1 + 0x21) != 0) {
          pcVar11 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
          piVar13 = FUN_1038_7652((undefined4 *)param_1,param_1._2_2_,
                                  (int *)CONCAT22(unaff_SS,local_1e));
          uVar9 = (undefined2)((ulong)piVar13 >> 0x10);
          local_10 = (int *)CONCAT22(uVar9,(int *)local_10);
          local_22 = (int *)CONCAT22(-((int *)piVar13)[1],(int *)-*piVar13);
          local_16 = local_22;
        }
      }
      uVar12 = *param_2;
      puVar1 = (undefined2 *)((int)uVar12 + 0x3c);
      (*(code *)*puVar1)(pcVar11,puVar7);
      puVar15 = &local_16;
      puVar1 = (undefined2 *)((int)uVar12 + 0x40);
      puVar16 = param_2;
      piVar13 = local_22;
      local_10 = local_22;
      (*(code *)*puVar1)();
      FUN_1038_47b6(param_2,0,0,(int *)CONCAT22(unaff_SS,local_1e));
      puVar1 = (undefined2 *)((int)*param_2 + 0x2c);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_2,5,
                         puVar16,(int)((ulong)piVar13 >> 0x10),(int *)piVar13,puVar15);
      FUN_1038_42c6(param_2,(int)&local_28,unaff_SS);
      RECTANGLE();
      FUN_1038_42c6(param_2,(int)&local_2e,unaff_SS);
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1038_4964(param_2,((int *)local_6)[1] + 3,((int *)local_6)[2] + 1,
                    (undefined2 *)CONCAT22(unaff_SS,&local_16));
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1038_49c4(param_2,((int *)local_6)[3] + 1,((int *)local_6)[2] + 1);
      FUN_1038_4964(param_2,((int *)local_6)[3] + 1,*local_6 + 3,(int *)CONCAT22(unaff_SS,local_1e))
      ;
      uVar9 = (undefined2)((ulong)local_6 >> 0x10);
      FUN_1038_49c4(param_2,((int *)local_6)[3] + 1,((int *)local_6)[2] + 1);
      local_36 = *local_6 + 1;
      local_34 = ((int *)local_6)[1] + 1;
      local_32 = ((int *)local_6)[2] + -2;
      local_30 = ((int *)local_6)[3] + -2;
      piVar6 = &local_36;
      uVar14 = 0;
      uVar9 = GETSTOCKOBJECT();
      FILLRECT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar9,uVar14,piVar6);
      puVar1 = (undefined2 *)((int)*param_2 + 0x28);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,0xffff);
      if ((*(int *)((int)((undefined4 *)param_1)[0x26] + 6) == 0) ||
         (uVar12 = *(undefined4 *)((int)*(undefined4 *)((undefined4 *)param_1)[0x26] + 0x28),
         *(uint *)((int)uVar12 + 0x16) < *(int *)((undefined4 *)param_1 + 0x22) + local_c)) {
        puVar1 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x20);
        (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,
                           *(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                           *(undefined2 *)((undefined4 *)param_1 + 0x10));
        puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x28);
        (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,
                           (undefined4 *)((int)(undefined4 *)param_1 + 0x42),param_1._2_2_,local_12)
        ;
        if ((local_c == 0) && (1 < *(uint *)((undefined4 *)param_1 + 0x22))) {
          FUN_1038_3548((undefined4 *)param_1,param_1._2_2_,1,
                        *(int *)((undefined4 *)param_1 + 0x22) - 1);
        }
        break;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0xbc);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,local_c + 1,
                         *(undefined2 *)((undefined4 *)param_1 + 0x22));
      FUN_1038_0242((undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),((int *)local_a)[1],*local_a);
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x78);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10),local_1e + 2);
      FUN_1038_1488(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),(uint *)(local_1e + 2),unaff_SS);
      uVar2 = (ulong)local_6 >> 0x10;
      piVar8 = (int *)local_6;
      piVar6 = (int *)*local_6;
      local_a = (int *)CONCAT22(piVar8[1],piVar6);
      local_1e[0] = 1;
      local_1e[1] = 1;
      local_6 = local_22;
      local_1e[2] = (int)piVar6 + local_1e[2] + 1 + (int)(int *)local_22;
      local_18 = local_18 + piVar8[1] + 1 + local_22._2_2_;
      local_16 = local_22;
      FUN_1038_13c0(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10),local_1e[2],local_18);
      FUN_1038_13e4(*(int *)((int)(undefined4 *)param_1 + 0x3e),
                    *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3a) + 0xa4);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x3a),
                         *(undefined2 *)((undefined4 *)param_1 + 0xf),
                         *(undefined2 *)((undefined4 *)param_1 + 0x26),
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x9a),
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x3e) + 0x20);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         *(undefined2 *)((int)(undefined4 *)param_1 + 0x3e),
                         *(undefined2 *)((undefined4 *)param_1 + 0x10));
      puVar1 = (undefined2 *)((int)*(undefined4 *)((int)(undefined4 *)param_1 + 0x42) + 0x28);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                         (undefined4 *)((int)(undefined4 *)param_1 + 0x42),param_1._2_2_,local_12);
    }
    FUN_1038_4d1a((int)&local_28,unaff_SS);
    FUN_1038_4d1a((int)&local_2e,unaff_SS);
    FUN_1038_4d42(&local_2e,unaff_SS);
    FUN_1038_4d42(&local_28,unaff_SS);
  }
  return;
}


