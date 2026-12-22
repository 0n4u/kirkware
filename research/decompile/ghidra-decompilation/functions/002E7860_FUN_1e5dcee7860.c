/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee7860
 * RVA: 0x2E7860
 * Ghidra symbol: FUN_1e5dcee7860
 * Signature: undefined FUN_1e5dcee7860(void)
 */

ulonglong FUN_1e5dcee7860(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  
  uVar6 = 0;
  for (puVar5 = (undefined8 *)*param_2; puVar5 != (undefined8 *)param_2[1]; puVar5 = puVar5 + 4) {
    puVar4 = puVar5;
    if (0xf < (ulonglong)puVar5[3]) {
      puVar4 = (undefined8 *)*puVar5;
    }
    uVar2 = 0;
    uVar3 = 0xcbf29ce484222325;
    if (puVar5[2] != 0) {
      do {
        pbVar1 = (byte *)((longlong)puVar4 + uVar2);
        uVar2 = uVar2 + 1;
        uVar3 = (uVar3 ^ *pbVar1) * 0x100000001b3;
      } while (uVar2 < (ulonglong)puVar5[2]);
    }
    uVar6 = uVar6 ^ uVar3 + uVar6 * 0x40 + (uVar6 >> 2) + 0x9e3779b9;
  }
  return uVar6;
}

