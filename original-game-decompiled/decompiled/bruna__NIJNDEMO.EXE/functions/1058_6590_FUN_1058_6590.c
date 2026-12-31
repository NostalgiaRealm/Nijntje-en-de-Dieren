
/* ==== FUN_1058_6590 @ 1058:6590 ==== 
 * signature: undefined __stdcall16far FUN_1058_6590(void)
 * body: 1058:6590-1058:6a0c;1058:6a22-1058:6a25
 */

void __stdcall16far FUN_1058_6590(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 extraout_DX;
  int *piVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 *puVar13;
  int *piVar14;
  undefined1 *puStack_18;
  undefined1 *puStack_16;
  undefined2 uStack_14;
  uint local_4;
  
  puStack_16 = &stack0xfffe;
  uStack_14 = 0x6586;
  puStack_18 = (undefined1 *)DAT_1070_0bbe;
  uVar11 = (undefined2)((ulong)param_2 >> 0x10);
  piVar8 = (int *)param_2;
  DAT_1070_0bbe = &puStack_18;
  piVar8[4] = 0;
  piVar8[5] = 0;
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  uVar3 = *(int *)((int)*(undefined4 *)(iVar9 + 0x5b) + 8) - 1;
  if (uVar3 < 0x8000) {
    local_4 = 0;
    puStack_16 = &stack0xfffe;
    while( true ) {
      unaff_CS = 0x1060;
      piVar14 = piVar8;
      uVar5 = uVar11;
      puVar13 = (undefined2 *)
                FUN_1060_0dd0((int)*(undefined4 *)(iVar9 + 0x5b),
                              (int)((ulong)*(undefined4 *)(iVar9 + 0x5b) >> 0x10),local_4);
      uVar6 = (undefined2)((ulong)puVar13 >> 0x10);
      puVar10 = (undefined2 *)puVar13;
      cVar2 = (*(code *)*puVar10)(0x1060,puVar10[2],puVar10[3],piVar14,uVar5);
      if (cVar2 != '\0') break;
      if (local_4 == uVar3) goto LAB_1058_6606;
      local_4 = local_4 + 1;
    }
    FUN_1068_3067();
  }
  else {
LAB_1058_6606:
    iVar4 = *param_2;
    if (iVar4 == 0x112) {
      if ((piVar8[1] & 0xfff0U) == 0xf120) {
        FUN_1058_6a82(iVar9,uVar12);
      }
      else {
        FUN_1058_64e9(&stack0xfffe);
      }
    }
    else if (iVar4 == 0x10) {
      if (*(int *)(iVar9 + 0x20) != 0 || *(int *)(iVar9 + 0x22) != 0) {
        FUN_1058_54bd((int)*(undefined4 *)(iVar9 + 0x20),
                      (int)((ulong)*(undefined4 *)(iVar9 + 0x20) >> 0x10));
      }
    }
    else if (iVar4 == 0x15) {
      if ((0x1f < DAT_1070_08ec) && (DAT_1070_15a0 != (code *)0x0 || DAT_1070_15a2 != 0)) {
        (*DAT_1070_15a0)(unaff_CS);
      }
    }
    else if (iVar4 == 0xf) {
      iVar4 = ISICONIC(unaff_CS,*(undefined2 *)(iVar9 + 0x1a));
      if ((iVar4 == 0) || (*(int *)(iVar9 + 0x20) == 0 && *(int *)(iVar9 + 0x22) == 0)) {
        FUN_1058_64e9(&stack0xfffe);
      }
      else {
        FUN_1058_652b(&stack0xfffe);
      }
    }
    else if (iVar4 == 0x14) {
      *param_2 = 0x27;
      FUN_1058_64e9(&stack0xfffe);
    }
    else if (iVar4 == 0x37) {
      if (*(int *)(iVar9 + 0x20) == 0 && *(int *)(iVar9 + 0x22) == 0) {
        FUN_1058_64e9(&stack0xfffe);
      }
      else {
        iVar9 = FUN_1058_4653((int)*(undefined4 *)(iVar9 + 0x20),
                              (int)((ulong)*(undefined4 *)(iVar9 + 0x20) >> 0x10));
        piVar8[4] = iVar9;
        piVar8[5] = 0;
      }
    }
    else if (iVar4 == 7) {
      uVar11 = *(undefined2 *)(iVar9 + 0x1a);
      POSTMESSAGE(unaff_CS,0,0,0,0xf1a);
      FUN_1058_64e9(&stack0xfffe,uVar11);
    }
    else if (iVar4 == 0x1c) {
      FUN_1058_64e9(&stack0xfffe);
      *(bool *)(iVar9 + 0x5a) = piVar8[1] != 0;
      if (piVar8[1] == 0) {
        FUN_1058_63c2(iVar9,uVar12);
        POSTMESSAGE(0x1058,0,0,0,0xf01);
      }
      else {
        FUN_1058_647c(iVar9,uVar12);
        POSTMESSAGE(0x1058,0,0,0,0xf00);
      }
    }
    else if (iVar4 == 10) {
      if (piVar8[1] == 0) {
        FUN_1058_64e9(&stack0xfffe);
        if (*(int *)(iVar9 + 0x5f) == 0 && *(int *)(iVar9 + 0x61) == 0) {
          uVar11 = extraout_DX;
          uVar5 = FUN_1058_0eb2(*(undefined2 *)(iVar9 + 0x1a));
          *(undefined2 *)(iVar9 + 0x5f) = uVar5;
          *(undefined2 *)(iVar9 + 0x61) = uVar11;
        }
        FUN_1058_63c2(iVar9,uVar12);
      }
      else {
        FUN_1058_647c(iVar9,uVar12);
        if (*(int *)(iVar9 + 0x5f) != 0 || *(int *)(iVar9 + 0x61) != 0) {
          FUN_1058_0fbb(*(undefined2 *)(iVar9 + 0x5f),*(undefined2 *)(iVar9 + 0x61));
          *(undefined2 *)(iVar9 + 0x5f) = 0;
          *(undefined2 *)(iVar9 + 0x61) = 0;
        }
        FUN_1058_64e9(&stack0xfffe);
      }
    }
    else if (iVar4 == 0xf16) {
      if ((*(int *)(iVar9 + 0x20) != 0 || *(int *)(iVar9 + 0x22) != 0) &&
         (uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x20) >> 0x10),
         iVar4 = (int)*(undefined4 *)(iVar9 + 0x20),
         *(int *)(iVar4 + 0x100) != 0 || *(int *)(iVar4 + 0x102) != 0)) {
        uVar5 = FUN_1050_61ac((int)*(undefined4 *)(iVar9 + 0x20),
                              (int)((ulong)*(undefined4 *)(iVar9 + 0x20) >> 0x10));
        iVar4 = ISWINDOWENABLED(0x1050,uVar5);
        if ((iVar4 != 0) &&
           (uVar1 = *(undefined4 *)((int)*(undefined4 *)(iVar9 + 0x20) + 0x100),
           cVar2 = FUN_1048_1b69((int)uVar1,(int)((ulong)uVar1 >> 0x10),piVar8,uVar11),
           cVar2 != '\0')) {
          piVar8[4] = 1;
          piVar8[5] = 0;
        }
      }
    }
    else if (iVar4 == 0xf17) {
      if (*(int *)(iVar9 + 0x20) != 0 || *(int *)(iVar9 + 0x22) != 0) {
        uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar9 + 0x20) >> 0x10);
        uVar12 = (undefined2)*(undefined4 *)(iVar9 + 0x20);
        iVar9 = FUN_1050_61ac(uVar12,uVar5);
        if (iVar9 != 0) {
          uVar6 = FUN_1050_61ac(uVar12,uVar5);
          iVar9 = ISWINDOWENABLED(0x1050,uVar6);
          if (iVar9 != 0) {
            uVar6 = FUN_1050_61ac(uVar12,uVar5);
            iVar9 = ISWINDOWVISIBLE(0x1050,uVar6);
            if (iVar9 != 0) {
              DAT_1070_08d0 = 0;
              uVar6 = GETFOCUS(0x1340);
              uVar7 = FUN_1050_61ac(uVar12,uVar5);
              SETFOCUS(0x1050,uVar7);
              FUN_1050_246e(uVar12,uVar5,piVar8[2],piVar8[3],piVar8[1],0x112);
              SETFOCUS(0x1050,uVar6);
              DAT_1070_08d0 = 1;
              piVar8[4] = 1;
              piVar8[5] = 0;
            }
          }
        }
      }
    }
    else if (iVar4 == 0xf00) {
      if (*(int *)(iVar9 + 0x97) != 0) {
        (*(code *)*(undefined2 *)(iVar9 + 0x95))
                  (unaff_CS,*(undefined2 *)(iVar9 + 0x99),*(undefined2 *)(iVar9 + 0x9b),iVar9,uVar12
                  );
      }
    }
    else if (iVar4 == 0xf01) {
      if (*(int *)(iVar9 + 0x8f) != 0) {
        (*(code *)*(undefined2 *)(iVar9 + 0x8d))
                  (unaff_CS,*(undefined2 *)(iVar9 + 0x91),*(undefined2 *)(iVar9 + 0x93),iVar9,uVar12
                  );
      }
    }
    else if (iVar4 == 0xf1a) {
      iVar4 = ISICONIC(unaff_CS,*(undefined2 *)(iVar9 + 0x1a));
      if (((iVar4 == 0) && (iVar4 = GETFOCUS(0x1340), iVar4 == *(int *)(iVar9 + 0x1a))) &&
         (iVar9 = FUN_1058_10d5(0), iVar9 != 0)) {
        SETFOCUS(0x1340,iVar9);
      }
    }
    else if (iVar4 == 0xf1f) {
      FUN_1058_71e0(iVar9,uVar12,piVar8[2],piVar8[3],piVar8[1]);
    }
    else if (iVar4 == 0xf20) {
      if (piVar8[1] == 0) {
        puVar13 = *(undefined2 **)(piVar8 + 2);
        uVar11 = (undefined2)((ulong)puVar13 >> 0x10);
        puVar10 = (undefined2 *)puVar13;
        FUN_1058_6e52(iVar9,uVar12,*puVar13,puVar10[1],puVar10[2],puVar10[3]);
      }
      else {
        puVar13 = *(undefined2 **)(piVar8 + 2);
        uVar11 = (undefined2)((ulong)puVar13 >> 0x10);
        puVar10 = (undefined2 *)puVar13;
        FUN_1058_6ec0(iVar9,uVar12,*puVar13,puVar10[1],puVar10[2],puVar10[3]);
      }
    }
    else {
      FUN_1058_64e9(&stack0xfffe);
    }
    DAT_1070_0bbe = (undefined1 **)puStack_18;
  }
  return;
}


