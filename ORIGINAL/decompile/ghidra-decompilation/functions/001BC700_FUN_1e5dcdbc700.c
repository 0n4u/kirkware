/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdbc700
 * RVA: 0x1BC700
 * Ghidra symbol: FUN_1e5dcdbc700
 * Signature: undefined FUN_1e5dcdbc700(void)
 */

float FUN_1e5dcdbc700(undefined8 param_1,float param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd76e7c8) {
    FUN_1e5dd09be68(&DAT_1e5dd76e7c8);
    if (DAT_1e5dd76e7c8 == -1) {
      DAT_1e5dd76e780 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"sv_gravity");
      _Init_thread_footer(&DAT_1e5dd76e7c8);
    }
  }
  if (DAT_1e5dd76e780 != 0) {
    return (float)((uint)DAT_1e5dd76e780 ^ *(uint *)(DAT_1e5dd76e780 + 0x54)) * param_2;
  }
  return param_2 * 600.0;
}

