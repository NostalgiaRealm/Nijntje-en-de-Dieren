
/* ==== FUN_1038_7ab6 @ 1038:7ab6 ==== 
 * signature: undefined __stdcall16far FUN_1038_7ab6(undefined4 * param_1)
 * body: 1038:7ab6-1038:7bf0
 */

void __stdcall16far FUN_1038_7ab6(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_2a [4];
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a [2];
  int local_16;
  int local_14;
  int local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  long local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(int *)(puVar3 + 0xd) != 0) {
    return;
  }
  iVar4 = 1;
  *(undefined2 *)(puVar3 + 0xd) = 1;
  uVar1 = GETPARENT();
  local_6 = FUN_1028_8f48(uVar1);
  if ((local_6 != 0) && (iVar2 = SENDMESSAGE(), iVar2 != 0)) {
    iVar4 = 0;
  }
  if (iVar4 == 0) {
    local_e = local_1e - local_22;
    local_c = local_1c - local_20;
  }
  else {
    iVar2 = FUN_1038_78ee(param_1,local_1a,unaff_SS,&local_e,unaff_SS);
    if (iVar2 == 0) {
      GETCLIENTRECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,local_2a,unaff_SS);
      if ((0 < local_26) && (0 < local_24)) {
        FUN_1028_a0d4(puVar3,uVar5,0,3);
      }
      goto LAB_1038_7be2;
    }
  }
  FUN_1038_7990(param_1,iVar4,&local_16,unaff_SS,&local_12,unaff_SS,
                (uint *)CONCAT22(unaff_SS,&local_a),local_e,local_c);
  FUN_1038_76f2(puVar3,uVar5,local_16,local_14);
  FUN_1028_a0d4(puVar3,uVar5,local_a,0);
  if (local_a != 0) {
    FUN_1028_a03a(param_1,1,local_12,0,0);
  }
  FUN_1028_a0d4(puVar3,uVar5,local_8,1);
  if (local_8 != 0) {
    FUN_1028_a03a(param_1,1,local_10,0,1);
  }
LAB_1038_7be2:
  *(undefined2 *)(puVar3 + 0xd) = 0;
  return;
}


