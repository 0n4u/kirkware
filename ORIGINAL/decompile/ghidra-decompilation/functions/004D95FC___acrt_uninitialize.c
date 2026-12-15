/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d95fc
 * RVA: 0x4D95FC
 * Ghidra symbol: __acrt_uninitialize
 * Signature: undefined __acrt_uninitialize(void)
 */

/* Library Function - Single Match
    __acrt_uninitialize
   
   Library: Visual Studio 2019 Release */

undefined4 __acrt_uninitialize(bool param_1)

{
  undefined4 uVar1;
  
  if (param_1 != false) {
    if (DAT_1e5dd3e5880 != 0) {
      common_flush_all(param_1);
    }
    return 1;
  }
  uVar1 = FUN_1e5dd0e9df8(&PTR_LAB_1e5dd1f6970,&DAT_1e5dd1f6a70);
  return uVar1;
}

