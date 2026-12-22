/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1394d0
 * RVA: 0x5394D0
 * Ghidra symbol: FUN_1e5dd1394d0
 * Signature: undefined FUN_1e5dd1394d0(void)
 */

undefined8 FUN_1e5dd1394d0(longlong *param_1,ushort *param_2,undefined8 param_3)

{
  ushort *puVar1;
  void *_Buf2;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  byte *pbVar5;
  ushort *puVar6;
  size_t _Size;
  ulonglong uVar7;
  undefined8 *puVar8;
  
  puVar8 = *(undefined8 **)(*param_1 + 0x148);
  if (puVar8 == (undefined8 *)0x0) {
    return 0;
  }
  iVar3 = FUN_1e5dd136fc0(param_2,param_3,4);
  if (iVar3 == 0) {
    puVar4 = param_2 + 1;
    uVar7 = (ulonglong)(ushort)(*param_2 >> 8 | *param_2 << 8);
    iVar3 = FUN_1e5dd136fc0(puVar4,param_3);
    if (iVar3 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x253e,"missing input data in %s","mbedtls_ssl_parse_alpn_ext");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      return 0xffff8d00;
    }
    puVar1 = (ushort *)(uVar7 + (longlong)puVar4);
    puVar6 = puVar4;
    while( true ) {
      if (puVar1 <= puVar6) {
        _Buf2 = (void *)*puVar8;
        do {
          if (_Buf2 == (void *)0x0) {
            FUN_1e5dd141770(param_1,0x78,0xffff8a80);
            return 0xffff8a80;
          }
          _Size = 0xffffffffffffffff;
          do {
            _Size = _Size + 1;
            puVar6 = puVar4;
          } while (*(char *)((longlong)_Buf2 + _Size) != '\0');
          for (; puVar6 < puVar1; puVar6 = (ushort *)((byte *)((longlong)puVar6 + 1) + (byte)uVar2))
          {
            uVar2 = *puVar6;
            if (((byte)uVar2 == _Size) &&
               (iVar3 = memcmp((byte *)((longlong)puVar6 + 1),_Buf2,_Size), iVar3 == 0)) {
              param_1[0x37] = (longlong)_Buf2;
              return 0;
            }
          }
          _Buf2 = (void *)puVar8[1];
          puVar8 = puVar8 + 1;
        } while( true );
      }
      uVar7 = (ulonglong)(byte)*puVar6;
      pbVar5 = (byte *)((longlong)puVar6 + 1);
      iVar3 = FUN_1e5dd136fc0(pbVar5,puVar1);
      if (iVar3 != 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x2546,"missing input data in %s","mbedtls_ssl_parse_alpn_ext");
        FUN_1e5dd141770(param_1,0x32,0xffff8d00);
        return 0xffff8d00;
      }
      if (uVar7 == 0) break;
      puVar6 = (ushort *)(pbVar5 + uVar7);
    }
    FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
    return 0xffff9a00;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x253a,"missing input data in %s","mbedtls_ssl_parse_alpn_ext");
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return 0xffff8d00;
}

