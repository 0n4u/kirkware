/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080fd0
 * RVA: 0x480FD0
 * Ghidra symbol: FUN_1e5dd080fd0
 * Signature: undefined FUN_1e5dd080fd0(void)
 */

undefined8 FUN_1e5dd080fd0(longlong param_1)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  
  uVar2 = *(ushort *)(param_1 + 0x52);
  if (((uVar2 & 8) == 0) && (*(longlong *)(param_1 + 0x40) == 0)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(char *)(param_1 + 0x50) != '\0') &&
     (((*(char *)(param_1 + 0x49) == '\x05' || ((uVar2 & 0x40) != 0)) || (!bVar4)))) {
    return 1;
  }
  cVar1 = *(char *)(param_1 + 0x48);
  if (cVar1 == '\x02') {
    if (*(short *)(param_1 + 0x54) == 0x65) {
      return 1;
    }
    if (*(short *)(param_1 + 0x54) == 100) {
      return 0;
    }
  }
  if ((uVar2 & 0x40) == 0) {
    if (cVar1 == '\x02') {
      sVar3 = *(short *)(param_1 + 0x54);
      if ((ushort)(sVar3 - 0x66U) < 2) {
        return 0;
      }
      if (sVar3 == 0xcc) {
        return 0;
      }
      if (sVar3 == 0x130) {
        return 0;
      }
    }
    if ((uVar2 & 8) != 0) {
      return 2;
    }
    if ((uVar2 >> 9 & 1) != 0) {
      if ((cVar1 == '\x01') && ((*(byte *)(param_1 + 0x4e) & 10) == 0)) {
        return 5;
      }
      return 4;
    }
    if ((uVar2 & 0x20) == 0) {
      iVar5 = llhttp_message_needs_eof();
      if (iVar5 != 0) {
        return 4;
      }
    }
    else if (*(longlong *)(param_1 + 0x40) != 0) {
      return 3;
    }
  }
  return 0;
}

