/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10a1f0
 * RVA: 0x50A1F0
 * Ghidra symbol: FUN_1e5dd10a1f0
 * Signature: undefined FUN_1e5dd10a1f0(void)
 */

longlong FUN_1e5dd10a1f0(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  
  lVar2 = 0;
  uVar3 = 0;
  if ((ulonglong)*(ushort *)((longlong)param_1 + 10) != 0) {
    puVar4 = (ulonglong *)*param_1;
    do {
      uVar1 = 0;
      do {
        if ((*puVar4 >> ((byte)uVar1 & 0x3f) & 1) != 0) {
          return lVar2;
        }
        uVar1 = uVar1 + 1;
        lVar2 = lVar2 + 1;
      } while (uVar1 < 0x40);
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < *(ushort *)((longlong)param_1 + 10));
  }
  return 0;
}

