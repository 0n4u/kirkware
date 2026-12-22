/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1471e0
 * RVA: 0x5471E0
 * Ghidra symbol: FUN_1e5dd1471e0
 * Signature: undefined FUN_1e5dd1471e0(void)
 */

int FUN_1e5dd1471e0(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint *puVar6;
  undefined8 in_stack_ffffffffffffffe0;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20);
  FUN_1e5dd1599b0(param_1,2,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0xd39,"=> parse new session ticket");
  iVar2 = FUN_1e5dd141fb0(param_1,1);
  if (iVar2 != 0) {
    FUN_1e5dd159ac0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xd3c,"mbedtls_ssl_read_record",CONCAT44(uVar7,iVar2));
    return iVar2;
  }
  if ((int)param_1[0x1f] != 0x16) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                    ,0xd41,"bad new session ticket message");
    FUN_1e5dd142640(param_1,2,10);
    return -0x7700;
  }
  if (*(char *)param_1[0x1d] == '\x04') {
    uVar3 = 0x12;
    if (*(char *)(*param_1 + 9) != '\x01') {
      uVar3 = 10;
    }
    if (uVar3 <= (ulonglong)param_1[0x26]) {
      lVar5 = 0xc;
      if (*(char *)(*param_1 + 9) != '\x01') {
        lVar5 = 4;
      }
      puVar6 = (uint *)((char *)param_1[0x1d] + lVar5);
      uVar1 = *puVar6;
      uVar4 = (ulonglong)(ushort)((ushort)puVar6[1] >> 8 | (ushort)puVar6[1] << 8);
      if (uVar3 + uVar4 != param_1[0x26]) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xd62,"bad new session ticket message");
        FUN_1e5dd142640(param_1,2,0x32);
        return -0x7300;
      }
      uVar3 = uVar4;
      FUN_1e5dd1599b0(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                      ,0xd68,"ticket length: %zu",uVar4);
      *(undefined1 *)(param_1[0xe] + 4) = 0;
      *(undefined4 *)(param_1 + 1) = 0xc;
      if (uVar4 == 0) {
        return 0;
      }
      lVar5 = param_1[0xc];
      if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x80) != 0)) {
        FUN_1e5dd1016d0(*(longlong *)(lVar5 + 0x80),*(undefined8 *)(lVar5 + 0x88));
        *(undefined8 *)(param_1[0xc] + 0x80) = 0;
        *(undefined8 *)(param_1[0xc] + 0x88) = 0;
      }
      FUN_1e5dd1016d0(*(undefined8 *)(param_1[0xd] + 0x80),*(undefined8 *)(param_1[0xd] + 0x88));
      *(undefined8 *)(param_1[0xd] + 0x80) = 0;
      *(undefined8 *)(param_1[0xd] + 0x88) = 0;
      lVar5 = _calloc_base(1,uVar4);
      if (lVar5 == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xd83,"ticket alloc failed",uVar3);
        FUN_1e5dd142640(param_1,2,0x50);
        iVar2 = -0x7f00;
      }
      else {
        FUN_1e5dd16b4d0(lVar5,(char *)((longlong)puVar6 + 6),uVar4);
        *(longlong *)(param_1[0xd] + 0x80) = lVar5;
        *(ulonglong *)(param_1[0xd] + 0x88) = uVar4;
        *(uint *)(param_1[0xd] + 0x90) =
             uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
        FUN_1e5dd1599b0(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xd94,"ticket in use, discarding session id");
        *(undefined8 *)(param_1[0xd] + 0x18) = 0;
        FUN_1e5dd1599b0(param_1,2,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                        ,0xd97,"<= parse new session ticket");
        iVar2 = 0;
      }
      return iVar2;
    }
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_client.c"
                  ,0xd55,"bad new session ticket message");
  FUN_1e5dd142640(param_1,2,0x32);
  return -0x7300;
}

