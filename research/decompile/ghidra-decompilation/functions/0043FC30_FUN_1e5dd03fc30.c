/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03fc30
 * RVA: 0x43FC30
 * Ghidra symbol: FUN_1e5dd03fc30
 * Signature: undefined FUN_1e5dd03fc30(void)
 */

undefined8 FUN_1e5dd03fc30(longlong param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *local_res8;
  longlong local_res10;
  longlong local_res18;
  undefined1 local_res20 [8];
  
  if ((*(char *)(param_1 + 0x1360) == '\0') || (*(longlong *)(param_1 + 0x1120) == 0)) {
    *(undefined8 *)(param_1 + 0x108) = 0xffffffffffffffff;
    return 0;
  }
  iVar2 = FUN_1e5dd014aa0(*(longlong *)(param_1 + 0x1120),&local_res8,10,&local_res10);
  if (iVar2 != 1) {
    bVar1 = *local_res8;
    while (((bVar1 != 0 && (bVar1 < 0x2e)) &&
           ((0x200100000200U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0))) {
      local_res8 = local_res8 + 1;
      bVar1 = *local_res8;
    }
    iVar3 = FUN_1e5dd014aa0(local_res8,local_res20,10,&local_res18);
    if (iVar3 != 1) {
      if ((iVar3 == 2) && (iVar2 == 0)) {
        *(longlong *)(param_1 + 0x1128) = local_res10;
        return 0;
      }
      if ((iVar2 == 2) && (iVar3 == 0)) {
        *(longlong *)(param_1 + 0x108) = local_res18;
        *(longlong *)(param_1 + 0x1128) = -local_res18;
        return 0;
      }
      if ((local_res10 <= local_res18) && (local_res18 - local_res10 != 0x7fffffffffffffff)) {
        *(longlong *)(param_1 + 0x1128) = local_res10;
        *(longlong *)(param_1 + 0x108) = (local_res18 - local_res10) + 1;
        return 0;
      }
    }
  }
  return 0x21;
}

