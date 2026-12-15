/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1503e0
 * RVA: 0x5503E0
 * Ghidra symbol: FUN_1e5dd1503e0
 * Signature: undefined FUN_1e5dd1503e0(void)
 */

undefined8 FUN_1e5dd1503e0(longlong *param_1,ushort *param_2,longlong param_3)

{
  undefined8 *puVar1;
  void *_Buf2;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ushort *puVar5;
  byte *_Buf1;
  undefined8 *puVar6;
  byte *pbVar7;
  
  param_3 = (longlong)param_2 + param_3;
  puVar6 = *(undefined8 **)(*param_1 + 0x148);
  if (puVar6 != (undefined8 *)0x0) {
    iVar2 = FUN_1e5dd136fc0(param_2,param_3,2);
    if (iVar2 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x96,"missing input data in %s","ssl_tls13_parse_alpn_ext");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    puVar5 = param_2 + 1;
    uVar4 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
    iVar2 = FUN_1e5dd136fc0(puVar5,param_3);
    if (iVar2 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x9a,"missing input data in %s","ssl_tls13_parse_alpn_ext");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    pbVar7 = (byte *)(uVar4 + (longlong)puVar5);
    iVar2 = FUN_1e5dd136fc0();
    if (iVar2 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x9d,"missing input data in %s","ssl_tls13_parse_alpn_ext");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    uVar4 = (ulonglong)(byte)*puVar5;
    _Buf1 = (byte *)((longlong)param_2 + 3);
    if ((pbVar7 < _Buf1) || ((ulonglong)((longlong)pbVar7 - (longlong)_Buf1) < uVar4)) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0xa1,"missing input data in %s","ssl_tls13_parse_alpn_ext");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    _Buf2 = (void *)*puVar6;
    while (_Buf2 != (void *)0x0) {
      uVar3 = 0xffffffffffffffff;
      do {
        uVar3 = uVar3 + 1;
      } while (*(char *)((longlong)_Buf2 + uVar3) != '\0');
      if ((uVar4 == uVar3) && (iVar2 = memcmp(_Buf1,_Buf2,uVar4), iVar2 == 0)) {
        param_1[0x37] = (longlong)_Buf2;
        return 0;
      }
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 1;
      _Buf2 = (void *)*puVar1;
    }
  }
  return 0xffff8f00;
}

