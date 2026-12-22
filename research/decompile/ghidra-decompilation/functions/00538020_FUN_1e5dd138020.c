/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138020
 * RVA: 0x538020
 * Ghidra symbol: FUN_1e5dd138020
 * Signature: undefined FUN_1e5dd138020(void)
 */

void FUN_1e5dd138020(longlong param_1)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x1591,"=> free");
    if (*(longlong *)(param_1 + 0x150) != 0) {
      FUN_1e5dd1016d0(*(longlong *)(param_1 + 0x150),0x417d);
      *(undefined8 *)(param_1 + 0x150) = 0;
    }
    if (*(longlong *)(param_1 + 0xb8) != 0) {
      FUN_1e5dd1016d0(*(longlong *)(param_1 + 0xb8),0x417d);
      *(undefined8 *)(param_1 + 0xb8) = 0;
    }
    if (*(longlong *)(param_1 + 0x88) != 0) {
      FUN_1e5dd142950();
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x88));
    }
    if (*(longlong *)(param_1 + 0x70) != 0) {
      FUN_1e5dd138f80(param_1);
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x70));
      FUN_1e5dd142950(*(undefined8 *)(param_1 + 0x90));
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x90));
      lVar1 = *(longlong *)(param_1 + 0x68);
      if (lVar1 != 0) {
        if (*(longlong *)(lVar1 + 0x70) != 0) {
          FUN_1e5dd15f540();
          thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x70));
          *(undefined8 *)(lVar1 + 0x70) = 0;
        }
        thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0xd8));
        thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x80));
        FUN_1e5dd1016b0(lVar1,0x1f0);
      }
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x68));
    }
    FUN_1e5dd142950(*(undefined8 *)(param_1 + 0x98));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x98));
    lVar1 = *(longlong *)(param_1 + 0x60);
    if (lVar1 != 0) {
      if (*(longlong *)(lVar1 + 0x70) != 0) {
        FUN_1e5dd15f540();
        thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x70));
        *(undefined8 *)(lVar1 + 0x70) = 0;
      }
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0xd8));
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(lVar1 + 0x80));
      FUN_1e5dd1016b0(lVar1,0x1f0);
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x60));
    }
    if (*(longlong *)(param_1 + 0x1b0) != 0) {
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(char *)(*(longlong *)(param_1 + 0x1b0) + lVar1) != '\0');
      FUN_1e5dd1016d0();
    }
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x1c0));
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls.c"
                    ,0x15cf,"<= free");
    FUN_1e5dd1016b0(param_1,0x238);
  }
  return;
}

