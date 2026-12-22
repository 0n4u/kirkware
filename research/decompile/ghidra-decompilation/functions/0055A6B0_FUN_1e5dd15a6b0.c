/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd15a6b0
 * RVA: 0x55A6B0
 * Ghidra symbol: FUN_1e5dd15a6b0
 * Signature: undefined FUN_1e5dd15a6b0(void)
 */

int FUN_1e5dd15a6b0(longlong param_1,char *param_2,ushort *param_3)

{
  uint *puVar1;
  ushort *puVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  ushort uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar16;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar17;
  
  lVar3 = *(longlong *)(param_1 + 0x70);
  iVar5 = -0x6e;
  iVar4 = FUN_1e5dd136fc0(param_2,param_3,4);
  if (iVar4 != 0) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x1cd,"missing input data in %s","mbedtls_ssl_tls13_parse_certificate");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return -0x7300;
  }
  puVar11 = (ushort *)(param_2 + 4);
  uVar13 = (ulonglong)CONCAT21(CONCAT11(param_2[1],param_2[2]),param_2[3]);
  if ((*param_2 != '\0') || (0xffff < uVar13)) {
    FUN_1e5dd1599b0(param_1,1,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x1d7,"bad certificate message");
    FUN_1e5dd141770(param_1,0x32,0xffff8d00);
    return -0x7300;
  }
  if (*(longlong *)(*(longlong *)(param_1 + 0x68) + 0x70) != 0) {
    FUN_1e5dd15f540();
    thunk_FUN_1e5dd0e06e0();
  }
  if (uVar13 == 0) {
    iVar5 = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x70) = 0;
  }
  else {
    lVar7 = _calloc_base(1,0x2e8);
    *(longlong *)(*(longlong *)(param_1 + 0x68) + 0x70) = lVar7;
    if (lVar7 == 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x1ed,"alloc( %zu bytes ) failed",0x2e8);
      FUN_1e5dd141770(param_1,0x50,0xffff8100);
      return -0x7f00;
    }
    FUN_1e5dd15fdd0(*(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x70));
    if ((param_3 < puVar11) || ((ulonglong)((longlong)param_3 - (longlong)puVar11) < uVar13)) {
      uVar15 = 0x1f5;
LAB_1e5dd15ac9a:
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,uVar15,"missing input data in %s","mbedtls_ssl_tls13_parse_certificate");
      goto LAB_1e5dd15acc2;
    }
    puVar2 = (ushort *)((longlong)puVar11 + uVar13);
    while (puVar11 < puVar2) {
      iVar5 = FUN_1e5dd136fc0(puVar11,puVar2,3);
      if (iVar5 != 0) {
        uVar15 = 0x1fb;
        goto LAB_1e5dd15ac9a;
      }
      puVar9 = (ushort *)((longlong)puVar11 + 3);
      uVar13 = (ulonglong)
               CONCAT21(CONCAT11((char)*puVar11,*(char *)((longlong)puVar11 + 1)),(char)puVar11[1]);
      if (0xff7f < uVar13 - 0x80) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x205,"bad Certificate message");
        goto LAB_1e5dd15acc2;
      }
      if ((puVar2 < puVar9) || ((ulonglong)((longlong)puVar2 - (longlong)puVar9) < uVar13)) {
        uVar15 = 0x20b;
        goto LAB_1e5dd15ac9a;
      }
      iVar5 = FUN_1e5dd15ffb0(*(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x70),puVar9,uVar13);
      uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
      uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
      if (iVar5 == -0x2880) {
        FUN_1e5dd141770(param_1,0x50,0xffffd780);
        uVar15 = 0x21a;
        goto LAB_1e5dd15abf0;
      }
      if (iVar5 != -0x262e) {
        if (iVar5 == -0x2580) {
          FUN_1e5dd141770(param_1,0x2b,0xffffda80);
          uVar15 = 0x220;
LAB_1e5dd15abf0:
          FUN_1e5dd159ac0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,uVar15," mbedtls_x509_crt_parse_der",CONCAT44(uVar16,iVar5));
          return iVar5;
        }
        if (iVar5 != 0) {
          FUN_1e5dd141770(param_1,0x2a,iVar5);
          uVar15 = 0x226;
          goto LAB_1e5dd15abf0;
        }
      }
      puVar9 = (ushort *)((longlong)puVar9 + uVar13);
      if ((puVar2 < puVar9) || ((ulonglong)((longlong)puVar2 - (longlong)puVar9) < 2)) {
        uVar15 = 0x22d;
        goto LAB_1e5dd15ac9a;
      }
      puVar11 = puVar9 + 1;
      uVar13 = (ulonglong)(ushort)(*puVar9 >> 8 | *puVar9 << 8);
      if ((puVar2 < puVar11) || ((ulonglong)((longlong)puVar2 - (longlong)puVar11) < uVar13)) {
        uVar15 = 0x230;
        goto LAB_1e5dd15ac9a;
      }
      puVar9 = (ushort *)(uVar13 + (longlong)puVar11);
      *(undefined4 *)(lVar3 + 0xccc) = 0;
      while (puVar11 < puVar9) {
        uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
        uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
        if ((ulonglong)((longlong)puVar9 - (longlong)puVar11) < 4) {
          uVar15 = 0x23f;
          goto LAB_1e5dd15ac9a;
        }
        puVar10 = puVar11 + 2;
        uVar12 = *puVar11 >> 8 | *puVar11 << 8;
        uVar13 = (ulonglong)(ushort)(puVar11[1] >> 8 | puVar11[1] << 8);
        if ((puVar9 < puVar10) || ((ulonglong)((longlong)puVar9 - (longlong)puVar10) < uVar13)) {
          uVar15 = 0x244;
          goto LAB_1e5dd15ac9a;
        }
        uVar6 = FUN_1e5dd138470(uVar12);
        uVar14 = CONCAT44(uVar17,(uint)uVar12);
        uVar15 = CONCAT44(uVar16,0xb);
        FUN_1e5dd13a300(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x65d,uVar15,uVar14,"received",0);
        uVar17 = (undefined4)((ulonglong)uVar14 >> 0x20);
        uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if ((uVar6 & 0x208) == 0) {
          pcVar8 = "is illegal";
          iVar5 = -0x6600;
          uVar15 = 0x2f;
          uVar14 = 0x661;
LAB_1e5dd15ab69:
          FUN_1e5dd13a300(param_1,3,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                          ,uVar14,CONCAT44(uVar16,0xb),CONCAT44(uVar17,(uint)uVar12),pcVar8,0);
          FUN_1e5dd141770(param_1,uVar15,iVar5);
          return iVar5;
        }
        puVar1 = (uint *)(*(longlong *)(param_1 + 0x70) + 0xccc);
        *puVar1 = *puVar1 | uVar6;
        if ((*(uint *)(*(longlong *)(param_1 + 0x70) + 0xcc8) & uVar6) == 0) {
          iVar5 = -0x7500;
          pcVar8 = "is unsupported";
          uVar15 = 0x6e;
          uVar14 = 0x67c;
          goto LAB_1e5dd15ab69;
        }
        iVar5 = 0;
        in_stack_ffffffffffffff90 = CONCAT44(uVar17,(uint)uVar12);
        in_stack_ffffffffffffff88 = CONCAT44(uVar16,0xb);
        FUN_1e5dd13a300(param_1,3,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                        ,0x251,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,"( ignored )",0);
        uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
        uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
        puVar11 = (ushort *)((longlong)puVar10 + uVar13);
      }
      in_stack_ffffffffffffff90 = CONCAT44(uVar16,*(undefined4 *)(lVar3 + 0xccc));
      in_stack_ffffffffffffff88 = CONCAT44(uVar17,0xb);
      FUN_1e5dd13a460(param_1,3,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                      ,0x259,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,0);
    }
  }
  if (puVar11 == param_3) {
    FUN_1e5dd1593c0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                    ,0x266,"peer certificate",*(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x70))
    ;
    return iVar5;
  }
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_generic.c"
                  ,0x25f,"bad Certificate message");
LAB_1e5dd15acc2:
  FUN_1e5dd141770(param_1,0x32,0xffff8d00);
  return -0x7300;
}

