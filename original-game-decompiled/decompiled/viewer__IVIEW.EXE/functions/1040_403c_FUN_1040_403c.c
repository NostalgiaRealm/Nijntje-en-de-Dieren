
/* ==== FUN_1040_403c @ 1040:403c ==== 
 * signature: int __cdecl16far FUN_1040_403c(char * param_1, uint param_2, char * param_3, int * param_4)
 * body: 1040:403c-1040:43ea;1040:43ee-1040:44b2;1040:44b6-1040:44e3;1040:44e7-1040:44f5
 */

int __cdecl16far FUN_1040_403c(char *param_1,uint param_2,char *param_3,int *param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int unaff_BP;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  undefined2 local_6;
  char *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  local_a = param_2;
  local_8 = DAT_1058_6be6;
  local_6 = DAT_1058_6be8;
LAB_1040_405a:
  while( true ) {
    if ((local_a == 0) || (*param_3 == '\0')) {
      if (local_a == 0) {
        iVar3 = 0;
      }
      else {
        *param_1 = '\0';
        iVar3 = param_2 - local_a;
      }
      return iVar3;
    }
    if (*param_3 == '%') break;
    *param_1 = *param_3;
    param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
    param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
    local_a = local_a - 1;
  }
  local_12 = (byte *)CONCAT22(param_3._2_2_,(char *)param_3 + 1);
  param_3 = (char *)CONCAT22(param_3._2_2_,(char *)param_3 + 2);
  bVar1 = *local_12;
  if (bVar1 != 0x7a) goto LAB_1040_43f6;
  goto LAB_1040_43ac;
LAB_1040_43f6:
  if (bVar1 < 0x7b) {
    if (bVar1 == 0x25) {
      *param_1 = '%';
      param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
      local_a = local_a - 1;
    }
    else {
      piVar4 = (int *)param_4;
      uVar5 = (undefined2)((ulong)param_4 >> 0x10);
      if (bVar1 == 0x41) {
        FUN_1040_44f6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                      (char *)CONCAT22(local_6,(char *)(piVar4[6] * 10 + local_8 + 0x1c)));
      }
      else if (bVar1 == 0x42) {
        FUN_1040_44f6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                      (char *)CONCAT22(local_6,(char *)(piVar4[4] * 10 + local_8 + 0x92)));
      }
      else if (bVar1 == 0x48) {
        FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      piVar4[2]);
      }
      else if (bVar1 == 0x49) {
        local_c = piVar4[2] % 0xc;
        if (local_c == 0) {
          local_c = 0xc;
        }
        FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      local_c);
      }
      else if (bVar1 == 0x4d) {
        FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      piVar4[1]);
      }
      else if (bVar1 == 0x53) {
        FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      *param_4);
      }
      else {
        if (bVar1 == 0x55) {
          local_e = piVar4[6];
        }
        else {
          if (bVar1 != 0x57) {
            if (bVar1 == 0x58) {
              FUN_1040_45b4((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            param_4);
            }
            else if (bVar1 == 0x59) {
              FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),4
                            ,piVar4[5] % 100 + (piVar4[5] / 100 + 0x13) * 100);
            }
            else if (bVar1 == 0x5a) {
LAB_1040_43ac:
              FUN_1040_39b4();
              uVar2 = (uint)(((int *)param_4)[8] != 0);
              FUN_1040_44f6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            (char *)CONCAT22(((undefined2 *)&DAT_1058_6ad0)[uVar2 * 2],
                                             (char *)((undefined2 *)&DAT_1058_6ace)[uVar2 * 2]));
            }
            else if (bVar1 == 0x61) {
              FUN_1040_44f6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            (char *)CONCAT22(local_6,(char *)(piVar4[6] * 4 + local_8)));
            }
            else if (bVar1 == 0x62) {
              FUN_1040_44f6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            (char *)CONCAT22(local_6,(char *)(piVar4[4] * 4 + local_8 + 0x62)));
            }
            else if (bVar1 == 99) {
              if (local_a < 0x12) {
                local_a = 0;
              }
              else {
                FUN_1040_4652((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1)
                              ,param_4);
                *param_1 = ' ';
                param_1 = (char *)CONCAT22(param_1._2_2_,(char *)param_1 + 1);
                local_a = local_a - 1;
                FUN_1040_45b4((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1)
                              ,param_4);
              }
            }
            else if (bVar1 == 100) {
              FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2
                            ,piVar4[3]);
            }
            else if (bVar1 == 0x6a) {
              FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),3
                            ,piVar4[7] + 1);
            }
            else if (bVar1 == 0x6d) {
              FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2
                            ,piVar4[4] + 1);
            }
            else if (bVar1 == 0x70) {
              if (piVar4[2] < 0xc) {
                FUN_1040_44f6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                              (char *)CONCAT22(local_6,(char *)(local_8 + 0x10a)));
              }
              else {
                FUN_1040_44f6((int *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                              (char *)CONCAT22(local_6,(char *)(local_8 + 0x10d)));
              }
            }
            else if (bVar1 == 0x77) {
              FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),1
                            ,piVar4[6]);
            }
            else if (bVar1 == 0x78) {
              FUN_1040_4652((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),
                            param_4);
            }
            else if (bVar1 == 0x79) {
              FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2
                            ,piVar4[5] % 100);
            }
            goto LAB_1040_405a;
          }
          if (piVar4[6] == 0) {
            local_e = 6;
          }
          else {
            local_e = piVar4[6] + -1;
          }
        }
        if (piVar4[7] < local_e) {
          local_c = 0;
        }
        else {
          local_c = piVar4[7] / 7;
          if (local_e <= piVar4[7] % 7) {
            local_c = local_c + 1;
          }
        }
        FUN_1040_453d((uint *)CONCAT22(unaff_SS,&local_a),(int *)CONCAT22(unaff_SS,&param_1),2,
                      local_c);
      }
    }
  }
  goto LAB_1040_405a;
}


