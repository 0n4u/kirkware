/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13bd50
 * RVA: 0x53BD50
 * Ghidra symbol: FUN_1e5dd13bd50
 * Signature: undefined FUN_1e5dd13bd50(void)
 */

undefined8
FUN_1e5dd13bd50(longlong param_1,undefined2 *param_2,undefined2 *param_3,ulonglong *param_4)

{
  uint *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  
  *param_4 = 0;
  if (*(longlong *)(param_1 + 0x1b8) == 0) {
    return 0;
  }
  lVar4 = -1;
  do {
    lVar5 = lVar4;
    lVar4 = lVar5 + 1;
  } while (*(char *)(*(longlong *)(param_1 + 0x1b8) + lVar4) != '\0');
  if ((param_3 < param_2) || ((ulonglong)((longlong)param_3 - (longlong)param_2) < lVar5 + 8U)) {
    uVar3 = 0xffff9600;
  }
  else {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x2578,"server side, adding alpn extension");
    *param_2 = 0x1000;
    uVar2 = (short)lVar5 + 4;
    *param_4 = lVar5 + 8U;
    param_2[1] = uVar2 >> 8 | uVar2 * 0x100;
    uVar2 = (short)lVar5 + 2;
    param_2[2] = uVar2 >> 8 | uVar2 * 0x100;
    *(char *)(param_2 + 3) = (char)lVar4;
    FUN_1e5dd16b4d0((longlong)param_2 + 7,*(undefined8 *)(param_1 + 0x1b8),lVar4);
    puVar1 = (uint *)(*(longlong *)(param_1 + 0x70) + 0xcc8);
    *puVar1 = *puVar1 | 0x100;
    uVar3 = 0;
  }
  return uVar3;
}

