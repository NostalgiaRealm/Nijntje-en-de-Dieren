
/* ==== FUN_1030_9616 @ 1030:9616 ==== 
 * signature: int __stdcall16far FUN_1030_9616(undefined2 param_1, undefined2 param_2)
 * body: 1030:9616-1030:97ab
 */

int __stdcall16far FUN_1030_9616(undefined2 param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar4;
  ulong uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 local_56 [32];
  int local_16;
  int local_14;
  int *local_12;
  undefined2 local_10;
  undefined2 *local_e;
  undefined2 local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  local_16 = 4 - (uint)(DAT_1058_82ea == 0);
  local_14 = LOADRESOURCE(unaff_CS,param_1);
  if (local_14 != 0) {
    piVar4 = (int *)LOCKRESOURCE((char *)s_Show_Status_Bar_1058_1326 + 2,local_14,param_2);
    local_10 = (undefined2)((ulong)piVar4 >> 0x10);
    local_12 = (int *)piVar4;
    if (piVar4 != (int *)0x0) {
      local_e = (undefined2 *)((int)local_12 + *piVar4);
      local_c = local_10;
      FUN_1040_53f4((undefined2 *)CONCAT22(unaff_SS,local_56),
                    (undefined2 *)CONCAT22(local_10,local_e),0x40);
      uVar5 = CONCAT22(local_8._2_2_,(undefined2)local_8);
      local_a = 0;
      do {
        puVar2 = local_e;
        piVar1 = local_12;
        local_8._0_2_ = (undefined2)uVar5;
        if (0xf < local_a) {
          local_4 = local_12[2];
          local_8._2_2_ = local_12[4];
          local_8._0_2_ = GETDC();
          iVar3 = CREATECOMPATIBLEBITMAP
                            ((char *)s_Show_Status_Bar_1058_1326 + 2,local_8._2_2_,local_4);
          uVar7 = 0x9726;
          RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,(undefined2)local_8);
          if (iVar3 != 0) {
            local_8._0_2_ = SELECTOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar3);
            STRETCHDIBITS((char *)s_Show_Status_Bar_1058_1326 + 2,0x20,0xcc,0,piVar1,local_10,
                          (int)piVar1 + (1 << ((char)piVar1[7] + 2U & 0x1f)) + 0x28,local_10,
                          local_8._2_2_,local_4,0,0,local_8._2_2_,local_4,0,0);
            uVar7 = DAT_1058_64c4;
            SELECTOBJECT();
          }
          FUN_1040_53f4((undefined2 *)CONCAT22(local_c,local_e),
                        (undefined2 *)CONCAT22(unaff_SS,local_56),0x40);
          iVar6 = local_14;
          GLOBALUNLOCK();
          FREERESOURCE((char *)s_Show_Status_Bar_1058_1326 + 2,local_14,iVar6,uVar7);
          return iVar3;
        }
        for (local_4 = 0; local_4 < local_16; local_4 = local_4 + 1) {
          if ((local_e[local_a * 2] == *(int *)(local_4 * 6 + 0x7fb1)) &&
             ((local_e + local_a * 2)[1] == *(int *)(local_4 * 6 + 0x7fb3))) {
            local_8 = uVar5;
            uVar5 = GETSYSCOLOR();
            puVar2[local_a * 2] = (uint)uVar5 & 0xff00 | (uint)((uVar5 & 0xff00ff) >> 0x10);
            (puVar2 + local_a * 2)[1] = (uint)(uVar5 & 0xff00ff);
            break;
          }
        }
        local_a = local_a + 1;
      } while( true );
    }
  }
  return 0;
}


