/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14ffa0
 * RVA: 0x54FFA0
 * Ghidra symbol: FUN_1e5dd14ffa0
 * Signature: undefined FUN_1e5dd14ffa0(void)
 */

undefined8
FUN_1e5dd14ffa0(longlong *param_1,undefined2 *param_2,undefined8 param_3,longlong *param_4,
               longlong *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined2 *puVar10;
  uint uVar11;
  longlong local_res10 [2];
  longlong *local_res20;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar13;
  ulonglong uVar12;
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  *param_4 = 0;
  lVar8 = 0;
  *param_5 = 0;
  local_res20 = param_4;
  iVar4 = FUN_1e5dd150320();
  if (iVar4 == 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x391,"skip pre_shared_key extensions");
    return 0;
  }
  uVar12 = CONCAT44(uVar13,iVar4);
  FUN_1e5dd1599b0(param_1,4,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0x396,"Pre-configured PSK number = %d",uVar12);
  iVar4 = FUN_1e5dd136fc0(param_2,param_3,6);
  uVar13 = (undefined4)(uVar12 >> 0x20);
  if (iVar4 == 0) {
    puVar10 = param_2 + 3;
    lVar1 = param_1[0xd];
    lVar9 = 0;
    if ((((*(char *)param_1[0xe] != '\0') && (lVar9 = lVar8, lVar1 != 0)) &&
        (*(longlong *)(lVar1 + 0x80) != 0)) &&
       (((uint)*(byte *)(lVar1 + 0xa4) & *(uint *)(*param_1 + 0x20) & 5) != 0)) {
      lVar8 = FUN_1e5dd145da0(*(undefined4 *)(lVar1 + 0x10));
      if (lVar8 == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = (uint)*(byte *)(lVar8 + 0x11);
      }
      uVar6 = *(undefined8 *)(lVar1 + 0x80);
      uVar2 = *(undefined8 *)(lVar1 + 0x88);
      iVar4 = FUN_1e5dd101640();
      uVar12 = CONCAT44(uVar13,(*(int *)(param_1[0xd] + 0xa0) - *(int *)(param_1[0xd] + 0xe0)) +
                               iVar4);
      uVar6 = FUN_1e5dd152e30(param_1,puVar10,param_3,uVar6,uVar2,uVar12,local_res10);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      puVar10 = (undefined2 *)((longlong)puVar10 + local_res10[0]);
      uVar11 = uVar11 | 0x2000000;
      if (uVar11 == 0x2000003) {
        uVar7 = 0x10;
      }
      else if (uVar11 == 0x2000004) {
        uVar7 = 0x14;
      }
      else if (uVar11 == 0x2000005) {
        uVar7 = 0x14;
      }
      else if (uVar11 == 0x2000008) {
        uVar7 = 0x1c;
      }
      else if (uVar11 == 0x2000009) {
        uVar7 = 0x20;
      }
      else if (uVar11 == 0x200000a) {
        uVar7 = 0x30;
      }
      else if (uVar11 == 0x200000b) {
        uVar7 = 0x40;
      }
      else if (uVar11 == 0x200000c) {
        uVar7 = 0x1c;
      }
      else if (uVar11 == 0x200000d) {
        uVar7 = 0x20;
      }
      else if (uVar11 == 0x2000010) {
        uVar7 = 0x1c;
      }
      else if (uVar11 == 0x2000011) {
        uVar7 = 0x20;
      }
      else if (uVar11 == 0x2000012) {
        uVar7 = 0x30;
      }
      else {
        uVar5 = 0;
        if (uVar11 == 0x2000013) {
          uVar5 = 0x40;
        }
        uVar7 = (ulonglong)uVar5;
      }
      lVar9 = uVar7 + 1;
      param_4 = local_res20;
    }
    iVar4 = FUN_1e5dd137540(*param_1);
    if (iVar4 != 0) {
      uVar6 = FUN_1e5dd152e30(param_1,puVar10,param_3,*(undefined8 *)(*param_1 + 0x138),
                              *(undefined8 *)(*param_1 + 0x140),uVar12 & 0xffffffff00000000,
                              local_res10);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      puVar10 = (undefined2 *)((longlong)puVar10 + local_res10[0]);
      lVar9 = lVar9 + 0x21;
    }
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                    ,0x3ce,"client hello, adding pre_shared_key extension, omitting PSK binder list"
                   );
    lVar9 = lVar9 + 2;
    iVar4 = FUN_1e5dd136fc0(puVar10,param_3,lVar9);
    if (iVar4 == 0) {
      *param_2 = 0x2900;
      uVar3 = ((short)puVar10 - (short)param_2) + -4 + (short)lVar9;
      param_2[1] = uVar3 >> 8 | uVar3 * 0x100;
      uVar3 = ((short)puVar10 - (short)param_2) - 6;
      param_2[2] = uVar3 >> 8 | uVar3 * 0x100;
      *param_4 = (lVar9 - (longlong)param_2) + (longlong)puVar10;
      *param_5 = lVar9;
      FUN_1e5dd159150(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                      ,0x3e1,"pre_shared_key identities",param_2,
                      (longlong)puVar10 - (longlong)param_2);
      return 0;
    }
  }
  return 0xffff9600;
}

