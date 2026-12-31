
/* ==== FUN_1018_385a @ 1018:385a ==== 
 * signature: undefined __stdcall16far FUN_1018_385a(undefined4 param_1, int * param_2)
 * body: 1018:385a-1018:39cc
 */

void __stdcall16far FUN_1018_385a(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int in_DX;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int extraout_DX_00;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  char *local_e;
  undefined2 local_c;
  int local_a;
  uint *local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = (uint *)0x0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0x60) != 0 || *(int *)(iVar5 + 0x5e) != 0) {
    FUN_1028_86b0(&local_e,unaff_SS);
    iVar1 = GETWINDOWTEXTLENGTH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14));
    uVar4 = *(undefined2 *)((int)*(undefined4 *)(iVar5 + 0x5e) + 0x14);
    uVar7 = FUN_1028_8b54((int *)&local_e,unaff_SS,iVar1);
    GETWINDOWTEXT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,iVar1 + 1,uVar7,uVar4);
    uVar4 = extraout_DX;
    if (*(int *)(iVar5 + 0x82) == 0 && *(int *)(iVar5 + 0x80) == 0) {
      puVar2 = FUN_1040_2879(local_a + 1);
    }
    else {
      puVar2 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar5 + 0x80),*(int *)(iVar5 + 0x82),
                             local_a + 1);
    }
    *(undefined2 *)(iVar5 + 0x80) = puVar2;
    *(undefined2 *)(iVar5 + 0x82) = uVar4;
    FUN_1040_2c52((char *)CONCAT22(*(undefined2 *)(iVar5 + 0x82),
                                   (char *)*(undefined2 *)(iVar5 + 0x80)),
                  (char *)CONCAT22(local_c,local_e));
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_e));
    in_DX = extraout_DX_00;
  }
  if (((int *)param_2)[1] != 0 || *param_2 != 0) {
    FUN_1028_0a72(param_2,(char *)0x35ca,0x1058);
  }
  FUN_1028_0a72(param_2,(char *)*(undefined2 *)(iVar5 + 0x62),*(int *)(iVar5 + 100));
  FUN_1028_0a72(param_2,(char *)0x35cc,0x1058);
  if (*(int *)(iVar5 + 0x82) != 0 || *(int *)(iVar5 + 0x80) != 0) {
    uVar3 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar5 + 0x82),
                                           (char *)*(undefined2 *)(iVar5 + 0x80)));
    local_6 = FUN_1040_2879(uVar3 * 3 + 10);
    local_4 = in_DX;
    FUN_1010_0ed4((undefined1 *)CONCAT22(in_DX,local_6),
                  (char *)CONCAT22(*(undefined2 *)(iVar5 + 0x82),
                                   (char *)*(undefined2 *)(iVar5 + 0x80)));
    FUN_1028_0a72(param_2,(char *)local_6,local_4);
    FUN_1040_2858((uint *)CONCAT22(local_4,local_6));
  }
  return;
}


