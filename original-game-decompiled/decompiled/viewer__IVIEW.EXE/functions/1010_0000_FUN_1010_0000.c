
/* ==== FUN_1010_0000 @ 1010:0000 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_0000(char * param_1, undefined2 param_2, char * param_3, undefined2 param_4, char * param_5, undefined2 param_6, char * param_7, undefined2 param_8, char * param_9, undefined2 param_10)
 * body: 1010:0000-1010:015c
 */

undefined2 __cdecl16far
FUN_1010_0000(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4,char *param_5,
             undefined2 param_6,char *param_7,undefined2 param_8,char *param_9,undefined2 param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 local_8c [136];
  int local_4;
  
                    /* Segment:    3
                       Offset:     0001ab60
                       Length:     be9c
                       Min Alloc:  be9c
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  uVar9 = OPENFILE(unaff_CS,0x4000,local_8c,unaff_SS,param_7);
  uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
  if ((int)uVar9 != -1) {
    FUN_1040_5018();
    uVar8 = extraout_DX;
  }
  pcVar11 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar10 = (char *)s__s__s__s__s__s_1058_2b9e;
  uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_10,param_9));
  uVar2 = FUN_1040_2cb8((char *)CONCAT22(param_8,param_7));
  uVar3 = FUN_1040_2cb8((char *)CONCAT22(param_6,param_5));
  uVar4 = FUN_1040_2cb8((char *)CONCAT22(param_4,param_3));
  uVar5 = FUN_1040_2cb8((char *)CONCAT22(param_2,param_1));
  puVar6 = FUN_1040_2879(uVar1 + uVar2 + uVar3 + uVar4 + uVar5 + 0x14);
  FUN_1040_32be((undefined1 *)puVar6,uVar8,pcVar10,pcVar11);
  iVar7 = WINEXEC((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,7,puVar6);
  if ((iVar7 < 0x20) ||
     (iVar7 = OPENFILE((char *)s_Show_Status_Bar_1058_1326 + 2,0x4000,local_8c,unaff_SS,param_7),
     iVar7 == -1)) {
    FUN_1030_ce32();
  }
  else {
    while (iVar7 = OPENFILE((char *)s_Show_Status_Bar_1058_1326 + 2,0x4000,local_8c,unaff_SS,param_7
                           ), iVar7 != -1) {
      local_4 = OPENFILE((char *)s_Show_Status_Bar_1058_1326 + 2,0x10,local_8c,unaff_SS,param_7);
      if (local_4 != -1) {
        _LCLOSE();
        FUN_1040_2858((uint *)CONCAT22(uVar8,puVar6));
        return 1;
      }
    }
  }
  FUN_1040_2858((uint *)CONCAT22(uVar8,puVar6));
  return 0;
}


