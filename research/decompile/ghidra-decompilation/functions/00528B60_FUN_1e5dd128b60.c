/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128b60
 * RVA: 0x528B60
 * Ghidra symbol: FUN_1e5dd128b60
 * Signature: undefined FUN_1e5dd128b60(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd128b85) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1e5dd128b60(uint param_1)

{
  undefined4 *puVar1;
  
  if (DAT_1e5dd3e8c30 == 0) {
    DAT_1e5dd3e8c30 = 1;
    puVar1 = (undefined4 *)cpuid_Version_info(1);
    _DAT_1e5dd3e8c40 = puVar1[3];
    _DAT_1e5dd3e8c38 = *puVar1;
    _DAT_1e5dd3e8c3c = puVar1[1];
    _DAT_1e5dd3e8c44 = puVar1[2];
    DAT_1e5dd3e8c34 = _DAT_1e5dd3e8c40;
    return (param_1 & _DAT_1e5dd3e8c40) != 0;
  }
  return (param_1 & DAT_1e5dd3e8c34) != 0;
}

