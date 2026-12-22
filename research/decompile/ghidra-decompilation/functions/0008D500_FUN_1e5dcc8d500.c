/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d500
 * RVA: 0x8D500
 * Ghidra symbol: FUN_1e5dcc8d500
 * Signature: undefined FUN_1e5dcc8d500(void)
 */

void FUN_1e5dcc8d500(longlong param_1,ulonglong param_2,byte param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar7 = (uint)param_3;
  param_2 = param_2 & 0xff;
  if ((uint)param_2 <= (uint)param_3) {
    do {
      uVar6 = (uint)param_2;
      if (*(uint *)(param_1 + 0x20) <= uVar7) {
        if (uVar7 < uVar6) {
          return;
        }
        if (uVar7 - uVar6 < *(uint *)(param_1 + 0x24)) {
          do {
            uVar3 = (undefined1)param_2;
            if ((*(uint *)(param_1 + 0x10) & 0x100) != 0) {
              plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 8);
              uVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,param_2 & 0xff);
            }
            lVar1 = *(longlong *)(param_1 + 8);
            puVar4 = *(undefined8 **)(lVar1 + 0x30);
            if (puVar4 == (undefined8 *)0x0) {
              puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x10);
              *puVar4 = 0;
              puVar4[1] = 0;
              *(undefined8 **)(lVar1 + 0x30) = puVar4;
            }
            FUN_1e5dcc8c8e0(puVar4,uVar3);
            uVar6 = (int)param_2 + 1;
            param_2 = (ulonglong)uVar6;
          } while (uVar6 <= uVar7);
          return;
        }
        puVar4 = *(undefined8 **)(lVar1 + 0x38);
        if (puVar4 == (undefined8 *)0x0) {
          puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x10);
          *puVar4 = 0;
          puVar4[1] = 0;
          *(undefined8 **)(lVar1 + 0x38) = puVar4;
        }
        FUN_1e5dcc8c8e0(puVar4,param_2 & 0xff);
        FUN_1e5dcc8c8e0(*(undefined8 *)(lVar1 + 0x38),uVar7);
        return;
      }
      puVar4 = *(undefined8 **)(lVar1 + 0x28);
      if (puVar4 == (undefined8 *)0x0) {
        puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x20);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        *(undefined8 **)(lVar1 + 0x28) = puVar4;
      }
      pbVar5 = (byte *)((param_2 >> 3) + (longlong)puVar4);
      param_2 = (ulonglong)(uVar6 + 1);
      *pbVar5 = *pbVar5 | (byte)(1 << (uVar6 & 7));
    } while (uVar6 + 1 <= uVar7);
  }
  return;
}

