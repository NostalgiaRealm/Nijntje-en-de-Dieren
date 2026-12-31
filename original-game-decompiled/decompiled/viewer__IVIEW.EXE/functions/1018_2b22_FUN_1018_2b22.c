
/* ==== FUN_1018_2b22 @ 1018:2b22 ==== 
 * signature: undefined __stdcall16far FUN_1018_2b22(undefined4 param_1)
 * body: 1018:2b22-1018:2c54
 */

void __stdcall16far FUN_1018_2b22(undefined4 param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x60) != 0 || *(int *)(iVar4 + 0x5e) != 0) {
    if ((*(int *)(iVar4 + 0x78) == 6) || (*(int *)(iVar4 + 0x78) == 5)) {
      SENDMESSAGE(unaff_CS,0,0,*(undefined2 *)(iVar4 + 0x86),0x401);
      *(undefined2 *)(iVar4 + 0x88) = *(undefined2 *)(iVar4 + 0x86);
    }
    else if (*(int *)(iVar4 + 0x80) == 0 && *(int *)(iVar4 + 0x7e) == 0) {
      SETWINDOWTEXT();
      if (*(int *)(iVar4 + 0x84) != 0 || *(int *)(iVar4 + 0x82) != 0) {
        FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar4 + 0x84),*(undefined2 *)(iVar4 + 0x82)));
        *(undefined2 *)(iVar4 + 0x84) = 0;
        *(undefined2 *)(iVar4 + 0x82) = 0;
      }
    }
    else {
      SETWINDOWTEXT();
      uVar3 = extraout_DX;
      if (*(int *)(iVar4 + 0x84) == 0 && *(int *)(iVar4 + 0x82) == 0) {
        uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x80),
                                               (char *)*(undefined2 *)(iVar4 + 0x7e)));
        puVar2 = FUN_1040_2879(uVar1 + 1);
      }
      else {
        uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x80),
                                               (char *)*(undefined2 *)(iVar4 + 0x7e)));
        puVar2 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar4 + 0x82),*(int *)(iVar4 + 0x84),
                               uVar1 + 1);
      }
      *(undefined2 *)(iVar4 + 0x82) = puVar2;
      *(undefined2 *)(iVar4 + 0x84) = uVar3;
      FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x84),
                                     (char *)*(undefined2 *)(iVar4 + 0x82)),
                    (char *)CONCAT22(*(undefined2 *)(iVar4 + 0x80),
                                     (char *)*(undefined2 *)(iVar4 + 0x7e)));
    }
  }
  return;
}


