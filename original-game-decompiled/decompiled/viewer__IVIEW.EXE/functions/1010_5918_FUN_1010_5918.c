
/* ==== FUN_1010_5918 @ 1010:5918 ==== 
 * signature: undefined __stdcall16far FUN_1010_5918(undefined2 * param_1)
 * body: 1010:5918-1010:599a
 */

void __stdcall16far FUN_1010_5918(undefined2 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0xadf6;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  local_4 = 0;
  while( true ) {
    if ((int)puVar1[0x2e] <= local_4) break;
    iVar3 = local_4 * 4;
    uVar5 = (undefined2)((ulong)*(undefined4 *)(puVar1 + 0x2a) >> 0x10);
    iVar2 = (int)*(undefined4 *)(puVar1 + 0x2a);
    if (*(int *)(iVar2 + iVar3 + 2) != 0 || *(int *)(iVar2 + iVar3) != 0) {
      FUN_1040_2858(CONCAT22(*(undefined2 *)(iVar2 + iVar3 + 2),*(undefined2 *)(iVar2 + iVar3)));
    }
    local_4 = local_4 + 1;
  }
  if (0 < (int)puVar1[0x2e]) {
    FUN_1040_2858(CONCAT22(puVar1[0x2b],puVar1[0x2a]));
    FUN_1040_2858(CONCAT22(puVar1[0x2d],puVar1[0x2c]));
  }
  FUN_1010_508a(param_1);
  return;
}


