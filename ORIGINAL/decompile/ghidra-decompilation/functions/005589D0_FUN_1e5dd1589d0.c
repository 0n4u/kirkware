/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1589d0
 * RVA: 0x5589D0
 * Ghidra symbol: FUN_1e5dd1589d0
 * Signature: undefined FUN_1e5dd1589d0(void)
 */

undefined8
FUN_1e5dd1589d0(longlong *param_1,undefined2 *param_2,undefined8 param_3,uint param_4,
               longlong *param_5)

{
  ushort *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ushort uVar6;
  ushort *puVar7;
  ushort *puVar8;
  longlong lVar9;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar10;
  
  if ((param_1[0xe] == 0) || (puVar8 = *(ushort **)(param_1[0xe] + 0x68), puVar8 == (ushort *)0x0))
  {
    puVar8 = *(ushort **)(*param_1 + 0x100);
  }
  *param_5 = 0;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                  ,0xe6,"client hello, adding supported_groups extension");
  iVar3 = FUN_1e5dd136fc0(param_2,param_3,6);
  if (iVar3 == 0) {
    puVar1 = param_2 + 3;
    if (puVar8 == (ushort *)0x0) {
      uVar5 = 0xffffa180;
    }
    else {
      uVar6 = *puVar8;
      puVar7 = puVar1;
      if (uVar6 != 0) {
        do {
          bVar2 = false;
          FUN_1e5dd1599b0(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                          ,0xf9,"got supported group(%04x)",uVar6);
          if ((param_4 & 2) != 0) {
            bVar2 = false;
            if ((((ushort)(*puVar8 - 0x1d) < 2) || ((ushort)(*puVar8 - 0x17) < 3)) &&
               (iVar3 = FUN_1e5dd1382b0(), iVar3 != 0)) {
              bVar2 = true;
            }
            if ((ushort)(*puVar8 - 0x100) < 5) {
              bVar2 = true;
            }
          }
          if (((param_4 & 1) == 0) || (0xc < (ushort)(*puVar8 - 0x12))) {
LAB_1e5dd158b1f:
            uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
            if (bVar2) goto LAB_1e5dd158b23;
          }
          else {
            iVar3 = FUN_1e5dd1382b0();
            uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
            if (iVar3 == 0) goto LAB_1e5dd158b1f;
LAB_1e5dd158b23:
            lVar9 = 2;
            iVar3 = FUN_1e5dd136fc0(puVar7,param_3);
            if (iVar3 != 0) goto LAB_1e5dd158c4d;
            *puVar7 = *puVar8 >> 8 | *puVar8 << 8;
            puVar7 = (ushort *)((longlong)puVar7 + lVar9);
            uVar6 = *puVar8;
            uVar5 = FUN_1e5dd158c80(uVar6);
            in_stack_ffffffffffffffc8 = CONCAT44(uVar10,(uint)uVar6);
            FUN_1e5dd1599b0(param_1,3,
                            "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                            ,0x11b,"NamedGroup: %s ( %x )",uVar5,in_stack_ffffffffffffffc8);
          }
          uVar6 = puVar8[1];
          puVar8 = puVar8 + 1;
        } while (uVar6 != 0);
      }
      lVar9 = (longlong)puVar7 - (longlong)puVar1;
      if (lVar9 == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                        ,0x122,"No group available.");
        uVar5 = 0xffff9400;
      }
      else {
        uVar6 = (ushort)lVar9;
        *param_2 = 0xa00;
        param_2[1] = (ushort)(uVar6 + 2) >> 8 | (uVar6 + 2) * 0x100;
        param_2[2] = uVar6 >> 8 | uVar6 << 8;
        FUN_1e5dd159150(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_client.c"
                        ,0x12e,"Supported groups extension",param_2 + 2,lVar9 + 2);
        *param_5 = (longlong)puVar7 - (longlong)param_2;
        lVar9 = param_1[0xe];
        uVar4 = FUN_1e5dd138470(10);
        *(uint *)(lVar9 + 0xcc8) = *(uint *)(lVar9 + 0xcc8) | uVar4;
        uVar5 = 0;
      }
    }
  }
  else {
LAB_1e5dd158c4d:
    uVar5 = 0xffff9600;
  }
  return uVar5;
}

