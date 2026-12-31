
/* ==== FUN_1048_056e @ 1048:056e ==== 
 * signature: undefined __stdcall16far FUN_1048_056e(void)
 * body: 1048:056e-1048:0630;1048:0634-1048:07a4
 */

void __stdcall16far FUN_1048_056e(uint param_1,undefined1 *param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined1 local_20a [256];
  undefined1 local_10a [4];
  undefined1 local_106 [252];
  undefined4 local_a;
  int local_4;
  
  *param_2 = 0;
  puVar2 = (undefined1 *)param_2;
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  if ((param_1 & 0x2000) != 0) {
    puVar6 = local_106;
    uVar7 = unaff_SS;
    FUN_1068_3359(puVar2,uVar4);
    FUN_1068_33d8(0x1542,0x1070);
    FUN_1068_3373(0xff,puVar2,uVar4,puVar6,uVar7);
  }
  if ((param_1 & 0x4000) != 0) {
    puVar6 = local_106;
    uVar7 = unaff_SS;
    FUN_1068_3359(puVar2,uVar4);
    FUN_1068_33d8(0x154a,0x1070);
    FUN_1068_3373(0xff,puVar2,uVar4,puVar6,uVar7);
  }
  if ((param_1 & 0x8000) != 0) {
    puVar6 = local_106;
    uVar7 = unaff_SS;
    FUN_1068_3359(puVar2,uVar4);
    FUN_1068_33d8(0x1552,0x1070);
    FUN_1068_3373(0xff,puVar2,uVar4,puVar6,uVar7);
  }
  local_4 = 0;
  while( true ) {
    iVar3 = local_4 * 7;
    local_a = (byte *)CONCAT22(0x1070,(byte *)(iVar3 + 0x6f2));
    if ((byte)param_1 < *(byte *)(iVar3 + 0x6f2)) {
      return;
    }
    if ((byte)param_1 <= *(byte *)(iVar3 + 0x6f3)) break;
    if (local_4 == 0xc) {
      *param_2 = 0;
      return;
    }
    local_4 = local_4 + 1;
  }
  cVar1 = *(char *)(iVar3 + 0x6f4);
  if (cVar1 == '\x02') {
    puVar6 = local_10a;
    FUN_1068_3359(puVar2,uVar4);
    FUN_1068_33d8((char)((((byte *)local_a)[3] + (byte)param_1) - *local_a) * 8 + 0x14ca,0x1070);
    FUN_1068_3373(0xff,puVar2,uVar4,puVar6,unaff_SS);
    return;
  }
  if (cVar1 == '\x03') {
    puVar6 = local_10a;
    FUN_1068_3359(puVar2,uVar4);
    FUN_1068_33d8((char)((((byte *)local_a)[3] + (byte)param_1) - *local_a) * 2 + 0x6d2,0x1070);
    FUN_1068_3373(0xff,puVar2,uVar4,puVar6,unaff_SS);
    return;
  }
  if (cVar1 == '\x01') {
    puVar6 = local_10a;
    uVar7 = unaff_SS;
    FUN_1068_3359(puVar2,uVar4);
    FUN_1068_33d8((int)*(undefined4 *)((byte *)local_a + 3),
                  (int)((ulong)*(undefined4 *)((byte *)local_a + 3) >> 0x10));
    puVar5 = local_20a;
    FUN_1068_3475(((param_1 & 0xff) - (uint)*local_a) + 0x41);
    FUN_1068_33d8(puVar5,unaff_SS);
    FUN_1068_3373(0xff,puVar2,uVar4,puVar6,uVar7);
    return;
  }
  if (cVar1 != '\0') {
    return;
  }
  puVar6 = local_10a;
  uVar7 = unaff_SS;
  FUN_1068_3359(puVar2,uVar4);
  FUN_1068_33d8((int)*(undefined4 *)((byte *)local_a + 3),
                (int)((ulong)*(undefined4 *)((byte *)local_a + 3) >> 0x10));
  puVar5 = local_20a;
  iVar3 = (param_1 & 0xff) - (uint)*local_a;
  FUN_1068_06df(iVar3,iVar3 >> 0xf);
  FUN_1068_33d8(puVar5,unaff_SS);
  FUN_1068_3373(0xff,puVar2,uVar4,puVar6,uVar7);
  return;
}


