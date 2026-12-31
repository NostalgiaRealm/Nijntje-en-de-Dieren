
/* ==== FUN_1030_73e6 @ 1030:73e6 ==== 
 * signature: undefined __stdcall16far FUN_1030_73e6(undefined4 * param_1, int param_2)
 * body: 1030:73e6-1030:74c3
 */

void __stdcall16far FUN_1030_73e6(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_206 [256];
  undefined1 local_106 [258];
  undefined2 local_4;
  
  puVar4 = (undefined4 *)FUN_1030_73a2(param_1);
  local_4 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined2 *)((int)*puVar4 + 0x8c);
  (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar4,param_2);
  uVar6 = *(undefined2 *)((undefined4 *)param_1 + 5);
  uVar2 = GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0xfff0);
  if ((uVar2 & 0x8000) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    lVar5 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,uVar6);
    local_4 = (undefined2)((ulong)lVar5 >> 0x10);
    if ((param_2 != 0) && (lVar5 != 0)) {
      GETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,0x100,local_106);
      LSTRCPY((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)lVar5 + 0x14),
              *(undefined2 *)((int)lVar5 + 0x16),local_206);
      if (0 < *(int *)((int)(undefined4 *)param_1 + 0x1e)) {
        iVar3 = LSTRLEN((char *)s_Show_Status_Bar_1058_1326 + 2,local_206);
        _WSPRINTF((char *)s_Show_Status_Bar_1058_1326 + 2,local_206 + iVar3);
      }
      iVar3 = LSTRCMP((char *)s_Show_Status_Bar_1058_1326 + 2,local_106,unaff_SS,local_206);
      if (iVar3 != 0) {
        SETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,local_206);
      }
    }
  }
  return;
}


