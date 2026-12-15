/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eb2ac
 * RVA: 0x4EB2AC
 * Ghidra symbol: __acrt_locale_free_numeric
 * Signature: undefined __acrt_locale_free_numeric(void)
 */

/* Library Function - Single Match
    __acrt_locale_free_numeric
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release, Visual Studio 2019 Release */

void __acrt_locale_free_numeric(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_1e5dd2f8fa0) {
      FUN_1e5dd0e06e0();
    }
    if ((undefined *)param_1[1] != PTR_DAT_1e5dd2f8fa8) {
      FUN_1e5dd0e06e0();
    }
    if ((undefined *)param_1[2] != PTR_DAT_1e5dd2f8fb0) {
      FUN_1e5dd0e06e0();
    }
    if ((undefined *)param_1[0xb] != PTR_DAT_1e5dd2f8ff8) {
      FUN_1e5dd0e06e0();
    }
    if ((undefined *)param_1[0xc] != PTR_DAT_1e5dd2f9000) {
      FUN_1e5dd0e06e0();
    }
  }
  return;
}

