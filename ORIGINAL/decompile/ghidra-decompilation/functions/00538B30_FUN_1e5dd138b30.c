/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138b30
 * RVA: 0x538B30
 * Ghidra symbol: FUN_1e5dd138b30
 * Signature: undefined FUN_1e5dd138b30(void)
 */

ulonglong FUN_1e5dd138b30(longlong *param_1)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = 0x4000;
  cVar1 = *(char *)(*param_1 + 0xc);
  if (cVar1 == '\0') {
LAB_1e5dd138b7d:
    uVar4 = 0x4000;
  }
  else if (cVar1 == '\x01') {
    uVar4 = 0x200;
  }
  else if (cVar1 == '\x02') {
    uVar4 = 0x400;
  }
  else if (cVar1 == '\x03') {
    uVar4 = 0x800;
  }
  else {
    if (cVar1 != '\x04') goto LAB_1e5dd138b7d;
    uVar4 = 0x1000;
  }
  if ((char *)param_1[0xb] != (char *)0x0) {
    cVar1 = *(char *)param_1[0xb];
    if (cVar1 == '\0') {
LAB_1e5dd138bcb:
      uVar2 = 0x4000;
    }
    else if (cVar1 == '\x01') {
      uVar2 = 0x200;
    }
    else if (cVar1 == '\x02') {
      uVar2 = 0x400;
    }
    else if (cVar1 == '\x03') {
      uVar2 = 0x800;
    }
    else {
      if (cVar1 != '\x04') goto LAB_1e5dd138bcb;
      uVar2 = 0x1000;
    }
    if (uVar2 < uVar4) {
      if (cVar1 == '\0') {
LAB_1e5dd138c0b:
        uVar4 = 0x4000;
      }
      else if (cVar1 == '\x01') {
        uVar4 = 0x200;
      }
      else if (cVar1 == '\x02') {
        uVar4 = 0x400;
      }
      else if (cVar1 == '\x03') {
        uVar4 = 0x800;
      }
      else {
        if (cVar1 != '\x04') goto LAB_1e5dd138c0b;
        uVar4 = 0x1000;
      }
    }
  }
  if ((char *)param_1[0xd] == (char *)0x0) {
    return uVar4;
  }
  cVar1 = *(char *)param_1[0xd];
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uVar2 = 0x200;
      goto LAB_1e5dd138c58;
    }
    if (cVar1 == '\x02') {
      uVar2 = 0x400;
      goto LAB_1e5dd138c58;
    }
    if (cVar1 == '\x03') {
      uVar2 = 0x800;
      goto LAB_1e5dd138c58;
    }
    if (cVar1 == '\x04') {
      uVar2 = 0x1000;
      goto LAB_1e5dd138c58;
    }
  }
  uVar2 = 0x4000;
LAB_1e5dd138c58:
  if (uVar4 <= uVar2) {
    return uVar4;
  }
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      uVar3 = 0x200;
    }
    else {
      if (cVar1 == '\x02') {
        return 0x400;
      }
      if (cVar1 == '\x03') {
        return 0x800;
      }
      if (cVar1 == '\x04') {
        return 0x1000;
      }
    }
  }
  return uVar3;
}

