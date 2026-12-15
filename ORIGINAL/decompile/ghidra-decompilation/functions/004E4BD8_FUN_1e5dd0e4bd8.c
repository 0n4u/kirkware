/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e4bd8
 * RVA: 0x4E4BD8
 * Ghidra symbol: FUN_1e5dd0e4bd8
 * Signature: undefined FUN_1e5dd0e4bd8(void)
 */

int FUN_1e5dd0e4bd8(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_18;
  
  local_18 = 0;
  __acrt_lock(8);
  for (iVar3 = 3; iVar3 != DAT_1e5dd3e5878; iVar3 = iVar3 + 1) {
    lVar4 = (longlong)iVar3;
    lVar1 = *(longlong *)(DAT_1e5dd3e5880 + lVar4 * 8);
    if (lVar1 != 0) {
      if (((*(uint *)(lVar1 + 0x14) >> 0xd & 1) != 0) &&
         (iVar2 = FUN_1e5dd0cbca8(*(undefined8 *)(DAT_1e5dd3e5880 + lVar4 * 8)), iVar2 != -1)) {
        local_18 = local_18 + 1;
      }
      DeleteCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(DAT_1e5dd3e5880 + lVar4 * 8) + 0x30))
      ;
      FUN_1e5dd0e06e0(*(undefined8 *)(DAT_1e5dd3e5880 + lVar4 * 8));
      *(undefined8 *)(DAT_1e5dd3e5880 + lVar4 * 8) = 0;
    }
  }
  __acrt_unlock(8);
  return local_18;
}

