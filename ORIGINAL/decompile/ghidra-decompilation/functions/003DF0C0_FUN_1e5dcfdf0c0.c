/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdf0c0
 * RVA: 0x3DF0C0
 * Ghidra symbol: FUN_1e5dcfdf0c0
 * Signature: undefined FUN_1e5dcfdf0c0(void)
 */

void FUN_1e5dcfdf0c0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  if (puVar1 != (undefined8 *)0x0) {
    BZ2_bzDecompressEnd(puVar1 + 3);
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[3] = 0;
    puVar1[6] = 0;
    *(undefined4 *)(puVar1 + 4) = 0;
    *(undefined4 *)(puVar1 + 7) = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_1e5dcf7cd10(uVar2,puVar1);
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

