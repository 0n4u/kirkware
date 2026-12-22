/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13b360
 * RVA: 0x53B360
 * Ghidra symbol: FUN_1e5dd13b360
 * Signature: undefined FUN_1e5dd13b360(void)
 */

int FUN_1e5dd13b360(undefined8 *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  *param_1 = param_2;
  if (param_2[1] == 0x304) {
    if (*param_2 == 0x304) {
      if (*(char *)((longlong)param_2 + 9) == '\x01') {
        iVar2 = -0x7080;
        pcVar3 = "DTLS 1.3 is not yet supported.";
        uVar5 = 0x524;
        goto LAB_1e5dd13b598;
      }
      pcVar3 = "The SSL configuration is tls13 only.";
      uVar5 = 0x528;
      goto LAB_1e5dd13b41a;
    }
  }
  else if (param_2[1] == 0x303) {
    if (*param_2 == 0x303) {
      pcVar3 = "The SSL configuration is tls12 only.";
      uVar5 = 0x52f;
    }
    else {
      if (*param_2 != 0x304) goto LAB_1e5dd13b57a;
      if (*(char *)((longlong)param_2 + 9) == '\x01') {
        iVar2 = -0x7080;
        pcVar3 = "DTLS not yet supported in Hybrid TLS 1.3 + TLS 1.2";
        uVar5 = 0x537;
        goto LAB_1e5dd13b598;
      }
      pcVar3 = "The SSL configuration is TLS 1.3 or TLS 1.2.";
      uVar5 = 0x53b;
    }
LAB_1e5dd13b41a:
    FUN_1e5dd1599b0(param_1,4,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,uVar5,pcVar3);
    if (*(longlong *)((undefined4 *)*param_1 + 0xe) != 0) {
      uVar1 = *(undefined4 *)*param_1;
      param_1[0x2a] = 0;
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      lVar4 = _calloc_base(1,0x417d);
      param_1[0x17] = lVar4;
      if (lVar4 == 0) {
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                        ,0x575,"alloc(%zu bytes) failed",0x417d);
        iVar2 = -0x7f00;
      }
      else {
        lVar4 = _calloc_base(1,0x417d);
        param_1[0x2a] = lVar4;
        if (lVar4 == 0) {
          FUN_1e5dd1599b0(param_1,1,
                          "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                          ,0x57f,"alloc(%zu bytes) failed",0x417d);
          iVar2 = -0x7f00;
        }
        else {
          FUN_1e5dd142580(param_1);
          iVar2 = FUN_1e5dd13cc40(param_1);
          if (iVar2 == 0) {
            return 0;
          }
        }
      }
      thunk_FUN_1e5dd0e06e0(param_1[0x17]);
      thunk_FUN_1e5dd0e06e0(param_1[0x2a]);
      *param_1 = 0;
      param_1[0x17] = 0;
      param_1[0x2a] = 0;
      param_1[0x19] = 0;
      param_1[0x18] = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      param_1[0x1d] = 0;
      param_1[0x2c] = 0;
      param_1[0x2b] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
      return iVar2;
    }
    iVar2 = -0x7400;
    pcVar3 = "no RNG provided";
    uVar5 = 0x54e;
    goto LAB_1e5dd13b598;
  }
LAB_1e5dd13b57a:
  iVar2 = -0x5e80;
  pcVar3 = "The SSL configuration is invalid.";
  uVar5 = 0x540;
LAB_1e5dd13b598:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,uVar5,pcVar3);
  return iVar2;
}

