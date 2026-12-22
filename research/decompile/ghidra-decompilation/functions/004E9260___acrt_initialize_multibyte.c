/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e9260
 * RVA: 0x4E9260
 * Ghidra symbol: __acrt_initialize_multibyte
 * Signature: undefined __acrt_initialize_multibyte(void)
 */

/* Library Function - Single Match
    __acrt_initialize_multibyte
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

undefined8 __acrt_initialize_multibyte(void)

{
  undefined8 uVar1;
  
  if (DAT_1e5dd3e62dc == '\0') {
    DAT_1e5dd3e62c8 = &DAT_1e5dd2f9960;
    DAT_1e5dd3e62d0 = &DAT_1e5dd2f9620;
    DAT_1e5dd3e62c0 = &DAT_1e5dd2f9850;
    uVar1 = FUN_1e5dd0de8d4();
    FUN_1e5dd0e8f38(0xfffffffd,1,uVar1,&DAT_1e5dd3e62d0);
    DAT_1e5dd3e62dc = '\x01';
  }
  return 1;
}

