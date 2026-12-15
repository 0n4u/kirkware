/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd015770
 * RVA: 0x415770
 * Ghidra symbol: FUN_1e5dd015770
 * Signature: undefined FUN_1e5dd015770(void)
 */

undefined4 FUN_1e5dd015770(short *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort uVar3;
  
  if (*param_1 == 0x17) {
    if ((*(byte *)(param_1 + 4) & 0xfe) == 0xfc) {
      return 3;
    }
    uVar1 = CONCAT11(*(byte *)(param_1 + 4),*(char *)((longlong)param_1 + 9));
    uVar3 = uVar1 & 0xffc0;
    if ((uVar1 & 0xffc0) == 0) {
      if ((((((((((((((char)param_1[0xb] == '\0' && *(char *)((longlong)param_1 + 0x15) == '\0') &&
                    (char)param_1[10] == '\0') && *(char *)((longlong)param_1 + 0x13) == '\0') &&
                  (char)param_1[9] == '\0') && *(char *)((longlong)param_1 + 0x11) == '\0') &&
                (char)param_1[8] == '\0') && *(char *)((longlong)param_1 + 0xf) == '\0') &&
              (char)param_1[7] == '\0') && *(char *)((longlong)param_1 + 0xd) == '\0') &&
            (char)param_1[6] == '\0') && *(char *)((longlong)param_1 + 0xb) == '\0') &&
          (char)param_1[5] == '\0') && *(char *)((longlong)param_1 + 9) == '\0') {
        uVar2 = 0;
        if (*(char *)((longlong)param_1 + 0x17) == '\x01') {
          uVar2 = 4;
        }
        return uVar2;
      }
    }
    else {
      if (uVar3 == 0xfe80) {
        return 1;
      }
      if (uVar3 == 0xfec0) {
        return 2;
      }
    }
  }
  return 0;
}

