/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1443f0
 * RVA: 0x5443F0
 * Ghidra symbol: FUN_1e5dd1443f0
 * Signature: undefined FUN_1e5dd1443f0(void)
 */

undefined8 FUN_1e5dd1443f0(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  lVar1 = *param_1;
  lVar4 = 2;
  if (*(char *)(lVar1 + 9) != '\x01') {
    lVar4 = 0;
  }
  if ((((int)param_1[1] < 0x1b) || (*(int *)((longlong)param_1 + 0xc) == 3)) ||
     (*(char *)(lVar1 + 0x10) == '\0')) {
LAB_1e5dd1444a3:
    uVar3 = 0;
  }
  else {
    iVar2 = memcmp((void *)(param_1[0x18] + lVar4),(void *)(lVar4 + lVar1 + 0x160),8U - lVar4);
    if (iVar2 < 1) {
      iVar2 = memcmp((void *)((longlong)param_1 + lVar4 + 0x1a0),(void *)(lVar4 + lVar1 + 0x160),
                     8U - lVar4);
      if (iVar2 < 1) goto LAB_1e5dd1444a3;
    }
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x15be,"record counter limit reached: renegotiate");
    uVar3 = FUN_1e5dd13a960(param_1);
  }
  return uVar3;
}

