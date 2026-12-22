/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe9c0
 * RVA: 0x3FE9C0
 * Ghidra symbol: FUN_1e5dcffe9c0
 * Signature: undefined FUN_1e5dcffe9c0(void)
 */

ulonglong FUN_1e5dcffe9c0(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint local_res8 [2];
  longlong local_res20;
  
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0x18) == 0)) {
    return 2;
  }
  *(undefined1 *)(param_1 + 0x150) = param_3;
  lVar3 = FUN_1e5dcc0eab0(param_2);
  lVar4 = FUN_1e5dcc0eaa0(param_2);
  lVar5 = FUN_1e5dcfe7800(param_1);
  if (lVar5 == 0) {
    *(undefined1 *)(param_1 + 0x1de) = 1;
    uVar6 = FUN_1e5dcfff310(param_1,lVar3,lVar4,lVar4,&local_res20);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    lVar3 = lVar3 + local_res20;
    lVar4 = lVar4 - local_res20;
  }
  if (lVar4 == 0) {
    return 0;
  }
  local_res8[0] = 0;
  lVar3 = FUN_1e5dcfe8d10(param_1 + 0x168,lVar3,lVar4,local_res8);
  if (lVar3 < 0) {
    if (local_res8[0] != 0) goto LAB_1e5dcffeaf4;
  }
  else {
    *(longlong *)(param_1 + 0x1a8) = *(longlong *)(param_1 + 0x1a8) + lVar4;
  }
  if ((((*(char *)(param_1 + 0x1e2) != '\0') || (*(char *)(param_1 + 0x1de) != '\0')) ||
      ((*(byte *)(param_1 + 0x14c) & 0x20) != 0)) ||
     (((cVar1 = FUN_1e5dcfe89a0(param_1 + 0x168), cVar1 != '\0' ||
       (lVar3 = FUN_1e5dcfe8bc0(param_1 + 0x168,0,FUN_1e5dcffee70,param_1,local_res8), -1 < lVar3))
      || (local_res8[0] == 0x51)))) {
    uVar2 = FUN_1e5dcffeed0(param_1);
    local_res8[0] = 0;
    if (uVar2 != 0x51) {
      local_res8[0] = uVar2;
    }
  }
LAB_1e5dcffeaf4:
  return (ulonglong)local_res8[0];
}

