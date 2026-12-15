/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d869c
 * RVA: 0x4D869C
 * Ghidra symbol: _seh_filter_dll
 * Signature: undefined _seh_filter_dll(void)
 */

/* Library Function - Single Match
    _seh_filter_dll
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 _seh_filter_dll(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 != -0x1f928c9d) {
    return 0;
  }
  uVar1 = FUN_1e5dd0d86b0(0xe06d7363);
  return uVar1;
}

