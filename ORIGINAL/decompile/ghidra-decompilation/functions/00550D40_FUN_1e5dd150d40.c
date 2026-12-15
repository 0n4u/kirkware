/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd150d40
 * RVA: 0x550D40
 * Ghidra symbol: FUN_1e5dd150d40
 * Signature: undefined FUN_1e5dd150d40(void)
 */

undefined8 FUN_1e5dd150d40(longlong *param_1,ushort *param_2,longlong param_3)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  ushort *puVar4;
  ushort uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  
  if (((param_1[0xe] == 0) || (puVar4 = *(ushort **)(param_1[0xe] + 0x68), puVar4 == (ushort *)0x0))
     && (puVar4 = *(ushort **)(*param_1 + 0x100), puVar4 == (ushort *)0x0)) {
    uVar3 = 0xffffa180;
  }
  else {
    puVar6 = param_2;
    FUN_1e5dd159150(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x186,"key_share extension",param_2,param_3 - (longlong)param_2);
    uVar7 = (undefined4)((ulonglong)puVar6 >> 0x20);
    iVar2 = FUN_1e5dd136fc0(param_2,param_3,2);
    if (iVar2 == 0) {
      uVar5 = *param_2 >> 8 | *param_2 << 8;
      uVar3 = CONCAT44(uVar7,(uint)uVar5);
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x18b,"selected_group ( %d )",uVar3);
      uVar1 = *puVar4;
      while (uVar1 != 0) {
        if (((((ushort)(uVar1 - 0x1d) < 2) || ((ushort)(uVar1 - 0x17) < 3)) &&
            ((iVar2 = FUN_1e5dd138ca0(uVar1,0,0), iVar2 == -0x86 ||
             (uVar1 = *puVar4, (uint)uVar1 != (uint)uVar5)))) || ((ushort)(uVar1 - 0x100) < 5)) {
          if (uVar5 != *(ushort *)(param_1[0xe] + 0x7f0)) {
            *(ushort *)(param_1[0xe] + 0x7f0) = uVar5;
            return 0;
          }
          break;
        }
        puVar6 = puVar4 + 1;
        puVar4 = puVar4 + 1;
        uVar1 = *puVar6;
      }
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x1b1,"Invalid key share in HRR",uVar3);
      FUN_1e5dd141770(param_1,0x2f,0xffff9a00);
      uVar3 = 0xffff9a00;
    }
    else {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x189,"missing input data in %s","ssl_tls13_parse_hrr_key_share_ext");
      FUN_1e5dd141770(param_1,0x32,0xffff8d00);
      uVar3 = 0xffff8d00;
    }
  }
  return uVar3;
}

