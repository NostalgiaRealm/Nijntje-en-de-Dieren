
/* ==== FUN_1070_0f02 @ 1070:0f02 ==== 
 * signature: undefined __cdecl16far FUN_1070_0f02(void)
 * body: 1070:0f02-1070:1116
 */

void __cdecl16far FUN_1070_0f02(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte local_112 [256];
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  pbVar6 = (byte *)CONCAT22(unaff_SS,local_112);
  FUN_1070_0d86((byte *)CONCAT13((char)((uint)unaff_CS >> 8),CONCAT12((char)unaff_CS,0xed1)),0xb6f,
                0x1078,0xb6a,0x1078,pbVar6);
  FUN_1070_341e(7,(byte *)0x107817c0,pbVar6);
  DAT_1078_17c8 = GETPROFILEINT(0x1070,0,0xb79,0x1078,0xb6a);
  DAT_1078_17c9 = GETPROFILEINT(0xa0,0,0x83,0x1078,0xb6a);
  DAT_1078_17ca = FUN_1070_0dc3(0x2c,0xb8c,0x1078,0xb6a);
  DAT_1078_17cb = FUN_1070_0dc3(0x2e,0xb96,0x1078,0xb6a);
  DAT_1078_17cc = GETPROFILEINT(0x70,2,0xb9f,0x78,0xb6a);
  DAT_1078_17cd = FUN_1070_0dc3(0x2f,0xbab,0x1078,0xb6a);
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ed2,0xbb1,0x1078,0xb6a,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_341e(0xf,(byte *)0x107817ce,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ed9,0xbbc,0x1078,0xb6a,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_341e(0x1f,(byte *)0x107817de,(byte *)CONCAT22(uVar4,pbVar5));
  DAT_1078_17fe = FUN_1070_0dc3(0x3a,0xbc6,0x1078,0xb6a);
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ee6,0xbcc,0x1078,0xb6a,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_341e(7,(byte *)0x10781800,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_0d86(&UNK_1070_0ee9,0xbd2,0x1078,0xb6a,0x1078,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_341e(7,(byte *)0x10781808,(byte *)CONCAT22(uVar4,pbVar5));
  iVar1 = GETPROFILEINT(0x70,0,0xd8,0x1078,0x6a);
  uVar2 = (undefined1)unaff_SS;
  uVar3 = (undefined1)((uint)unaff_SS >> 8);
  if (iVar1 == 0) {
    FUN_1070_341e(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)0x13a00eec);
  }
  else {
    FUN_1070_341e(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)0x13a00eee);
  }
  iVar1 = GETPROFILEINT();
  if (iVar1 == 0) {
    FUN_1070_341e(7,(byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)0x13a00ef1);
  }
  else {
    local_12[0] = 0;
  }
  pbVar5 = local_112;
  uVar4 = unaff_SS;
  FUN_1070_3404((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_3483((byte *)0x10700ef7,(byte *)CONCAT22(uVar4,pbVar5));
  FUN_1070_3483((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)CONCAT22(uVar4,pbVar5));
  FUN_1070_341e(0xf,(byte *)0x10781810,(byte *)CONCAT22(uVar4,pbVar5));
  pbVar5 = local_112;
  FUN_1070_3404((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_a)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_3483((byte *)0x10700efb,(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_3483((byte *)CONCAT13(uVar3,CONCAT12(uVar2,local_12)),(byte *)CONCAT22(unaff_SS,pbVar5));
  FUN_1070_341e(0x1f,(byte *)0x10781820,(byte *)CONCAT22(unaff_SS,pbVar5));
  return;
}


