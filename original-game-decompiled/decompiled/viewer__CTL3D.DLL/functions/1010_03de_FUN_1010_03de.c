
/* ==== FUN_1010_03de @ 1010:03de ==== 
 * signature: uint __cdecl16far FUN_1010_03de(void)
 * body: 1010:03de-1010:0685
 */

uint __cdecl16far FUN_1010_03de(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_42;
  undefined1 local_22 [2];
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  uVar6 = 0;
  uVar1 = GETDC();
  uVar4 = uVar1;
  iVar2 = GETDEVICECAPS(0x1030,0xc);
  uVar5 = uVar1;
  iVar3 = GETDEVICECAPS(0x1030,0xe);
  DAT_1018_0170 = (uint)(3 < iVar2 * iVar3);
  iVar2 = GETSYSTEMMETRICS(0x1030,1,uVar5,uVar4,uVar6);
  if ((iVar2 == 0x15e) && (iVar2 = GETSYSTEMMETRICS(0x1030,0), iVar2 == 0x280)) {
    DAT_1018_0170 = 0;
  }
  RELEASEDC(0x1030,uVar1);
  if (DAT_1018_0170 != 0) {
    DAT_1018_0174 = GLOBALADDATOM(0x1030,0x3b6);
    if (DAT_1018_0174 == 0) {
      DAT_1018_0170 = 0;
    }
    else {
      DAT_1018_017a = GLOBALADDATOM(0x1030,0x3c6);
      if (DAT_1018_017a == 0) {
        DAT_1018_0170 = 0;
      }
      else {
        DAT_1018_0178 = GLOBALADDATOM(0x1030,0x3ba);
        uVar5 = 0x1010;
        DAT_1018_0176 = GLOBALADDATOM(0x1030,0x3c0);
        if ((DAT_1018_0178 == 0) || (DAT_1018_0176 == 0)) {
          DAT_1018_0170 = 0;
        }
        else {
          uVar1 = 0x1010;
          DAT_1018_017e = GLOBALADDATOM(0x1030,0x3ce);
          uVar4 = 0x1010;
          DAT_1018_017c = GLOBALADDATOM(0x1030,0x3d6);
          if ((DAT_1018_017e == 0) || (DAT_1018_017c == 0)) {
            DAT_1018_0170 = 0;
          }
          else {
            uVar6 = 0x1010;
            DAT_1018_0180 = GLOBALADDATOM(0x1030,0x3b0);
            if (DAT_1018_0180 == 0) {
              DAT_1018_0170 = 0;
            }
            else {
              DAT_1018_0421 = GETSYSTEMMETRICS(0x1030,0x2a,uVar6,uVar4,uVar1,uVar5);
              CTL3DWININICHANGE();
              iVar2 = FUN_1010_07a8(1);
              if (iVar2 == 0) {
                DAT_1018_0170 = 0;
              }
              else {
                uVar5 = 0x1010;
                for (local_42 = 0; local_42 < 6; local_42 = local_42 + 1) {
                  uVar4 = *(undefined2 *)(local_42 * 0x1c + 0x26);
                  *(undefined2 *)(local_42 * 0x18 + 0x378) = *(undefined2 *)(local_42 * 0x1c + 0x24)
                  ;
                  *(undefined2 *)(local_42 * 0x18 + 0x37a) = uVar4;
                  GETCLASSINFO(uVar5,local_22,unaff_SS,local_42 * 0x1c + 0x10,0x1008);
                  *(undefined2 *)(local_42 * 0x18 + 0x37c) = local_20;
                  *(undefined2 *)(local_42 * 0x18 + 0x37e) = local_1e;
                  uVar5 = 0x1030;
                }
                iVar2 = GETCLASSINFO(uVar5,local_22,unaff_SS,0x8002,0);
                if (iVar2 == 0) {
                  DAT_1018_0408 = 0x164;
                  DAT_1018_040a = 0x1030;
                }
                else {
                  DAT_1018_0408 = local_20;
                  DAT_1018_040a = local_1e;
                }
              }
            }
          }
        }
      }
    }
  }
  return DAT_1018_0170;
}


