
/* ==== FUN_1010_77ac @ 1010:77ac ==== 
 * signature: int __stdcall16far FUN_1010_77ac(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined4 param_4)
 * body: 1010:77ac-1010:793f
 */

int __stdcall16far
FUN_1010_77ac(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  uint local_410;
  int local_40e;
  undefined2 local_40c;
  undefined4 local_c;
  uint local_8;
  int local_6;
  int local_4;
  
  uVar7 = CONCAT22(local_c._2_2_,(undefined2)local_c);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(int *)(iVar4 + 0x56) == 0 && *(int *)(iVar4 + 0x54) == 0) ||
     (*(int *)(iVar4 + 0x5a) == 0 && *(int *)(iVar4 + 0x58) == 0)) {
    local_4 = 0;
  }
  else {
    local_4 = 0;
    uVar6 = (undefined2)((ulong)param_4 >> 0x10);
    if ((((*(int *)((int)param_4 + 0x262) == 0) && (*(int *)((int)param_4 + 0x336) == 0)) &&
        (*(int *)(iVar4 + 0x5e) != 0)) && (*(char *)*(undefined4 *)(iVar4 + 0x54) == ' ')) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
    local_6 = 0;
    local_40e = 0;
    for (local_410 = local_8;
        ((local_6 <= *(int *)(iVar4 + 0x5a) &&
         ((local_6 < *(int *)(iVar4 + 0x5a) || (local_8 < *(uint *)(iVar4 + 0x58))))) &&
        ((local_40e <= *(int *)(iVar4 + 0x5a) &&
         ((local_40e < *(int *)(iVar4 + 0x5a) || (local_410 < *(uint *)(iVar4 + 0x58)))))));
        local_410 = local_410 + 1) {
      pcVar1 = (char *)(local_410 + *(int *)(iVar4 + 0x54));
      uVar6 = *(undefined2 *)(iVar4 + 0x56);
      if (((*pcVar1 == ' ') || (*pcVar1 == '\t')) || (*pcVar1 == '\n')) {
LAB_1010_789d:
        iVar2 = local_410 - local_8;
        iVar3 = iVar2 + 1;
        local_c = uVar7;
        FUN_1040_4b04((undefined2 *)CONCAT22(unaff_SS,&local_40c),
                      (undefined2 *)
                      CONCAT22(*(undefined2 *)(iVar4 + 0x56),
                               (undefined2 *)(local_8 + *(int *)(iVar4 + 0x54))),iVar3);
        *(undefined1 *)((int)&local_40c + iVar2 + 1) = 0;
        uVar7 = GETTABBEDTEXTEXTENT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                    0x30a4,(char *)s_Sound_Files____wav__1058_1053 + 5,0xc,iVar3,
                                    &local_40c,unaff_SS);
        iVar2 = (int)uVar7;
        if ((int)uVar7 < local_4) {
          iVar2 = local_4;
        }
        local_8 = local_410 + 1;
        local_6 = local_40e + (uint)(0xfffe < local_410);
        local_4 = iVar2;
      }
      else if ((*(uint *)(iVar4 + 0x58) - local_410 == 1) &&
              (*(int *)(iVar4 + 0x5a) - local_40e == (uint)(*(uint *)(iVar4 + 0x58) < local_410)))
      goto LAB_1010_789d;
      local_40e = local_40e + (uint)(0xfffe < local_410);
    }
  }
  return local_4;
}


