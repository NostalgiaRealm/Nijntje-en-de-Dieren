
/* ==== FUN_1030_0878 @ 1030:0878 ==== 
 * signature: int __stdcall16far FUN_1030_0878(undefined4 param_1, uint param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1030:0878-1030:0991
 */

int __stdcall16far
FUN_1030_0878(undefined4 param_1,uint param_2,undefined2 *param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 local_24 [5];
  undefined1 local_1a [18];
  int local_8;
  int local_6;
  uint local_4;
  
  if (param_2 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = 0;
    while (param_2 != 0) {
      local_4 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10);
      if (param_2 < local_4) {
        local_4 = param_2;
      }
      FUN_1040_53f4((undefined2 *)CONCAT22(param_4,param_3),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                             (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
      *(int *)((int)param_1 + 0x10) = *(int *)((int)param_1 + 0x10) + local_4;
      param_3 = (undefined2 *)((int)param_3 + local_4);
      local_8 = local_8 + local_4;
      param_2 = param_2 - local_4;
      if (param_2 != 0) {
        FUN_1030_0110(local_24);
        iVar1 = CATCH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,local_1a);
        if (iVar1 == 0) {
          uVar2 = *(uint *)((int)param_1 + 10);
          if (param_2 < *(uint *)((int)param_1 + 10)) {
            uVar2 = param_2;
          }
          FUN_1030_0ace(param_1,uVar2);
        }
        else {
          iVar1 = FUN_1030_017c(0x6338,(char *)s_Sound_Files____wav__1058_1053 + 5);
          if (iVar1 != 0) {
            local_4 = SUB42(local_24._2_4_,2);
            local_6 = (int)local_24._2_4_;
            if (*(int *)(local_6 + 4) != 3) {
              FUN_1030_0198();
            }
            local_4 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x18);
            FUN_1040_53f4((undefined2 *)CONCAT22(param_4,param_3),
                          (undefined2 *)
                          CONCAT22(*(undefined2 *)((int)param_1 + 0x12),
                                   (undefined2 *)*(undefined2 *)((int)param_1 + 0x10)),local_4);
            local_6 = local_4 + local_8;
            FUN_1030_0134();
            return local_6;
          }
          FUN_1030_0198();
        }
        FUN_1030_0134();
      }
    }
  }
  return local_8;
}


