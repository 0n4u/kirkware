/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd156ca0
 * RVA: 0x556CA0
 * Ghidra symbol: FUN_1e5dd156ca0
 * Signature: undefined FUN_1e5dd156ca0(void)
 */

void FUN_1e5dd156ca0(longlong *param_1,ushort *param_2,ushort *param_3,uint param_4,uint param_5,
                    longlong *param_6)

{
  uint uVar1;
  longlong lVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  bool bVar6;
  
  *param_6 = 0;
  if (((char)param_3 - (char)param_2 & 1U) == 0) {
    for (; param_2 < param_3; param_2 = param_2 + 1) {
      lVar5 = 0;
      uVar3 = *param_2 >> 8 | *param_2 << 8;
      uVar1 = **(uint **)(*param_1 + 0x18);
      while (uVar1 != 0) {
        if (uVar1 == uVar3) {
          lVar5 = FUN_1e5dd145da0((uint)uVar3);
          iVar4 = FUN_1e5dd13b860(param_1,lVar5,*(undefined4 *)((longlong)param_1 + 0x14),
                                  *(undefined4 *)((longlong)param_1 + 0x14));
          if ((iVar4 == 0) && (lVar5 != 0)) {
            if (param_4 == 0) {
              if (param_5 == 0) goto LAB_1e5dd156dc8;
              bVar6 = (*(byte *)(lVar5 + 0x11) | 0x2000000) == param_5;
            }
            else {
              bVar6 = uVar3 == param_4;
            }
            if (bVar6) {
LAB_1e5dd156dc8:
              *param_6 = lVar5;
              return;
            }
          }
          break;
        }
        lVar2 = lVar5 + 1;
        lVar5 = lVar5 + 1;
        uVar1 = (*(uint **)(*param_1 + 0x18))[lVar2];
      }
    }
    FUN_1e5dd1599b0(param_1,2,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_tls13_server.c"
                    ,0x61,"No matched ciphersuite, psk_ciphersuite_id=%x, psk_hash_alg=%lx",param_4,
                    param_5);
  }
  return;
}

