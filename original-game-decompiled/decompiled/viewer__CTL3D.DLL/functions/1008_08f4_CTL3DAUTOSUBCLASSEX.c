
/* ==== CTL3DAUTOSUBCLASSEX @ 1008:08f4 ==== 
 * signature: undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1, undefined2 param_2, int param_3)
 * body: 1008:08f4-1008:0a6a
 */

undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int local_a;
  
  if ((0x309 < DAT_1018_0186) && (DAT_1018_0170 != 0)) {
    if ((param_1 & 2) != 0) {
      param_1 = param_1 & 0xfffc;
    }
    if (DAT_1018_01b6 != 0x20) {
      iVar2 = GETCURRENTTASK();
      for (local_a = 0; local_a < DAT_1018_01b6; local_a = local_a + 1) {
        if (*(int *)(local_a * 0xe + 0x1ba) == iVar2) {
          piVar1 = (int *)(local_a * 0xe + 0x1c0);
          *piVar1 = *piVar1 + 1;
          return 1;
        }
      }
      iVar3 = iVar2;
      if (param_3 == 0) {
        iVar3 = 0;
      }
      lVar4 = (*DAT_1018_0414)(0x1030,iVar3,DAT_1018_0184,0x1978,0x1008,5);
      if (lVar4 != 0) {
        *(int *)(DAT_1018_01b6 * 0xe + 0x1b8) = param_3;
        *(int *)(DAT_1018_01b6 * 0xe + 0x1ba) = iVar2;
        iVar3 = DAT_1018_01b6 * 0xe;
        *(undefined2 *)(iVar3 + 0x1bc) = (int)lVar4;
        *(undefined2 *)(iVar3 + 0x1be) = (int)((ulong)lVar4 >> 0x10);
        *(undefined2 *)(DAT_1018_01b6 * 0xe + 0x1c0) = 1;
        iVar3 = DAT_1018_01b6 * 0xe;
        *(uint *)(iVar3 + 0x1c2) = param_1;
        *(undefined2 *)(iVar3 + 0x1c4) = param_2;
        DAT_1018_01b2 = iVar2;
        DAT_1018_01b4 = DAT_1018_01b6;
        DAT_1018_01b6 = DAT_1018_01b6 + 1;
        return 1;
      }
    }
  }
  return 0;
}


