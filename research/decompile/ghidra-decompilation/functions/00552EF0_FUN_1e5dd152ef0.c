/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd152ef0
 * RVA: 0x552EF0
 * Ghidra symbol: FUN_1e5dd152ef0
 * Signature: undefined FUN_1e5dd152ef0(void)
 */

ulonglong FUN_1e5dd152ef0(longlong *param_1,undefined2 *param_2,undefined8 param_3,longlong *param_4
                         )

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ushort uVar6;
  ushort *puVar7;
  longlong lVar8;
  
  *param_4 = 0;
  iVar3 = FUN_1e5dd136fc0(param_2,param_3,6);
  if (iVar3 == 0) {
    puVar1 = param_2 + 3;
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x11d,"client hello: adding key share extension");
    lVar8 = param_1[0xe];
    uVar6 = *(ushort *)(lVar8 + 0x7f0);
    if (((ushort)(uVar6 - 0x1d) < 2) || ((ushort)(uVar6 - 0x17) < 3)) {
LAB_1e5dd153022:
      if ((1 < (ushort)(uVar6 - 0x1d)) && (2 < (ushort)(uVar6 - 0x17))) goto LAB_1e5dd153037;
LAB_1e5dd153048:
      lVar8 = 4;
      iVar3 = FUN_1e5dd136fc0(puVar1,param_3);
      if (iVar3 != 0) goto LAB_1e5dd15316e;
      lVar8 = (longlong)puVar1 + lVar8;
      uVar5 = FUN_1e5dd15a130(param_1,uVar6,lVar8);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      param_2[4] = 0;
      *puVar1 = uVar6 >> 8 | uVar6 << 8;
      if (lVar8 - (longlong)puVar1 != 0) {
        *param_2 = 0x3300;
        uVar2 = (ushort)(lVar8 - (longlong)puVar1);
        param_2[1] = (ushort)(uVar2 + 2) >> 8 | (uVar2 + 2) * 0x100;
        param_2[2] = uVar2 >> 8 | uVar2 << 8;
        *(ushort *)(param_1[0xe] + 0x7f0) = uVar6;
        *param_4 = lVar8 - (longlong)param_2;
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                        ,0x165,"client hello, key_share extension",param_2,lVar8 - (longlong)param_2
                       );
        lVar8 = param_1[0xe];
        uVar4 = FUN_1e5dd138470(0x33);
        *(uint *)(lVar8 + 0xcc8) = *(uint *)(lVar8 + 0xcc8) | uVar4;
        return uVar5 & 0xffffffff;
      }
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x154,"No key share defined.");
    }
    else {
      if (4 < (ushort)(uVar6 - 0x100)) {
        if (((lVar8 == 0) || (puVar7 = *(ushort **)(lVar8 + 0x68), puVar7 == (ushort *)0x0)) &&
           (puVar7 = *(ushort **)(*param_1 + 0x100), puVar7 == (ushort *)0x0)) {
          return 0xffffa180;
        }
        uVar6 = *puVar7;
        while( true ) {
          if (uVar6 == 0) {
            return 0xffff8f80;
          }
          iVar3 = FUN_1e5dd138ca0(uVar6,0,0);
          if (((iVar3 == 0) &&
              ((uVar6 = *puVar7, (ushort)(uVar6 - 0x1d) < 2 || ((ushort)(uVar6 - 0x17) < 3)))) ||
             (uVar6 = *puVar7, (ushort)(uVar6 - 0x100) < 5)) break;
          uVar6 = puVar7[1];
          puVar7 = puVar7 + 1;
        }
        goto LAB_1e5dd153022;
      }
LAB_1e5dd153037:
      if ((ushort)(uVar6 - 0x100) < 5) goto LAB_1e5dd153048;
    }
    uVar5 = 0xffff9400;
  }
  else {
LAB_1e5dd15316e:
    uVar5 = 0xffff9600;
  }
  return uVar5;
}

