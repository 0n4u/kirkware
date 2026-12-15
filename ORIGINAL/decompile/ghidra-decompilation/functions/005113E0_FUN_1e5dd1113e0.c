/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1113e0
 * RVA: 0x5113E0
 * Ghidra symbol: FUN_1e5dd1113e0
 * Signature: undefined FUN_1e5dd1113e0(void)
 */

undefined8 FUN_1e5dd1113e0(int *param_1,undefined8 *param_2,ulonglong param_3)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  int *piVar4;
  
  if (2 < param_3) {
    pcVar3 = (char *)*param_2;
    cVar1 = *pcVar3;
    *param_2 = pcVar3 + 1;
    if (cVar1 == '\x03') {
      uVar2 = *(ushort *)(pcVar3 + 1);
      *param_2 = pcVar3 + 3;
      piVar4 = (int *)&DAT_1e5dd205d50;
      do {
        if (*(ushort *)(piVar4 + 1) == (ushort)(uVar2 >> 8 | uVar2 << 8)) {
          *param_1 = *piVar4;
          return 0;
        }
        piVar4 = piVar4 + 4;
      } while (*piVar4 != 0);
      return 0xffffb180;
    }
  }
  return 0xffffb080;
}

