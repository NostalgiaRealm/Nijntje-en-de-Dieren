
/* ==== FUN_1008_03e2 @ 1008:03e2 ==== 
 * signature: undefined __cdecl16near FUN_1008_03e2(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:03e2-1008:0425
 */

void __cdecl16near FUN_1008_03e2(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  DAT_1018_016a = param_2;
  DAT_1018_016c = param_3;
  DAT_1018_016e = param_1;
  uVar4 = 0x2dc;
  uVar3 = DAT_1018_0184;
  uVar1 = GETCURRENTTASK();
  uVar2 = SETWINDOWSHOOKEX(0x1030,uVar1,unaff_CS,uVar3,uVar4);
  DAT_1018_0166 = (int)uVar2;
  DAT_1018_0168 = (int)((ulong)uVar2 >> 0x10);
  return;
}


