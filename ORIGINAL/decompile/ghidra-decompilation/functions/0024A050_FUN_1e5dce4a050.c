/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce4a050
 * RVA: 0x24A050
 * Ghidra symbol: FUN_1e5dce4a050
 * Signature: undefined FUN_1e5dce4a050(void)
 */

longlong FUN_1e5dce4a050(longlong param_1,undefined8 *param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined1 local_28 [16];
  
  puVar6 = (undefined8 *)*param_2;
  puVar2 = (undefined8 *)param_2[1];
  while( true ) {
    if (puVar6 == puVar2) {
      return param_1;
    }
    puVar5 = puVar6;
    if (0xf < (ulonglong)puVar6[3]) {
      puVar5 = (undefined8 *)*puVar6;
    }
    uVar3 = 0;
    uVar7 = 0xcbf29ce484222325;
    if (puVar6[2] != 0) {
      do {
        pbVar1 = (byte *)((longlong)puVar5 + uVar3);
        uVar3 = uVar3 + 1;
        uVar7 = (uVar7 ^ *pbVar1) * 0x100000001b3;
      } while (uVar3 < (ulonglong)puVar6[2]);
    }
    lVar4 = FUN_1e5dcc10f60(param_1 + 0x18,local_28,puVar6,uVar7);
    lVar4 = *(longlong *)(lVar4 + 8);
    if (lVar4 == 0) {
      lVar4 = *(longlong *)(param_1 + 0x20);
    }
    if (lVar4 == *(longlong *)(param_1 + 0x20)) break;
    puVar6 = puVar6 + 4;
    param_1 = lVar4 + 0x30;
  }
  return 0;
}

