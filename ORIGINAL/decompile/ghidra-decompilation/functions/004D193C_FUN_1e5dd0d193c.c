/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d193c
 * RVA: 0x4D193C
 * Ghidra symbol: FUN_1e5dd0d193c
 * Signature: undefined FUN_1e5dd0d193c(void)
 */

char FUN_1e5dd0d193c(longlong param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x30);
  if (iVar2 < 6) {
    if (iVar2 != 5) {
      if ((iVar2 == 0) || (iVar2 == 1)) {
LAB_1e5dd0d199e:
        return (*(char *)(param_1 + 0x2c) != '\0') + '\x01';
      }
      if ((iVar2 != 2) && (iVar2 = iVar2 + -3, iVar2 != 0)) goto LAB_1e5dd0d1996;
    }
LAB_1e5dd0d195c:
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 < 6) {
      if (iVar2 != 5) {
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            return '\x01';
          }
          if (iVar2 == 2) {
            return '\x02';
          }
          iVar2 = iVar2 + -3;
          goto LAB_1e5dd0d1977;
        }
        goto LAB_1e5dd0d19c6;
      }
    }
    else if ((iVar2 != 6) && (iVar2 != 7)) {
      iVar2 = iVar2 + -9;
LAB_1e5dd0d1977:
      if (iVar2 == 0) goto LAB_1e5dd0d19c6;
      if (iVar2 != 1) {
        return '\0';
      }
    }
    cVar1 = '\b';
  }
  else {
    if (iVar2 == 6) goto LAB_1e5dd0d195c;
    if (iVar2 != 7) {
      iVar2 = iVar2 + -8;
      if (iVar2 == 0) goto LAB_1e5dd0d199e;
LAB_1e5dd0d1996:
      if (iVar2 != 1) {
        return '\0';
      }
      goto LAB_1e5dd0d195c;
    }
    iVar2 = *(int *)(param_1 + 0x28);
    if (iVar2 != 0) {
      if (iVar2 == 3) {
        return '\b';
      }
      if (iVar2 == 8) {
        return '\b';
      }
      return '\0';
    }
LAB_1e5dd0d19c6:
    cVar1 = '\x04';
  }
  return cVar1;
}

