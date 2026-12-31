
/* ==== TForm_virtual_58 @ 1058:39bf ==== 
 * signature: undefined __stdcall16far TForm_virtual_58(void)
 * body: 1058:39bf-1058:3c4a
 */

void __stdcall16far TForm_virtual_58(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char local_4;
  byte local_3;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  TWinControl_virtual_58(iVar3,uVar5,iVar2,uVar4);
  if (*(int *)(iVar3 + 0x1a) == 0 && *(int *)(iVar3 + 0x1c) == 0) {
    *(undefined2 *)(iVar2 + 0x14) = *(undefined2 *)((int)DAT_1070_1580 + 0x1a);
    uVar1 = *(uint *)(iVar2 + 6);
    *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
    *(uint *)(iVar2 + 6) = uVar1 & 0xbffc;
  }
  *(undefined2 *)(iVar2 + 0x1a) = 8;
  if ((*(byte *)(iVar3 + 0x18) & 0x10) == 0) {
    if ((*(byte *)(iVar3 + 0xf3) != 0) && (*(byte *)(iVar3 + 0xf3) < 3)) {
      *(undefined2 *)(iVar2 + 0xc) = 0x8000;
      *(undefined2 *)(iVar2 + 0xe) = 0x8000;
    }
    local_3 = *(byte *)(iVar3 + 0xec);
    local_4 = *(char *)(iVar3 + 0xed);
    if ((*(char *)(iVar3 + 0xf2) == '\x01') && ((local_4 == '\0' || (local_4 == '\x03')))) {
      local_4 = '\x02';
    }
    if (local_4 == '\0') {
      if (*(int *)(iVar3 + 0x1a) == 0 && *(int *)(iVar3 + 0x1c) == 0) {
        uVar1 = *(uint *)(iVar2 + 6);
        *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
        *(uint *)(iVar2 + 6) = uVar1 | 0x8000;
      }
      local_3 = 0;
    }
    else if (local_4 == '\x01') {
      uVar1 = *(uint *)(iVar2 + 6);
      *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
      *(uint *)(iVar2 + 6) = uVar1 | 0xc0;
    }
    else if (local_4 == '\x02') {
      uVar1 = *(uint *)(iVar2 + 6);
      *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
      *(uint *)(iVar2 + 6) = uVar1 | 0xc4;
      if ((*(char *)(iVar3 + 0xf3) == '\x01') || (*(char *)(iVar3 + 0xf3) == '\x03')) {
        *(undefined2 *)(iVar2 + 0x10) = 0x8000;
        *(undefined2 *)(iVar2 + 0x12) = 0x8000;
      }
    }
    else if (local_4 == '\x03') {
      uVar1 = *(uint *)(iVar2 + 6);
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x80;
      *(uint *)(iVar2 + 6) = uVar1 | 0xc0;
      *(undefined2 *)(iVar2 + 8) = 1;
      *(undefined2 *)(iVar2 + 10) = 0;
      local_3 = local_3 & 1;
      *(undefined2 *)(iVar2 + 0x1a) = 0x2808;
    }
    if (local_4 == '\x03') {
      *(undefined1 *)(iVar3 + 0xee) = 0;
    }
    else {
      if ((*(char *)(iVar3 + 0xf2) != '\x01') || ((local_3 & 1) != 0)) {
        if ((local_3 & 2) != 0) {
          uVar1 = *(uint *)(iVar2 + 6);
          *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
          *(uint *)(iVar2 + 6) = uVar1 | 2;
        }
        if ((local_3 & 4) != 0) {
          uVar1 = *(uint *)(iVar2 + 6);
          *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
          *(uint *)(iVar2 + 6) = uVar1 | 1;
        }
      }
      if (*(char *)(iVar3 + 0xee) == '\x01') {
        uVar1 = *(uint *)(iVar2 + 6);
        *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
        *(uint *)(iVar2 + 6) = uVar1 | 0x2000;
      }
      else if (*(char *)(iVar3 + 0xee) == '\x02') {
        uVar1 = *(uint *)(iVar2 + 6);
        *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
        *(uint *)(iVar2 + 6) = uVar1 | 0x100;
      }
    }
    if ((local_3 & 1) != 0) {
      uVar1 = *(uint *)(iVar2 + 6);
      *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
      *(uint *)(iVar2 + 6) = uVar1 | 8;
    }
    if (*(char *)(iVar3 + 0xf2) == '\x01') {
      *(undefined2 *)(iVar2 + 0x1c) = 0x4e8;
      *(undefined2 *)(iVar2 + 0x1e) = 0x1340;
    }
  }
  else {
    uVar1 = *(uint *)(iVar2 + 6);
    *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 4);
    *(uint *)(iVar2 + 6) = uVar1 | 0xcf;
  }
  return;
}


