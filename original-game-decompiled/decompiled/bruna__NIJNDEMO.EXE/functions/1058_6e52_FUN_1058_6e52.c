
/* ==== FUN_1058_6e52 @ 1058:6e52 ==== 
 * signature: undefined __stdcall16far FUN_1058_6e52(void)
 * body: 1058:6e52-1058:6ebf
 */

void __stdcall16far FUN_1058_6e52(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1070_0bdc == 0) {
    if (*(int *)(iVar1 + 0x1a) != 0) {
      SENDMESSAGE(unaff_CS,&stack0x0008,unaff_SS,0,0xf20);
    }
  }
  else {
    FUN_1060_0da0((int)*(undefined4 *)(iVar1 + 0x5b),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x5b) >> 0x10));
    uVar3 = FUN_1068_2521(8);
    FUN_1068_3218(8,uVar3,&stack0x0008,unaff_SS);
    FUN_1060_0c2b((int)*(undefined4 *)(iVar1 + 0x5b),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x5b) >> 0x10),uVar3);
  }
  return;
}


