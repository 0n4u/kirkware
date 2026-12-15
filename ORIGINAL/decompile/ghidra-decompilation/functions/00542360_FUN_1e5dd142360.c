/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142360
 * RVA: 0x542360
 * Ghidra symbol: FUN_1e5dd142360
 * Signature: undefined FUN_1e5dd142360(void)
 */

ushort FUN_1e5dd142360(ushort *param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = *param_1 >> 8 | *param_1 << 8;
  if (param_2 == 1) {
    uVar1 = ~(uVar1 - ((uVar1 == 0xfeff) + 0x201));
  }
  return uVar1;
}

