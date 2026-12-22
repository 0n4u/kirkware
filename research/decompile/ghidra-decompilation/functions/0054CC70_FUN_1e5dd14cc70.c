/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14cc70
 * RVA: 0x54CC70
 * Ghidra symbol: FUN_1e5dd14cc70
 * Signature: undefined FUN_1e5dd14cc70(void)
 */

undefined8 FUN_1e5dd14cc70(longlong *param_1,longlong *param_2,longlong param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  
  lVar5 = *param_1;
  uVar6 = 0;
  if ((*(longlong *)(lVar5 + 0x80) == 0) &&
     ((((*(longlong *)(lVar5 + 0x140) == 0 || (*(longlong *)(lVar5 + 0x138) == 0)) ||
       (*(longlong *)(lVar5 + 0x128) == 0)) || (*(longlong *)(lVar5 + 0x130) == 0)))) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xe21,"got no pre-shared key");
    return 0xffff8a00;
  }
  puVar2 = (ushort *)*param_2;
  if (param_3 - (longlong)puVar2 < 2) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xe29,"bad client key exchange message");
    return 0xffff8d00;
  }
  puVar1 = puVar2 + 1;
  uVar3 = *puVar2 >> 8 | *puVar2 << 8;
  *param_2 = (longlong)puVar1;
  if ((uVar3 == 0) || (uVar7 = (ulonglong)uVar3, param_3 - (longlong)puVar1 < (longlong)uVar7)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                    ,0xe31,"bad client key exchange message");
    return 0xffff8d00;
  }
  lVar5 = *param_1;
  if (*(code **)(lVar5 + 0x80) == (code *)0x0) {
    if ((uVar7 != *(ulonglong *)(lVar5 + 0x140)) ||
       (iVar4 = FUN_1e5dd115540(*(undefined8 *)(lVar5 + 0x138),puVar1,uVar7), iVar4 != 0)) {
      lVar5 = *param_2;
      goto LAB_1e5dd14cdc5;
    }
  }
  else {
    iVar4 = (**(code **)(lVar5 + 0x80))(*(undefined8 *)(lVar5 + 0x88),param_1,puVar1,uVar3);
    uVar6 = -(uint)(iVar4 != 0) & 0xffff9380;
  }
  lVar5 = *param_2;
  if (uVar6 != 0xffff9380) {
    *param_2 = lVar5 + uVar7;
    return 0;
  }
LAB_1e5dd14cdc5:
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls12_server.c"
                  ,0xe43,"Unknown PSK identity",lVar5,uVar7);
  FUN_1e5dd142640(param_1,2,0x73);
  return 0xffff9380;
}

