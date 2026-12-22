/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcefc470
 * RVA: 0x2FC470
 * Ghidra symbol: FUN_1e5dcefc470
 * Signature: undefined FUN_1e5dcefc470(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_1e5dcefc470(uint param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined4 local_1398;
  uint local_1394 [1248];
  undefined4 local_14;
  undefined8 uStack_10;
  
  uStack_10 = 0x1e5dcefc480;
  uVar2 = FUN_1e5dd09d6d8();
  local_1394[0] = (uint)uVar2;
  uVar5 = 1;
  local_14 = 0xffffffff;
  do {
    uVar1 = ((uint)(uVar2 >> 0x1e) & 3 ^ (uint)uVar2) * 0x6c078965 + (int)uVar5;
    uVar2 = (ulonglong)uVar1;
    local_1394[uVar5] = uVar1;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x270);
  local_1398 = 0x270;
  iVar3 = (param_2 ^ 0x80000000) - (param_1 ^ 0x80000000);
  if (iVar3 == -1) {
    iVar3 = FUN_1e5dcc12200(&local_1398);
  }
  else {
    uVar4 = iVar3 + 1;
    uVar1 = FUN_1e5dcc12200(&local_1398);
    lVar6 = (ulonglong)uVar1 * (ulonglong)uVar4;
    uVar1 = (uint)lVar6;
    if (uVar1 < uVar4) {
      while (uVar1 < -uVar4 % uVar4) {
        uVar1 = FUN_1e5dcc12200(&local_1398);
        lVar6 = (ulonglong)uVar1 * (ulonglong)uVar4;
        uVar1 = (uint)lVar6;
      }
    }
    iVar3 = (int)((ulonglong)lVar6 >> 0x20);
  }
  return (param_1 ^ 0x80000000) + iVar3 ^ 0x80000000;
}

