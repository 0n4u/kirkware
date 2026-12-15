/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe10e0
 * RVA: 0x3E10E0
 * Ghidra symbol: FUN_1e5dcfe10e0
 * Signature: undefined FUN_1e5dcfe10e0(void)
 */

size_t FUN_1e5dcfe10e0(void *param_1,size_t param_2,size_t param_3,longlong param_4)

{
  FILE *_File;
  size_t sVar1;
  
  if (param_3 == 0) {
    sVar1 = 0xfffffffffffffffe;
  }
  else {
    _File = *(FILE **)(param_4 + 0x40);
    if (_File == (FILE *)0x0) {
      _File = (FILE *)FUN_1e5dcfe7e80(*(undefined8 *)(param_4 + 0x18),&DAT_1e5dd266818);
      *(FILE **)(param_4 + 0x40) = _File;
      if (_File == (FILE *)0x0) {
        return 0xffffffffffffffff;
      }
    }
    sVar1 = fread(param_1,param_2,param_3,_File);
  }
  return sVar1;
}

