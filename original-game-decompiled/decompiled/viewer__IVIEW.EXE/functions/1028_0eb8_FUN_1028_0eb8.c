
/* ==== FUN_1028_0eb8 @ 1028:0eb8 ==== 
 * signature: undefined __cdecl16far FUN_1028_0eb8(int * param_1, char * param_2)
 * body: 1028:0eb8-1028:1116
 */

void __cdecl16far FUN_1028_0eb8(int *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 uVar3;
  undefined1 uVar4;
  char local_e [6];
  uint local_8;
  uint local_6;
  uint local_4;
  
  if (param_1 != (int *)0x0) {
    FUN_1040_4b62(param_1,0,0x32);
    local_8 = FUN_1040_2cb8(param_2);
    for (local_4 = 0; (local_4 < local_8 && (((char *)param_2)[local_4] != '-'));
        local_4 = local_4 + 1) {
    }
    uVar1 = local_4 + 1;
    LSTRCPYN((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,uVar1,param_2,
             (char)((int *)param_1 + 9));
    for (local_4 = uVar1; (local_4 < local_8 && (((char *)param_2)[local_4] != '-'));
        local_4 = local_4 + 1) {
    }
    iVar2 = local_4 - uVar1;
    local_6 = uVar1;
    FUN_1040_2cd2((char *)CONCAT22(unaff_SS,local_e),
                  (char *)CONCAT22(param_2._2_2_,(char *)param_2 + uVar1),iVar2);
    local_e[iVar2] = '\0';
    uVar3 = (undefined1)unaff_SS;
    uVar4 = (undefined1)((uint)unaff_SS >> 8);
    iVar2 = thunk_FUN_1040_2d9e((byte *)CONCAT13(uVar4,CONCAT12(uVar3,local_e)));
    *param_1 = iVar2;
    local_6 = local_4 + 1;
    local_4 = local_6;
    while ((uVar1 = FUN_1040_2cb8(param_2), local_4 < uVar1 && (((char *)param_2)[local_4] != '-')))
    {
      local_4 = local_4 + 1;
    }
    iVar2 = local_4 - local_6;
    FUN_1040_2cd2((char *)CONCAT22(unaff_SS,local_e),
                  (char *)CONCAT22(param_2._2_2_,(char *)param_2 + local_6),iVar2);
    local_e[iVar2] = '\0';
    iVar2 = thunk_FUN_1040_2d9e((byte *)CONCAT13(uVar4,CONCAT12(uVar3,local_e)));
    ((int *)param_1)[4] = iVar2;
    local_6 = local_4 + 1;
    local_4 = local_6;
    while ((uVar1 = FUN_1040_2cb8(param_2), local_4 < uVar1 && (((char *)param_2)[local_4] != '-')))
    {
      local_4 = local_4 + 1;
    }
    iVar2 = local_4 - local_6;
    FUN_1040_2cd2((char *)CONCAT22(unaff_SS,local_e),
                  (char *)CONCAT22(param_2._2_2_,(char *)param_2 + local_6),iVar2);
    local_e[iVar2] = '\0';
    iVar2 = thunk_FUN_1040_2d9e((byte *)CONCAT13(uVar4,CONCAT12(uVar3,local_e)));
    *(undefined1 *)((int)(int *)param_1 + 0xb) = (char)iVar2;
    local_6 = local_4 + 1;
    local_4 = local_6;
    while ((uVar1 = FUN_1040_2cb8(param_2), local_4 < uVar1 && (((char *)param_2)[local_4] != '-')))
    {
      local_4 = local_4 + 1;
    }
    iVar2 = local_4 - local_6;
    FUN_1040_2cd2((char *)CONCAT22(unaff_SS,local_e),
                  (char *)CONCAT22(param_2._2_2_,(char *)param_2 + local_6),iVar2);
    local_e[iVar2] = '\0';
    iVar2 = thunk_FUN_1040_2d9e((byte *)CONCAT13(uVar4,CONCAT12(uVar3,local_e)));
    *(char *)((int *)param_1 + 5) = (char)iVar2;
    local_6 = local_4 + 1;
    local_4 = local_6;
    while ((uVar1 = FUN_1040_2cb8(param_2), local_4 < uVar1 && (((char *)param_2)[local_4] != '-')))
    {
      local_4 = local_4 + 1;
    }
    iVar2 = local_4 - local_6;
    FUN_1040_2cd2((char *)CONCAT22(unaff_SS,local_e),
                  (char *)CONCAT22(param_2._2_2_,(char *)param_2 + local_6),iVar2);
    local_e[iVar2] = '\0';
    iVar2 = thunk_FUN_1040_2d9e((byte *)CONCAT13(uVar4,CONCAT12(uVar3,local_e)));
    *(undefined1 *)((int)(int *)param_1 + 0xd) = (char)iVar2;
  }
  return;
}


