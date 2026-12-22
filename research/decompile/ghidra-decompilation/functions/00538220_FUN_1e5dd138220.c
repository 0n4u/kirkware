/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138220
 * RVA: 0x538220
 * Ghidra symbol: FUN_1e5dd138220
 * Signature: undefined FUN_1e5dd138220(void)
 */

ushort FUN_1e5dd138220(longlong *param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  if ((*(char *)(*param_1 + 8) == '\0') && ((int)param_1[1] - 1U < 2)) {
    return 0;
  }
  if (param_1[0xe] != 0) {
    uVar1 = *(ushort *)(param_1[0xe] + 0x7ba);
    if (uVar1 != 0) {
      uVar2 = *(ushort *)(param_1 + 0x35);
      if (uVar2 == 0) {
        return uVar1;
      }
      if (uVar1 <= uVar2) {
        uVar2 = uVar1;
      }
      return uVar2;
    }
  }
  return *(ushort *)(param_1 + 0x35);
}

