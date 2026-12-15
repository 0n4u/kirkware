/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd142390
 * RVA: 0x542390
 * Ghidra symbol: FUN_1e5dd142390
 * Signature: undefined FUN_1e5dd142390(void)
 */

void FUN_1e5dd142390(longlong param_1)

{
  longlong *plVar1;
  byte *pbVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulonglong uVar7;
  
  puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 0x70) + 0x768);
  while (puVar5 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)puVar5[3];
    thunk_FUN_1e5dd0e06e0(*puVar5);
    thunk_FUN_1e5dd0e06e0(puVar5);
    puVar5 = puVar3;
  }
  uVar7 = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x768) = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x770) = 0;
  *(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x780) =
       *(undefined4 *)(*(longlong *)(param_1 + 0x70) + 0x760);
  *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0x6d0) = 0;
  lVar4 = *(longlong *)(param_1 + 0x70);
  if (lVar4 != 0) {
    if (*(longlong *)(lVar4 + 0x738) != 0) {
      *(longlong *)(lVar4 + 0x6c8) = *(longlong *)(lVar4 + 0x6c8) - *(longlong *)(lVar4 + 0x740);
      thunk_FUN_1e5dd0e06e0();
      *(undefined8 *)(lVar4 + 0x738) = 0;
    }
    do {
      pbVar2 = (byte *)(*(longlong *)(param_1 + 0x70) + ((uVar7 & 0xff) + 0x49) * 0x18);
      if (((byte)uVar7 < 4) && ((*pbVar2 & 1) != 0)) {
        plVar1 = (longlong *)(*(longlong *)(param_1 + 0x70) + 0x6c8);
        *plVar1 = *plVar1 - *(longlong *)(pbVar2 + 0x10);
        FUN_1e5dd1016d0(*(undefined8 *)(pbVar2 + 8),*(undefined8 *)(pbVar2 + 0x10));
        pbVar2[0] = 0;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        pbVar2[4] = 0;
        pbVar2[5] = 0;
        pbVar2[6] = 0;
        pbVar2[7] = 0;
        pbVar2[8] = 0;
        pbVar2[9] = 0;
        pbVar2[10] = 0;
        pbVar2[0xb] = 0;
        pbVar2[0xc] = 0;
        pbVar2[0xd] = 0;
        pbVar2[0xe] = 0;
        pbVar2[0xf] = 0;
        pbVar2[0x10] = 0;
        pbVar2[0x11] = 0;
        pbVar2[0x12] = 0;
        pbVar2[0x13] = 0;
        pbVar2[0x14] = 0;
        pbVar2[0x15] = 0;
        pbVar2[0x16] = 0;
        pbVar2[0x17] = 0;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < 4);
  }
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    FUN_1e5dd1599b0(param_1,3,
                    "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                    ,0x123,"set_timer to %d ms",0);
    (**(code **)(param_1 + 0xa8))(*(undefined8 *)(param_1 + 0xa0),0,0);
  }
  if ((*(int *)(param_1 + 0xf8) == 0x16) && (**(char **)(param_1 + 0xe8) == '\x14')) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0xd) = 3;
  }
  else {
    *(undefined1 *)(*(longlong *)(param_1 + 0x70) + 0xd) = 0;
  }
  return;
}

