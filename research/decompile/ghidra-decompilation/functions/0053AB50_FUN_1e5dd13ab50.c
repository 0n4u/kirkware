/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13ab50
 * RVA: 0x53AB50
 * Ghidra symbol: FUN_1e5dd13ab50
 * Signature: undefined FUN_1e5dd13ab50(void)
 */

undefined8 FUN_1e5dd13ab50(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  byte bVar4;
  
  lVar1 = *param_1;
  if (*(int *)(lVar1 + 0x15c) < 0) {
    bVar4 = 1;
    for (uVar2 = *(uint *)(lVar1 + 0x158) / *(uint *)(lVar1 + 0x154) + 1; uVar2 != 0;
        uVar2 = uVar2 >> 1) {
      bVar4 = bVar4 + 1;
    }
    *(int *)(param_1 + 2) = (int)param_1[2] + 1;
    if ((int)(uint)bVar4 < (int)param_1[2]) {
      FUN_1e5dd1599b0(param_1,2,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x1d49,"no longer retransmitting hello request");
      return 0;
    }
  }
  uVar3 = FUN_1e5dd13e0a0();
  return uVar3;
}

