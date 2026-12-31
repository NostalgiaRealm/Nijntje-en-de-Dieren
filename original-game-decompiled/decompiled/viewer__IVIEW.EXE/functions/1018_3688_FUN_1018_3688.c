
/* ==== FUN_1018_3688 @ 1018:3688 ==== 
 * signature: undefined __stdcall16far FUN_1018_3688(undefined4 param_1)
 * body: 1018:3688-1018:3763
 */

void __stdcall16far FUN_1018_3688(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint *puVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  char *local_a;
  undefined2 local_8;
  int local_6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x60) != 0 || *(int *)(iVar5 + 0x5e) != 0) {
    FUN_1028_86b0(&local_a,unaff_SS);
    iVar2 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7);
    uVar4 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14);
    uVar7 = FUN_1028_8b54((int *)&local_a,unaff_SS,iVar2);
    GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar2 + 1,uVar7,uVar4);
    uVar4 = extraout_DX;
    if (*(int *)(iVar5 + 0x82) == 0 && *(int *)(iVar5 + 0x80) == 0) {
      puVar3 = FUN_1040_2879(local_6 + 1);
    }
    else {
      puVar3 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar5 + 0x80),*(int *)(iVar5 + 0x82),
                             local_6 + 1);
    }
    *(undefined2 *)(iVar5 + 0x80) = puVar3;
    *(undefined2 *)(iVar5 + 0x82) = uVar4;
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar5 + 0x82),
                                   (char *)*(undefined2 *)(iVar5 + 0x80)),
                  (char *)CONCAT22(local_8,local_a));
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x5e) + 0x34);
    (*(code *)*puVar1)();
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_a));
  }
  FUN_1018_1cf2(param_1);
  return;
}


