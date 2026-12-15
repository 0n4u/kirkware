/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8c1c0
 * RVA: 0x38C1C0
 * Ghidra symbol: FUN_1e5dcf8c1c0
 * Signature: undefined FUN_1e5dcf8c1c0(void)
 */

undefined8 FUN_1e5dcf8c1c0(longlong param_1,ushort param_2,ushort param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int local_res8;
  int local_resc;
  
  if ((*(ushort *)(param_1 + 0xc4) <= param_2) || (*(ushort *)(param_1 + 0x84) <= param_3)) {
    if (*(char *)(param_1 + 0x33d) != '\0') {
      *(undefined4 *)(param_1 + 0x18) = 0x86;
    }
    return 1;
  }
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x90) + 4 + (ulonglong)param_3 * 8);
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x90) + (ulonglong)param_3 * 8) -
          *(int *)(*(longlong *)(param_1 + 0xd0) + (ulonglong)param_2 * 8);
  iVar2 = *(int *)(*(longlong *)(param_1 + 0xd0) + 4 + (ulonglong)param_2 * 8);
  local_resc = iVar1 - iVar2;
  if ((iVar3 == 0) && (local_resc == 0)) {
    local_res8 = 0x4000;
  }
  else {
    bVar4 = *(byte *)(param_1 + 0x220) & 1;
    if (bVar4 != 0) {
      local_resc = iVar3;
    }
    local_res8 = iVar2 - iVar1;
    if (bVar4 == 0) {
      local_res8 = iVar3;
    }
    if ((local_res8 == 0) && (local_resc == 0)) {
      return 0;
    }
  }
  FUN_1e5dcf7ad20(&local_res8);
  *param_4 = (short)((int)(local_res8 + (local_res8 >> 0x1f & 3U)) >> 2);
  param_4[1] = (short)((int)(local_resc + (local_resc >> 0x1f & 3U)) >> 2);
  return 0;
}

