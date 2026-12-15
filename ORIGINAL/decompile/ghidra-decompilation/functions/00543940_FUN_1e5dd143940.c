/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd143940
 * RVA: 0x543940
 * Ghidra symbol: FUN_1e5dd143940
 * Signature: undefined FUN_1e5dd143940(void)
 */

void FUN_1e5dd143940(ushort *param_1,int param_2,uint param_3)

{
  if (param_2 == 1) {
    param_3 = (uint)(ushort)~((short)param_3 - ((param_3 == 0x302) + 0x201));
  }
  *param_1 = (ushort)param_3 >> 8 | (ushort)param_3 << 8;
  return;
}

