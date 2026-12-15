/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8d640
 * RVA: 0x8D640
 * Ghidra symbol: FUN_1e5dcc8d640
 * Signature: undefined FUN_1e5dcc8d640(void)
 */

void FUN_1e5dcc8d640(longlong param_1,ushort param_2,char param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  byte *pbVar3;
  uint uVar4;
  ulonglong uVar5;
  bool bVar6;
  
  lVar1 = *(longlong *)(param_1 + 8);
  uVar4 = 0;
  uVar5 = 0;
  do {
    if (param_2 == 0xffff) {
      if (((char)uVar4 == '_') ||
         ((*(ushort *)
            (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8) + 0x18) +
            (ulonglong)(uVar4 & 0xff) * 2) & 0x107) != 0)) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
    }
    else {
      bVar6 = (*(ushort *)
                (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 8) + 0x18) +
                (ulonglong)(uVar4 & 0xff) * 2) & param_2) != 0;
    }
    if (bVar6 != (bool)param_3) {
      puVar2 = *(undefined8 **)(lVar1 + 0x28);
      if (puVar2 == (undefined8 *)0x0) {
        puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x20);
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        *(undefined8 **)(lVar1 + 0x28) = puVar2;
      }
      pbVar3 = (byte *)((uVar5 >> 3) + (longlong)puVar2);
      *pbVar3 = *pbVar3 | (byte)(1 << (uVar4 & 7));
    }
    uVar4 = uVar4 + 1;
    uVar5 = uVar5 + 1;
  } while (uVar4 < 0x100);
  return;
}

