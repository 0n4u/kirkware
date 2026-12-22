/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd14f9e0
 * RVA: 0x54F9E0
 * Ghidra symbol: FUN_1e5dd14f9e0
 * Signature: undefined FUN_1e5dd14f9e0(void)
 */

undefined8 FUN_1e5dd14f9e0(longlong *param_1,ushort *param_2,undefined8 param_3)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  ushort *puVar7;
  longlong local_res10;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar9;
  undefined8 uVar8;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  iVar3 = FUN_1e5dd136fc0(param_2,param_3,2);
  if (iVar3 != 0) {
    return 0xffff9600;
  }
  puVar7 = param_2 + 1;
  lVar1 = param_1[0xd];
  if ((((*(char *)param_1[0xe] != '\0') && (lVar1 != 0)) && (*(longlong *)(lVar1 + 0x80) != 0)) &&
     (((uint)*(byte *)(lVar1 + 0xa4) & *(uint *)(*param_1 + 0x20) & 5) != 0)) {
    lVar4 = FUN_1e5dd145da0(*(undefined4 *)(lVar1 + 0x10));
    if (lVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(byte *)(lVar4 + 0x11) | 0x2000000;
    }
    uVar8 = CONCAT44(uVar9,uVar6);
    uVar5 = FUN_1e5dd152c40(param_1,puVar7,param_3,1,uVar8,lVar1 + 0xa6,
                            *(undefined1 *)(lVar1 + 0xa5),&local_res10);
    uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    puVar7 = (ushort *)((longlong)puVar7 + local_res10);
  }
  iVar3 = FUN_1e5dd137540(*param_1);
  if (iVar3 != 0) {
    uVar5 = FUN_1e5dd152c40(param_1,puVar7,param_3,0,CONCAT44(uVar9,0x2000009),
                            *(undefined8 *)(*param_1 + 0x128),*(undefined8 *)(*param_1 + 0x130),
                            &local_res10);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
    puVar7 = (ushort *)((longlong)puVar7 + local_res10);
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0x410,"client hello, adding PSK binder list.");
  uVar2 = ((short)puVar7 - (short)param_2) - 2;
  *param_2 = uVar2 >> 8 | uVar2 * 0x100;
  FUN_1e5dd159150(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_client.c"
                  ,0x417,"pre_shared_key binders",param_2,(longlong)puVar7 - (longlong)param_2);
  lVar1 = param_1[0xe];
  uVar6 = FUN_1e5dd138470(0x29);
  *(uint *)(lVar1 + 0xcc8) = *(uint *)(lVar1 + 0xcc8) | uVar6;
  return 0;
}

