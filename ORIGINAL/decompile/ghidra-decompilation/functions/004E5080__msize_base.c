/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e5080
 * RVA: 0x4E5080
 * Ghidra symbol: _msize_base
 * Signature: undefined _msize_base(void)
 */

/* Library Function - Single Match
    _msize_base
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

SIZE_T _msize_base(LPCVOID param_1)

{
  undefined4 *puVar1;
  SIZE_T SVar2;
  
  if (param_1 == (LPCVOID)0x0) {
    puVar1 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar1 = 0x16;
    FUN_1e5dd0c1fd4();
    return 0xffffffffffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dd0e50b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar2 = HeapSize(DAT_1e5dd3e6310,0,param_1);
  return SVar2;
}

