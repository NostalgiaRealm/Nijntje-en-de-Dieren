
/* ==== FUN_1000_5646 @ 1000:5646 ==== 
 * signature: undefined __stdcall16far FUN_1000_5646(undefined4 * param_1)
 * body: 1000:5646-1000:57c1
 */

void __stdcall16far FUN_1000_5646(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_10;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  *(undefined2 *)param_1 = 0xa392;
  *(undefined2 *)((int)puVar3 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1000_57c2(param_1);
  if (*(int *)((int)puVar3 + 0x6a) != 0 || *(undefined4 **)(puVar3 + 0x1a) != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(puVar3 + 0x1a) + 4);
    (*(code *)*puVar2)();
  }
  if (*(int *)((int)puVar3 + 0x6e) != 0 || *(undefined4 **)(puVar3 + 0x1b) != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(puVar3 + 0x1b) + 4);
    (*(code *)*puVar2)();
  }
  if (*(int *)((int)puVar3 + 0x72) != 0 || *(undefined4 **)(puVar3 + 0x1c) != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(puVar3 + 0x1c) + 4);
    (*(code *)*puVar2)();
  }
  if (*(int *)((int)puVar3 + 0x76) != 0 || *(undefined4 **)(puVar3 + 0x1d) != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(puVar3 + 0x1d) + 4);
    (*(code *)*puVar2)();
  }
  if (*(int *)((int)puVar3 + 0x7a) != 0 || *(undefined4 **)(puVar3 + 0x1e) != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(puVar3 + 0x1e) + 4);
    (*(code *)*puVar2)();
  }
  if (*(int *)((int)puVar3 + 0x5a) != 0 || *(undefined4 **)(puVar3 + 0x16) != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)**(undefined4 **)(puVar3 + 0x16) + 4);
    (*(code *)*puVar2)();
  }
  local_4 = 0;
  while( true ) {
    if (*(int *)((int)puVar3 + 0x126) < local_4) break;
    uVar6 = (undefined2)((ulong)*(undefined4 *)((int)puVar3 + 0x11a) >> 0x10);
    iVar4 = (int)*(undefined4 *)((int)puVar3 + 0x11a);
    puVar1 = (undefined4 *)*(int *)(iVar4 + local_4 * 4);
    iVar4 = *(int *)(iVar4 + local_4 * 4 + 2);
    local_10 = (undefined4 *)CONCAT22(iVar4,puVar1);
    if (iVar4 != 0 || puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined2 *)((int)*local_10 + 4);
      (*(code *)*puVar2)();
    }
    local_4 = local_4 + 1;
  }
  FUN_1028_c906((int)((int)puVar3 + 0x116),uVar5,-1,0);
  FUN_1010_4ae8(CONCAT22(*(undefined2 *)((int)puVar3 + 0x18e),*(undefined2 *)(puVar3 + 99)));
  puVar1 = *(undefined4 **)(puVar3 + 99);
  iVar4 = *(int *)((int)puVar3 + 0x18e);
  if (iVar4 != 0 || puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*puVar1 + 4);
    (*(code *)*puVar2)((char *)s_Text_Files____txt__1058_1008 + 8,puVar1,iVar4);
  }
  FUN_1028_c8ce((undefined2 *)((int)puVar3 + 0x116),uVar5);
  FUN_1038_538a((undefined2 *)puVar3,uVar5);
  return;
}


