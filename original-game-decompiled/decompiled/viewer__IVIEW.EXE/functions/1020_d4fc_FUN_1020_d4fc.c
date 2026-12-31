
/* ==== FUN_1020_d4fc @ 1020:d4fc ==== 
 * signature: undefined __stdcall16far FUN_1020_d4fc(undefined4 * param_1)
 * body: 1020:d4fc-1020:d8bc
 */

void __stdcall16far FUN_1020_d4fc(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int extraout_DX;
  int extraout_DX_00;
  undefined2 uVar4;
  int unaff_SS;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int local_d2 [4];
  int local_ca [4];
  undefined1 *local_c2;
  int local_b2 [2];
  int local_ae;
  int local_aa;
  undefined2 local_a8;
  undefined4 local_a6;
  undefined4 *local_9e;
  int local_92;
  undefined2 local_90;
  int local_8e [4];
  int local_86;
  undefined2 local_84;
  int local_7e;
  int local_6e;
  undefined2 uStack_6c;
  undefined2 local_5c;
  undefined2 uStack_5a;
  undefined2 local_4a [20];
  char *local_22;
  int local_1e;
  int local_1a [4];
  int local_12 [4];
  int local_a [4];
  
  uVar1 = GETDLGITEM();
  DAT_1058_75d2 = FUN_1028_8f48(uVar1);
  FUN_1020_eaa8((undefined2 *)CONCAT22(unaff_SS,local_4a),0,0);
  iVar2 = FUN_1028_afb0((undefined2 *)CONCAT22(unaff_SS,local_4a));
  if (iVar2 == 1) {
    _local_5c = CONCAT22(DAT_1058_6804,DAT_1058_6802);
    FUN_1028_a4a4((undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),1);
    iVar2 = FUN_1030_1596((int *)CONCAT22(unaff_SS,&local_22),(char *)0x4622,
                          (char *)s_Sound_Files____wav__1058_1053 + 5);
    if ((((iVar2 == -1) &&
         (iVar2 = FUN_1030_1596((int *)CONCAT22(unaff_SS,&local_22),(char *)0x4626,
                                (char *)s_Sound_Files____wav__1058_1053 + 5), iVar2 == -1)) &&
        (iVar2 = FUN_1030_1596((int *)CONCAT22(unaff_SS,&local_22),(char *)0x462a,
                               (char *)s_Sound_Files____wav__1058_1053 + 5), iVar2 == -1)) &&
       ((iVar2 = FUN_1030_1596((int *)CONCAT22(unaff_SS,&local_22),(char *)0x462e,
                               (char *)s_Sound_Files____wav__1058_1053 + 5), iVar2 == -1 &&
        (iVar2 = FUN_1030_1596((int *)CONCAT22(unaff_SS,&local_22),(char *)0x4632,
                               (char *)s_Sound_Files____wav__1058_1053 + 5), iVar2 == -1)))) {
      iVar2 = LSTRCMP();
      if ((iVar2 == 0) || (iVar2 = LSTRCMP(), iVar2 == 0)) {
      }
      else {
        puVar5 = FUN_1028_86ce((undefined4 *)&local_86,unaff_SS,(int *)&local_22,unaff_SS);
        iVar2 = (int)((ulong)puVar5 >> 0x10);
        if (*local_22 == '.') {
          puVar5 = FUN_1030_1464((int *)CONCAT22(unaff_SS,&local_22),local_1e + -1,
                                 (undefined4 *)local_8e,unaff_SS);
          FUN_1028_8894(&local_86,unaff_SS,(undefined2 *)(undefined4 *)puVar5,
                        (int)((ulong)puVar5 >> 0x10));
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_8e));
          iVar2 = extraout_DX;
        }
        local_7e = 0;
        while( true ) {
          uVar4 = (undefined2)((ulong)_local_5c >> 0x10);
          if (*(int *)((int)_local_5c + 0xd2) <= local_7e) break;
          uVar6 = *(undefined4 *)((int)_local_5c + 0xce);
          uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
          iVar2 = (int)uVar6;
          _local_6e = CONCAT22(*(undefined2 *)(iVar2 + local_7e * 4 + 2),
                               *(undefined2 *)(iVar2 + local_7e * 4));
          local_aa = local_86;
          local_a8 = local_84;
          uVar6 = LSTRCMP();
          iVar2 = (int)((ulong)uVar6 >> 0x10);
          if ((int)uVar6 == 0) {
            FUN_1030_ce32();
            iVar2 = extraout_DX_00;
            break;
          }
          local_7e = local_7e + 1;
        }
        if (*(int *)((int)_local_5c + 0xd2) <= local_7e) {
          puVar3 = (undefined2 *)FUN_1040_2bb2(0x1c);
          if (iVar2 == 0 && puVar3 == (undefined2 *)0x0) {
            local_a6 = (undefined2 *)0x0;
          }
          else {
            local_c2 = &stack0xff1e;
            FUN_1028_86ce((undefined4 *)&stack0xff1e,unaff_SS,local_a,unaff_SS);
            FUN_1028_86ce((undefined4 *)&stack0xff16,unaff_SS,&local_86,unaff_SS);
            FUN_1028_86ce((undefined4 *)&stack0xff0e,unaff_SS,local_1a,unaff_SS);
            local_a6 = FUN_1040_9a38((undefined2 *)CONCAT22(iVar2,puVar3));
          }
          uVar4 = (undefined2)((ulong)_local_5c >> 0x10);
          local_92 = *(int *)((int)_local_5c + 0xd2);
          FUN_1028_cafe((int)_local_5c + 0xca,uVar4,(undefined2 *)local_a6,
                        (int)((ulong)local_a6 >> 0x10),local_92);
          FUN_1028_86ce((undefined4 *)local_b2,unaff_SS,local_1a,unaff_SS);
          piVar8 = local_d2;
          piVar7 = local_ca;
          iVar2 = unaff_SS;
          iVar9 = unaff_SS;
          puVar5 = FUN_1028_89ca((char *)0x46d6,0x1058,(int *)CONCAT22(unaff_SS,local_b2),
                                 (undefined4 *)local_8e,unaff_SS);
          puVar5 = FUN_1028_8968(&local_86,unaff_SS,(undefined2 *)(undefined4 *)puVar5,
                                 (int)((ulong)puVar5 >> 0x10),(undefined4 *)piVar7,iVar2);
          puVar5 = FUN_1028_89ca((char *)0x46d4,0x1058,(undefined2 *)puVar5,(undefined4 *)piVar8,
                                 iVar9);
          FUN_1028_8894(local_b2,unaff_SS,(undefined2 *)(undefined4 *)puVar5,
                        (int)((ulong)puVar5 >> 0x10));
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_d2));
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_ca));
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_8e));
          for (local_7e = local_ae; local_7e < 0x1d; local_7e = local_7e + 1) {
            puVar5 = FUN_1028_89ca((char *)0x46da,0x1058,(int *)CONCAT22(unaff_SS,local_b2),
                                   (undefined4 *)local_d2,unaff_SS);
            FUN_1028_8894(local_b2,unaff_SS,(undefined2 *)(undefined4 *)puVar5,
                          (int)((ulong)puVar5 >> 0x10));
            FUN_1028_876c((int *)CONCAT22(unaff_SS,local_d2));
          }
          local_9e = FUN_1028_8968(local_a,unaff_SS,local_b2,unaff_SS,(undefined4 *)local_ca,
                                   unaff_SS);
          local_92 = *(int *)local_9e;
          local_90 = *(undefined2 *)((int)(undefined4 *)local_9e + 2);
          SENDMESSAGE();
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_ca));
          iVar2 = SENDMESSAGE();
          _local_6e = CONCAT22(uStack_6c,iVar2 + -1);
          SENDMESSAGE();
          FUN_1028_876c((int *)CONCAT22(unaff_SS,local_b2));
        }
        FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_86));
      }
    }
    else {
      FUN_1030_ce32();
    }
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_12));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_1a));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_22));
  FUN_1028_add4(local_4a,unaff_SS);
  return;
}


