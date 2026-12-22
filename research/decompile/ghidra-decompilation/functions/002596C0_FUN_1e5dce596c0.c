/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce596c0
 * RVA: 0x2596C0
 * Ghidra symbol: FUN_1e5dce596c0
 * Signature: undefined FUN_1e5dce596c0(void)
 */

uint FUN_1e5dce596c0(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  uint uVar2;
  
  if (DAT_1e5dd769ede == '\0') {
    return DAT_1e5dd769fe8;
  }
  bVar1 = *(byte *)(param_2 + 8);
  if ((bVar1 & 1) != 0) {
    return DAT_1e5dd76a010;
  }
  if ((bVar1 & 2) != 0) {
    return DAT_1e5dd76a014;
  }
  uVar2 = (&DAT_1e5dd769fe8)[*(int *)(param_2 + 4)];
  if ((bVar1 & 4) != 0) {
    return (uVar2 & 0xff) + (DAT_1e5dd76a000 & 0xff) >> 1 |
           (((DAT_1e5dd76a000 >> 0x10 & 0xff) + (uVar2 >> 0x10 & 0xff) >> 1 |
            ((DAT_1e5dd76a000 >> 0x18) + (uVar2 >> 0x18) >> 1) << 8) << 8 |
           (DAT_1e5dd76a000 >> 8 & 0xff) + (uVar2 >> 8 & 0xff) >> 1) << 8;
  }
  return uVar2;
}

