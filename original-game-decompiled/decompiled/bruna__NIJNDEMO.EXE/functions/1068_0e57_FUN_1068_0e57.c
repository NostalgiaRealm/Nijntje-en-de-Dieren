
/* ==== FUN_1068_0e57 @ 1068:0e57 ==== 
 * signature: undefined __cdecl16far FUN_1068_0e57(void)
 * body: 1068:0e57-1068:106b
 */

void __cdecl16far FUN_1068_0e57(void)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 local_112 [256];
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  puVar2 = local_112;
  uVar3 = unaff_SS;
  FUN_1068_0cdb(0xe26,unaff_CS,0xac1,0x1070,0xabc,0x1070);
  FUN_1068_3373(7,0x15ae,0x1070,puVar2,uVar3);
  DAT_1070_15b6._0_1_ = GETPROFILEINT(0x1068,0,0xacb,0x1070,0xabc);
  DAT_1070_15b6._1_1_ = GETPROFILEINT(0x1340,0,0xad5,0x1070,0xabc);
  DAT_1070_15b8._0_1_ = FUN_1068_0d18(0x2c,0xade,0x1070,0xabc,0x1070);
  DAT_1070_15b8._1_1_ = FUN_1068_0d18(0x2e,0xae8,0x1070,0xabc,0x1070);
  DAT_1070_15ba = GETPROFILEINT(0x1068,2,0xaf1,0x1070,0xabc);
  DAT_1070_15bb = FUN_1068_0d18(0x2f,0xafd,0x1070,0xabc,0x1070);
  puVar2 = local_112;
  uVar3 = unaff_SS;
  FUN_1068_0cdb(0xe27,0x1068,0xb03,0x1070,0xabc,0x1070);
  FUN_1068_3373(0xf,0x15bc,0x1070,puVar2,uVar3);
  puVar2 = local_112;
  uVar3 = unaff_SS;
  FUN_1068_0cdb(0xe2e,0x1068,0xb0e,0x1070,0xabc,0x1070);
  FUN_1068_3373(0x1f,0x15cc,0x1070,puVar2,uVar3);
  DAT_1070_15ec = FUN_1068_0d18(0x3a,0xb18,0x1070,0xabc,0x1070);
  puVar2 = local_112;
  uVar3 = unaff_SS;
  FUN_1068_0cdb(0xe3b,0x1068,0xb1e,0x1070,0xabc,0x1070);
  FUN_1068_3373(7,0x15ee,0x1070,puVar2,uVar3);
  puVar2 = local_112;
  uVar3 = unaff_SS;
  FUN_1068_0cdb(0xe3e,0x1068,0xb24,0x1070,0xabc,0x1070);
  FUN_1068_3373(7,0x15f6,0x1070,puVar2,uVar3);
  iVar1 = GETPROFILEINT(0x1068,0,0xb2a,0x1070,0xabc);
  if (iVar1 == 0) {
    FUN_1068_3373(7,local_a,unaff_SS,0xe41,0x1340);
  }
  else {
    FUN_1068_3373(7,local_a,unaff_SS,0xe43,0x1340);
  }
  iVar1 = GETPROFILEINT(0x1068,0,0xb32,0x1070,0xabc);
  if (iVar1 == 0) {
    FUN_1068_3373(7,local_12,unaff_SS,0xe46,0x1340);
  }
  else {
    local_12[0] = 0;
  }
  puVar2 = local_112;
  uVar3 = unaff_SS;
  FUN_1068_3359(local_a,unaff_SS);
  FUN_1068_33d8(0xe4c,0x1068);
  FUN_1068_33d8(local_12,unaff_SS);
  FUN_1068_3373(0xf,0x15fe,0x1070,puVar2,uVar3);
  puVar2 = local_112;
  uVar3 = unaff_SS;
  FUN_1068_3359(local_a,unaff_SS);
  FUN_1068_33d8(0xe50,0x1068);
  FUN_1068_33d8(local_12,unaff_SS);
  FUN_1068_3373(0x1f,0x160e,0x1070,puVar2,uVar3);
  return;
}


