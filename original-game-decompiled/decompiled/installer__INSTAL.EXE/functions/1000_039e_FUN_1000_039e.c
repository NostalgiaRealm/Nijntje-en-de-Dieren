
/* ==== FUN_1000_039e @ 1000:039e ==== 
 * signature: bool __stdcall16far FUN_1000_039e(byte * param_1)
 * body: 1000:039e-1000:04fd
 */

bool __stdcall16far FUN_1000_039e(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 unaff_CS;
  bool bVar3;
  byte *pbVar4;
  undefined2 uVar6;
  byte *pbVar5;
  
  bVar3 = true;
  DAT_1008_1010 = 1;
  DAT_1008_0e28 = 0;
  DAT_1008_0f74 = 0;
  DAT_1008_0ec8 = 0;
  LSTRCPY(unaff_CS,param_1,0xe2a);
LAB_1000_04a8:
  if (*param_1 == 0) {
    if (DAT_1008_0e28 == 0) {
      LSTRCAT();
      LSTRCAT(0x10d0,0xd8a,0x1008,0xe2a);
    }
    iVar2 = FUN_1000_0bba(0xd8a,0x1008);
    if (iVar2 == 0) {
      FUN_1000_0c38(0x3d,0xd8a,0x1008);
    }
    return iVar2 != 0;
  }
  if (((*param_1 == 0x2d) || (*param_1 == 0x2f)) && (bVar3)) {
    bVar3 = false;
    param_1 = (byte *)ANSINEXT();
    bVar1 = *param_1;
    if (bVar1 != 0x7a) goto code_r0x10000409;
    goto LAB_1000_0458;
  }
  bVar3 = *param_1 == 0x20;
  goto LAB_1000_049d;
code_r0x10000409:
  if (0x7a < bVar1) goto LAB_1000_04a8;
  if (bVar1 == 0x20) {
    bVar3 = true;
    goto LAB_1000_04a8;
  }
  if (bVar1 == 0x45) {
LAB_1000_047d:
    DAT_1008_0ec8 = 1;
    uVar6 = 0x101a;
LAB_1000_043a:
    pbVar5 = (byte *)CONCAT22(uVar6,(byte *)((ulong)param_1 >> 0x10));
    pbVar4 = (byte *)ANSINEXT(0x10d0,(byte *)param_1);
    param_1 = FUN_1000_0a1a(pbVar4,pbVar5);
    goto LAB_1000_04a8;
  }
  if (bVar1 == 0x46) {
LAB_1000_0430:
    DAT_1008_0e28 = 1;
    uVar6 = 0xd8a;
    goto LAB_1000_043a;
  }
  if (bVar1 != 0x53) {
    if (bVar1 == 0x5a) {
LAB_1000_0458:
      DAT_1008_1010 = 0;
      ANSINEXT(0x10d0,(byte *)param_1);
      goto LAB_1000_049d;
    }
    if (bVar1 == 0x65) goto LAB_1000_047d;
    if (bVar1 == 0x66) goto LAB_1000_0430;
    if (bVar1 != 0x73) goto LAB_1000_04a8;
  }
  DAT_1008_0f74 = 1;
LAB_1000_049d:
  param_1 = (byte *)ANSINEXT();
  goto LAB_1000_04a8;
}


