/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf014a0
 * RVA: 0x3014A0
 * Ghidra symbol: FUN_1e5dcf014a0
 * Signature: undefined FUN_1e5dcf014a0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf014a0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong unaff_GS_OFFSET;
  undefined4 local_res18;
  undefined4 local_res1c;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd7812e4) {
    FUN_1e5dd09be68(&DAT_1e5dd7812e4);
    if (DAT_1e5dd7812e4 == -1) {
      uVar2 = FUN_1e5dd09d6d8();
      _DAT_1e5dd7806c4 = 0xffffffff;
      _DAT_1e5dd77f344 = (undefined4)uVar2;
      uVar3 = 1;
      do {
        uVar1 = ((uint)(uVar2 >> 0x1e) & 3 ^ (uint)uVar2) * 0x6c078965 + (int)uVar3;
        uVar2 = (ulonglong)uVar1;
        *(uint *)(&DAT_1e5dd77f344 + uVar3 * 4) = uVar1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x270);
      _DAT_1e5dd77f340 = 0x270;
      _Init_thread_footer(&DAT_1e5dd7812e4);
    }
  }
  local_res18 = param_1;
  local_res1c = param_2;
  FUN_1e5dceff1d0(&local_res18,&DAT_1e5dd77f340);
  return;
}

