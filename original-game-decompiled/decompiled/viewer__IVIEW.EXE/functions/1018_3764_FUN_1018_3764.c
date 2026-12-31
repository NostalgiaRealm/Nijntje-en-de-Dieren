
/* ==== FUN_1018_3764 @ 1018:3764 ==== 
 * signature: undefined __stdcall16far FUN_1018_3764(undefined4 param_1)
 * body: 1018:3764-1018:3859
 */

void __stdcall16far FUN_1018_3764(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x60) != 0 || *(int *)(iVar4 + 0x5e) != 0) {
    if (*(int *)(iVar4 + 0x7e) == 0 && *(int *)(iVar4 + 0x7c) == 0) {
      SETWINDOWTEXT();
      if (*(int *)(iVar4 + 0x82) != 0 || *(int *)(iVar4 + 0x80) != 0) {
        FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar4 + 0x82),*(undefined2 *)(iVar4 + 0x80)));
        *(undefined2 *)(iVar4 + 0x82) = 0;
        *(undefined2 *)(iVar4 + 0x80) = 0;
      }
    }
    else {
      SETWINDOWTEXT();
      uVar3 = extraout_DX;
      if (*(int *)(iVar4 + 0x82) == 0 && *(int *)(iVar4 + 0x80) == 0) {
        uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x7e),
                                               (char *)*(undefined2 *)(iVar4 + 0x7c)));
        puVar2 = FUN_1040_2879(uVar1 + 1);
      }
      else {
        uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x7e),
                                               (char *)*(undefined2 *)(iVar4 + 0x7c)));
        puVar2 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar4 + 0x80),*(int *)(iVar4 + 0x82),
                               uVar1 + 1);
      }
      *(undefined2 *)(iVar4 + 0x80) = puVar2;
      *(undefined2 *)(iVar4 + 0x82) = uVar3;
      FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x82),
                                     (char *)*(undefined2 *)(iVar4 + 0x80)),
                    (char *)CONCAT22(*(undefined2 *)(iVar4 + 0x7e),
                                     (char *)*(undefined2 *)(iVar4 + 0x7c)));
    }
  }
  return;
}


