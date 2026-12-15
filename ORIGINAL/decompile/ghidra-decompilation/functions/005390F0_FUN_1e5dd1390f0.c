/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1390f0
 * RVA: 0x5390F0
 * Ghidra symbol: FUN_1e5dd1390f0
 * Signature: undefined FUN_1e5dd1390f0(void)
 */

void FUN_1e5dd1390f0(longlong *param_1)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined8 uVar6;
  
  cVar1 = *(char *)param_1[0xe];
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x2035,"=> handshake wrapup");
  if (*(int *)((longlong)param_1 + 0xc) == 1) {
    *(undefined8 *)((longlong)param_1 + 0xc) = 2;
  }
  if (param_1[0xc] != 0) {
    *(undefined4 *)(param_1[0xd] + 0xe8) = *(undefined4 *)(param_1[0xc] + 0xe8);
    lVar2 = param_1[0xc];
    if (lVar2 != 0) {
      if (*(longlong *)(lVar2 + 0x70) != 0) {
        FUN_1e5dd15f540();
        thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar2 + 0x70));
        *(undefined8 *)(lVar2 + 0x70) = 0;
      }
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar2 + 0xd8));
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar2 + 0x80));
      FUN_1e5dd1016b0(lVar2,0x1f0);
    }
    thunk_FUN_1e5dd0e06e0(param_1[0xc]);
  }
  lVar2 = param_1[0xd];
  param_1[0xc] = lVar2;
  param_1[0xd] = 0;
  pcVar3 = *(code **)(*param_1 + 0x50);
  if (((pcVar3 != (code *)0x0) && (*(longlong *)(lVar2 + 0x18) != 0)) && (cVar1 == '\0')) {
    iVar4 = (*pcVar3)(*(undefined8 *)(*param_1 + 0x58),lVar2 + 0x20);
    if (iVar4 != 0) {
      FUN_1e5dd1599b0(param_1,1,
                      "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                      ,0x2058,"cache did not store session");
    }
  }
  if ((*(char *)(*param_1 + 9) == '\x01') && (*(longlong *)(param_1[0xe] + 0x768) != 0)) {
    FUN_1e5dd1428c0(param_1,0);
    uVar6 = 0x2064;
    pcVar5 = "skip freeing handshake and transform";
  }
  else {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x201b,"=> handshake wrapup: final free");
    FUN_1e5dd138f80(param_1);
    thunk_FUN_1e5dd0e06e0(param_1[0xe]);
    param_1[0xe] = 0;
    if (param_1[0x11] != 0) {
      FUN_1e5dd142950();
      thunk_FUN_1e5dd0e06e0(param_1[0x11]);
    }
    uVar6 = 0x202e;
    param_1[0x11] = param_1[0x12];
    pcVar5 = "<= handshake wrapup: final free";
    param_1[0x12] = 0;
  }
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,uVar6,pcVar5);
  *(undefined4 *)(param_1 + 1) = 0x1b;
  FUN_1e5dd1599b0(param_1,3,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                  ,0x206b,"<= handshake wrapup");
  return;
}

