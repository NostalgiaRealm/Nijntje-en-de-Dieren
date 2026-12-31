
/* ==== FUN_1058_207e @ 1058:207e ==== 
 * signature: undefined __stdcall16far FUN_1058_207e(void)
 * body: 1058:207e-1058:2158
 */

void __stdcall16far FUN_1058_207e(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_a;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0xe2) != '\0') {
    FUN_1058_2163();
    return;
  }
  uStack_a = 0x2096;
  cVar1 = FUN_1050_63ed();
  if (cVar1 == '\0') {
    FUN_1058_2163();
    return;
  }
  uStack_a = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_a;
  *(undefined1 *)(iVar2 + 0xe2) = 1;
  cVar1 = FUN_1058_1b37((int)*(undefined4 *)(iVar2 + 0xdc),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0xdc) >> 0x10));
  if (cVar1 == '\0') {
    cVar1 = FUN_1058_1b37((int)*(undefined4 *)(iVar2 + 0xd8),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10));
    if (cVar1 == '\0') {
      FUN_1058_1de5((int)*(undefined4 *)(iVar2 + 0xdc),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0xdc) >> 0x10),0,0);
      FUN_1058_1de5((int)*(undefined4 *)(iVar2 + 0xd8),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),0,1);
    }
    else {
      FUN_1058_1de5((int)*(undefined4 *)(iVar2 + 0xdc),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0xdc) >> 0x10),1,0);
      FUN_1058_1de5((int)*(undefined4 *)(iVar2 + 0xd8),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),0,1);
    }
  }
  else {
    FUN_1058_1de5((int)*(undefined4 *)(iVar2 + 0xd8),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),1,0);
    FUN_1058_1de5((int)*(undefined4 *)(iVar2 + 0xdc),
                  (int)((ulong)*(undefined4 *)(iVar2 + 0xdc) >> 0x10),0,1);
  }
  DAT_1070_0bbe = (undefined2 *)uStack_a;
  *(undefined1 *)(iVar2 + 0xe2) = 0;
  return;
}


