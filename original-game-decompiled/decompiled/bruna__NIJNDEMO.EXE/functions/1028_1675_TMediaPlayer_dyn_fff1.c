
/* ==== TMediaPlayer_dyn_fff1 @ 1028:1675 ==== 
 * signature: undefined __stdcall16far TMediaPlayer_dyn_fff1(void)
 * body: 1028:1675-1028:1797
 */

void __stdcall16far TMediaPlayer_dyn_fff1(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  FUN_1068_27e3();
  iVar3 = *param_3;
  puVar4 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (iVar3 == 0x27) {
    cVar2 = *(char *)((int)puVar4 + 0x19d);
    do {
      if (cVar2 < '\b') {
        cVar2 = cVar2 + '\x01';
      }
    } while ((cVar2 != '\b') && (*(char *)(puVar4 + cVar2 * 4 + 0x37) == '\0'));
    if (cVar2 != *(char *)((int)puVar4 + 0x19d)) {
      *(char *)((int)puVar4 + 0x19d) = cVar2;
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)(0x1068,puVar4,uVar5);
    }
  }
  else if (iVar3 == 0x25) {
    cVar2 = *(char *)((int)puVar4 + 0x19d);
    do {
      if ('\0' < cVar2) {
        cVar2 = cVar2 + -1;
      }
    } while ((cVar2 != '\0') && (*(char *)(puVar4 + cVar2 * 4 + 0x37) == '\0'));
    if (cVar2 != *(char *)((int)puVar4 + 0x19d)) {
      *(char *)((int)puVar4 + 0x19d) = cVar2;
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)(0x1068,puVar4,uVar5);
    }
  }
  else if ((iVar3 == 0x20) &&
          (iVar3 = *(char *)((int)puVar4 + 0x19d) * 0x10,
          *(char *)((int)puVar4 + iVar3 + 0xdd) != '\0')) {
    *(undefined1 *)((int)puVar4 + 0x176) = *(undefined1 *)((int)puVar4 + 0x19d);
    FUN_1028_14a2(puVar4,uVar5,
                  CONCAT11((char)((uint)iVar3 >> 8),*(undefined1 *)((int)puVar4 + 0x176)));
    if (*(char *)((int)puVar4 + 0x2cb) != '\0') {
      FUN_1068_3993(0x1028,puVar4,uVar5,CONCAT11(extraout_AH,*(undefined1 *)((int)puVar4 + 0x176)));
      FUN_1028_09f3(puVar4,uVar5);
    }
  }
  return;
}


