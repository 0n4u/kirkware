/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb5ae0
 * RVA: 0x3B5AE0
 * Ghidra symbol: FUN_1e5dcfb5ae0
 * Signature: undefined FUN_1e5dcfb5ae0(void)
 */

ulonglong FUN_1e5dcfb5ae0(undefined8 *param_1,char *param_2)

{
  ulonglong uVar1;
  char *pcVar2;
  char *local_res8;
  
  pcVar2 = (char *)*param_1;
  local_res8 = pcVar2;
  uVar1 = FUN_1e5dcfb5740(&local_res8,param_2,10);
  if (local_res8 == pcVar2) {
    return 0;
  }
  if ((local_res8 < param_2) && (*local_res8 == '#')) {
    pcVar2 = local_res8 + 1;
    local_res8 = pcVar2;
    uVar1 = FUN_1e5dcfb5740(&local_res8,param_2,uVar1 & 0xffffffff);
    if (local_res8 == pcVar2) {
      return 0;
    }
  }
  *param_1 = local_res8;
  return uVar1;
}

