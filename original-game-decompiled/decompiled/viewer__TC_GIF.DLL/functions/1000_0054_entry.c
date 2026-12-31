
/* ==== entry @ 1000:0054 ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1000:0054-1000:00f5
 */

/* WARNING: Removing unreachable block (ram,0x100000a2) */

void __cdecl16far entry(void)

{
  code *pcVar1;
  int iVar2;
  int in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_CS;
  undefined2 uVar3;
  
  DAT_1008_0090 = 0x1008;
  uVar3 = unaff_CS;
  DAT_1008_008e = unaff_DI;
  DAT_1008_0092 = in_CX;
  DAT_1008_0094 = in_BX;
  DAT_1008_0096 = unaff_SI;
  if (in_CX != 0) {
    uVar3 = 0x1010;
    iVar2 = LOCALINIT(unaff_CS,in_CX,0);
    if (iVar2 == 0) {
      return;
    }
  }
  LOCKSEGMENT(uVar3,0xffff);
  uVar3 = GETVERSION(0x1010);
  DAT_1008_00c8 = CONCAT11((char)uVar3,(char)((uint)uVar3 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_00cc = (*pcVar1)();
  DAT_1008_00ca = CONCAT11((char)DAT_1008_00cc,(char)((uint)DAT_1008_00cc >> 8));
  DAT_1008_00cf = 0;
  FUN_1000_0838();
  FUN_1000_0940();
  DAT_1008_0098 = DAT_1008_0098 + '\x01';
  FUN_1000_080c();
  return;
}


