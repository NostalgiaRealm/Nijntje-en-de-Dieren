
/* ==== FUN_1028_0900 @ 1028:0900 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_0900(undefined2 param_1)
 * body: 1028:0900-1028:09d0
 */

undefined2 __cdecl16far FUN_1028_0900(undefined2 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined1 extraout_DL;
  int iVar8;
  undefined2 unaff_CS;
  long lVar9;
  ulong uVar10;
  undefined2 uVar11;
  
  uVar7 = DAT_1058_6806;
  iVar2 = FINDRESOURCE(unaff_CS,2,0,param_1,0);
  if ((iVar2 != 0) &&
     (uVar5 = DAT_1058_6806, iVar2 = LOADRESOURCE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2),
     iVar2 != 0)) {
    lVar9 = LOCKRESOURCE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2,uVar5,uVar7);
    uVar7 = (undefined2)((ulong)lVar9 >> 0x10);
    if (lVar9 != 0) {
      iVar3 = (int)lVar9 + 0x28;
      pcVar4 = (char *)((int)lVar9 + 0x68);
      cVar1 = *pcVar4;
      uVar5 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,5);
      uVar10 = FUN_1028_08e6(uVar5,extraout_DL);
      iVar8 = ((byte)(cVar1 >> 4) & 0xf) * 4;
      *(undefined2 *)(iVar3 + iVar8) = (int)uVar10;
      *(undefined2 *)(iVar3 + iVar8 + 2) = (int)(uVar10 >> 0x10);
      uVar6 = GETDC((char *)s_Show_Status_Bar_1058_1326 + 2,0);
      uVar5 = uVar6;
      uVar7 = CREATEDIBITMAP((char *)s_Show_Status_Bar_1058_1326 + 2,0,lVar9,pcVar4,uVar7,4,0,lVar9)
      ;
      uVar11 = 0;
      RELEASEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar6);
      GLOBALUNLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2,uVar11,uVar5);
      FREERESOURCE((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
      return uVar7;
    }
  }
  return 0;
}


