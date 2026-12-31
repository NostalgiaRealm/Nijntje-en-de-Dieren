
/* ==== FUN_1050_4063 @ 1050:4063 ==== 
 * signature: undefined __stdcall16far FUN_1050_4063(void)
 * body: 1050:4063-1050:4138;1050:4154-1050:4157
 */

void __stdcall16far FUN_1050_4063(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (((*(char *)((int)puVar4 + 0x29) == '\0') && ((*(byte *)(puVar4 + 6) & 0x10) == 0)) ||
     ((*(byte *)(puVar4 + 10) & 8) != 0)) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  if (cVar2 != '\0') {
    if (*(int *)((int)puVar4 + 0xa2) == 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x54);
      uStack_10 = 0x40a5;
      (*(code *)*puVar1)();
    }
    if ((*(int *)((int)puVar4 + 0x96) != 0 || *(int *)(puVar4 + 0x26) != 0) &&
       (uVar3 = *(int *)((int)*(undefined4 *)((int)puVar4 + 0x96) + 8) - 1, uVar3 < 0x8000)) {
      local_6 = 0;
      while( true ) {
        uStack_10 = unaff_CS;
        FUN_1060_0dd0();
        unaff_CS = 0x1050;
        uStack_10 = 0x40ed;
        FUN_1050_4063();
        if (local_6 == uVar3) break;
        local_6 = local_6 + 1;
      }
    }
  }
  if ((*(int *)((int)puVar4 + 0xa2) != 0) && (*(char *)((int)puVar4 + 0xa7) != cVar2)) {
    *(char *)((int)puVar4 + 0xa7) = cVar2;
    uStack_10 = DAT_1070_0bbe;
    DAT_1070_0bbe = &uStack_10;
    FUN_1050_246e(puVar4,uVar5,0,0,0,0xf19);
    DAT_1070_0bbe = (undefined2 *)uStack_10;
  }
  return;
}


