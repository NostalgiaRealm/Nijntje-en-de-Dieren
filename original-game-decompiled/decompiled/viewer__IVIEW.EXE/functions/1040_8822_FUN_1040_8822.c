
/* ==== FUN_1040_8822 @ 1040:8822 ==== 
 * signature: undefined2 __stdcall16far FUN_1040_8822(undefined4 param_1)
 * body: 1040:8822-1040:892c;1040:892e-1040:89b9
 */

undefined2 __stdcall16far FUN_1040_8822(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  char *unaff_CS;
  char *pcVar5;
  bool bVar6;
  long lVar7;
  uint local_2c;
  undefined4 local_e;
  uint local_6;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0x2a) == -1) {
LAB_1040_8832:
    uVar4 = 0xffff;
  }
  else {
    if (*(int *)(iVar3 + 6) == 0) {
      if (*(uint *)(iVar3 + 0x16) < *(uint *)(iVar3 + 0x12)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(uint *)(iVar3 + 0x16) - *(uint *)(iVar3 + 0x12);
      }
      pcVar5 = unaff_CS;
      if (uVar1 != 0) {
        pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        uVar2 = FUN_1040_268a(unaff_CS,*(uint *)(iVar3 + 0x2a),
                              (char *)CONCAT22(*(undefined2 *)(iVar3 + 0x14),
                                               (char *)*(undefined2 *)(iVar3 + 0x12)),uVar1);
        if ((uVar2 != uVar1) || ((int)uVar2 >> 0xf != (int)uVar1 >> 0xf)) {
          if (*(int *)(iVar3 + 0x1c) != 0 || *(int *)(iVar3 + 0x1a) != 0) {
            *(int *)(iVar3 + 0x16) = *(int *)(iVar3 + 0x16) - uVar2;
          }
          FUN_1040_4a3a((undefined2 *)
                        CONCAT22(*(undefined2 *)(iVar3 + 0x14),(undefined2 *)*(int *)(iVar3 + 0x12))
                        ,(undefined2 *)
                         CONCAT22(*(undefined2 *)(iVar3 + 0x14),
                                  (undefined2 *)(*(int *)(iVar3 + 0x12) + uVar2)),uVar1 - uVar2);
          goto LAB_1040_8832;
        }
      }
      *(undefined2 *)(iVar3 + 0x14) = 0;
      *(undefined2 *)(iVar3 + 0x12) = 0;
      *(undefined2 *)(iVar3 + 0x18) = 0;
      *(undefined2 *)(iVar3 + 0x16) = 0;
      *(undefined2 *)(iVar3 + 0x1c) = 0;
      *(undefined2 *)(iVar3 + 0x1a) = 0;
      if (*(uint *)(iVar3 + 0x22) < *(uint *)(iVar3 + 0x26)) {
        local_2c = *(uint *)(iVar3 + 0x26) - *(int *)(iVar3 + 0x22);
      }
      else {
        local_2c = 0;
      }
      local_4 = (int)local_2c >> 0xf;
      local_6 = local_2c;
      if ((-1 < local_4) && (((int)local_2c < 0 || (local_2c != 0)))) {
        if ((*(byte *)(*(int *)(iVar3 + 0x2a) + 0x6860) & 0x80) != 0) {
          local_e = (char *)CONCAT22(*(undefined2 *)(iVar3 + 0x24),
                                     (char *)*(undefined2 *)(iVar3 + 0x22));
          while ((char *)local_e < (char *)*(undefined2 *)(iVar3 + 0x26)) {
            if (*local_e == '\n') {
              bVar6 = 0xfffe < local_6;
              local_6 = local_6 + 1;
              local_4 = local_4 + (uint)bVar6;
            }
            local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 1);
          }
          if ((*(byte *)(*(int *)(iVar3 + 0x2a) + 0x6860) & 2) != 0) {
            bVar6 = 0xfffe < local_6;
            local_6 = local_6 + 1;
            local_4 = local_4 + (uint)bVar6;
          }
        }
        lVar7 = FUN_1040_2156(pcVar5,*(uint *)(iVar3 + 0x2a),-local_6,
                              -(local_4 + (uint)(local_6 != 0)),1);
        if (lVar7 == -1) goto LAB_1040_8832;
      }
      *(undefined2 *)(iVar3 + 0x20) = 0;
      *(undefined2 *)(iVar3 + 0x1e) = 0;
      *(undefined2 *)(iVar3 + 0x24) = 0;
      *(undefined2 *)(iVar3 + 0x22) = 0;
      *(undefined2 *)(iVar3 + 0x28) = 0;
      *(undefined2 *)(iVar3 + 0x26) = 0;
      *(undefined2 *)(iVar3 + 8) = 0xffff;
    }
    uVar4 = 0;
  }
  return uVar4;
}


