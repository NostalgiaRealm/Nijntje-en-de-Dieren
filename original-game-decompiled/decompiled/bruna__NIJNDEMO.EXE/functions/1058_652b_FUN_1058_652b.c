
/* ==== FUN_1058_652b @ 1058:652b ==== 
 * signature: undefined __stdcall16near FUN_1058_652b(void)
 * body: 1058:652b-1058:6585
 */

void FUN_1058_652b(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_24 [32];
  undefined2 local_4;
  
  local_4 = BEGINPAINT(unaff_CS,local_24,unaff_SS,
                       *(undefined2 *)((int)*(undefined4 *)(param_1 + 6) + 0x1a));
  uVar4 = 0;
  uVar3 = 0;
  uVar1 = *(undefined4 *)((int)*(undefined4 *)(param_1 + 6) + 0x20);
  uVar2 = FUN_1058_4653((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  DRAWICON(0x1058,uVar2,uVar3,uVar4);
  ENDPAINT(0x1340,local_24,unaff_SS);
  return;
}


