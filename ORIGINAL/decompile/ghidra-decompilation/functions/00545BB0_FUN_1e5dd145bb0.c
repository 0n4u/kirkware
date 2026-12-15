/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145bb0
 * RVA: 0x545BB0
 * Ghidra symbol: FUN_1e5dd145bb0
 * Signature: undefined FUN_1e5dd145bb0(void)
 */

undefined8 FUN_1e5dd145bb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1[0x10] == *(longlong *)(param_1[0xe] + 0x788)) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x9b4,"skip swap epochs");
    return 0;
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x9b8,"swap epochs");
  lVar1 = param_1[0x10];
  param_1[0x10] = *(longlong *)(param_1[0xe] + 0x788);
  *(longlong *)(param_1[0xe] + 0x788) = lVar1;
  lVar1 = param_1[0x34];
  param_1[0x34] = *(longlong *)(param_1[0xe] + 0x790);
  *(longlong *)(param_1[0xe] + 0x790) = lVar1;
  lVar3 = param_1[0x2c];
  lVar2 = param_1[0x10];
  lVar1 = lVar3 + 3;
  if (*(char *)(*param_1 + 9) == '\x01') {
    param_1[0x2b] = lVar1;
    lVar3 = lVar3 + 0xb;
    param_1[0x2d] = lVar3;
    param_1[0x2e] = lVar3;
    if (lVar2 != 0) {
      lVar3 = lVar3 + (ulonglong)*(byte *)(lVar2 + 0x141);
      param_1[0x2e] = lVar3;
    }
    lVar3 = lVar3 + 2;
  }
  else {
    param_1[0x2e] = lVar1;
    lVar3 = lVar3 + 5;
    param_1[0x2d] = lVar1;
  }
  param_1[0x2f] = lVar3;
  param_1[0x30] = lVar3;
  if (lVar2 != 0) {
    param_1[0x30] = (*(longlong *)(lVar2 + 8) - *(longlong *)(lVar2 + 0x10)) + lVar3;
  }
  return 0;
}

