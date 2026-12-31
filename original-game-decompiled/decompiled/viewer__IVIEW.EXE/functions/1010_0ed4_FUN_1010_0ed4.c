
/* ==== FUN_1010_0ed4 @ 1010:0ed4 ==== 
 * signature: undefined __cdecl16far FUN_1010_0ed4(undefined1 * param_1, char * param_2)
 * body: 1010:0ed4-1010:12d0
 */

void __cdecl16far FUN_1010_0ed4(undefined1 *param_1,char *param_2)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  int local_6;
  uint local_4;
  
  *param_1 = 0;
  local_4 = 0;
  local_6 = 0;
  do {
    uVar2 = FUN_1040_2cb8(param_2);
    puVar3 = (undefined1 *)param_1;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if (uVar2 <= local_4) {
      puVar3[local_6] = 0;
      return;
    }
    bVar1 = ((char *)param_2)[local_4];
    if (bVar1 == 0x7e) {
      puVar3[local_6] = 0x25;
      puVar3[local_6 + 1] = 0x37;
      goto LAB_1010_1245;
    }
    if (bVar1 < 0x7f) {
      if (bVar1 == 9) {
        puVar3[local_6] = 0x25;
        puVar3[local_6 + 1] = 0x30;
LAB_1010_0efa:
        puVar3[local_6 + 2] = 0x39;
      }
      else if (bVar1 == 10) {
        puVar3[local_6] = 0x25;
        puVar3[local_6 + 1] = 0x30;
LAB_1010_118b:
        puVar3[local_6 + 2] = 0x41;
      }
      else {
        if (bVar1 == 0xd) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x30;
          goto LAB_1010_12a9;
        }
        if (bVar1 == 0x20) {
          puVar3[local_6] = 0x2b;
          goto LAB_1010_1015;
        }
        if (bVar1 == 0x21) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x31;
        }
        else if (bVar1 == 0x22) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x32;
        }
        else if (bVar1 == 0x23) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x33;
        }
        else if (bVar1 == 0x24) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x34;
        }
        else if (bVar1 == 0x25) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x35;
        }
        else if (bVar1 == 0x26) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x36;
        }
        else if (bVar1 == 0x27) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x37;
        }
        else if (bVar1 == 0x28) {
          puVar3[local_6] = 0x25;
          puVar3[local_6 + 1] = 0x32;
          puVar3[local_6 + 2] = 0x38;
        }
        else {
          if (bVar1 == 0x29) {
            puVar3[local_6] = 0x25;
            puVar3[local_6 + 1] = 0x32;
            goto LAB_1010_0efa;
          }
          if (bVar1 == 0x2b) {
            puVar3[local_6] = 0x25;
            puVar3[local_6 + 1] = 0x32;
LAB_1010_1277:
            puVar3[local_6 + 2] = 0x42;
          }
          else if (bVar1 == 0x2c) {
            puVar3[local_6] = 0x25;
            puVar3[local_6 + 1] = 0x32;
LAB_1010_1290:
            puVar3[local_6 + 2] = 0x43;
          }
          else {
            if (bVar1 == 0x2d) {
              puVar3[local_6] = 0x25;
              puVar3[local_6 + 1] = 0x32;
            }
            else {
              if (bVar1 == 0x2f) {
                puVar3[local_6] = 0x25;
                puVar3[local_6 + 1] = 0x32;
LAB_1010_11f3:
                puVar3[local_6 + 2] = 0x46;
                goto LAB_1010_0eff;
              }
              if (bVar1 == 0x3a) {
                puVar3[local_6] = 0x25;
                puVar3[local_6 + 1] = 0x33;
                goto LAB_1010_118b;
              }
              if (bVar1 == 0x3b) {
                puVar3[local_6] = 0x25;
                puVar3[local_6 + 1] = 0x33;
                goto LAB_1010_1277;
              }
              if (bVar1 == 0x3c) {
                puVar3[local_6] = 0x25;
                puVar3[local_6 + 1] = 0x33;
                goto LAB_1010_1290;
              }
              if (bVar1 == 0x3d) {
                puVar3[local_6] = 0x25;
                puVar3[local_6 + 1] = 0x33;
              }
              else {
                if (bVar1 == 0x3e) {
                  puVar3[local_6] = 0x25;
                  puVar3[local_6 + 1] = 0x33;
LAB_1010_1245:
                  puVar3[local_6 + 2] = 0x45;
                  goto LAB_1010_0eff;
                }
                if (bVar1 == 0x3f) {
                  puVar3[local_6] = 0x25;
                  puVar3[local_6 + 1] = 0x33;
                  goto LAB_1010_11f3;
                }
                if (bVar1 == 0x5b) {
                  puVar3[local_6] = 0x25;
                  puVar3[local_6 + 1] = 0x35;
                  goto LAB_1010_1277;
                }
                if (bVar1 == 0x5c) {
                  puVar3[local_6] = 0x25;
                  puVar3[local_6 + 1] = 0x35;
                  goto LAB_1010_1290;
                }
                if (bVar1 == 0x5d) {
                  puVar3[local_6] = 0x25;
                  puVar3[local_6 + 1] = 0x35;
                }
                else {
                  if (bVar1 == 0x5e) {
                    puVar3[local_6] = 0x25;
                    puVar3[local_6 + 1] = 0x35;
                    goto LAB_1010_1245;
                  }
                  if (bVar1 == 0x60) {
                    puVar3[local_6] = 0x25;
                    puVar3[local_6 + 1] = 0x36;
                    puVar3[local_6 + 2] = 0x30;
                    goto LAB_1010_0eff;
                  }
                  if (bVar1 == 0x7b) {
                    puVar3[local_6] = 0x25;
                    puVar3[local_6 + 1] = 0x37;
                    goto LAB_1010_1277;
                  }
                  if (bVar1 == 0x7c) {
                    puVar3[local_6] = 0x25;
                    puVar3[local_6 + 1] = 0x37;
                    goto LAB_1010_1290;
                  }
                  if (bVar1 != 0x7d) goto LAB_1010_1009;
                  puVar3[local_6] = 0x25;
                  puVar3[local_6 + 1] = 0x37;
                }
              }
            }
LAB_1010_12a9:
            puVar3[local_6 + 2] = 0x44;
          }
        }
      }
LAB_1010_0eff:
      local_6 = local_6 + 3;
    }
    else {
LAB_1010_1009:
      puVar3[local_6] = ((char *)param_2)[local_4];
LAB_1010_1015:
      local_6 = local_6 + 1;
    }
    local_4 = local_4 + 1;
  } while( true );
}


