/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf37e0
 * RVA: 0x1F37E0
 * Ghidra symbol: FUN_1e5dcdf37e0
 * Signature: undefined FUN_1e5dcdf37e0(void)
 */

undefined4 * FUN_1e5dcdf37e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  
  if (param_1 != param_2) {
    puVar6 = param_1 + 2;
    do {
      *param_3 = puVar6[-2];
      param_3[1] = puVar6[-1];
      param_3[2] = *puVar6;
      param_3[3] = puVar6[1];
      param_3[4] = puVar6[2];
      *(undefined8 *)(param_3 + 6) = 0;
      *(undefined8 *)(param_3 + 8) = 0;
      lVar4 = FUN_1e5dd09bee4(0x18);
      *(longlong *)lVar4 = lVar4;
      *(longlong *)(lVar4 + 8) = lVar4;
      *(longlong *)(param_3 + 6) = lVar4;
      *(undefined8 *)(param_3 + 10) = 0;
      *(undefined8 *)(param_3 + 0xc) = 0;
      *(undefined8 *)(param_3 + 0xe) = 0;
      plVar5 = (longlong *)FUN_1e5dd09bee4(0x80);
      if (*(longlong *)(param_3 + 0xe) - *(longlong *)(param_3 + 10) >> 3 != 0) {
        FUN_1e5dcc11350();
      }
      *(longlong **)(param_3 + 10) = plVar5;
      plVar2 = plVar5 + 0x10;
      *(longlong **)(param_3 + 0xc) = plVar2;
      *(longlong **)(param_3 + 0xe) = plVar2;
      for (; plVar5 != plVar2; plVar5 = plVar5 + 1) {
        *plVar5 = lVar4;
      }
      uVar3 = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)(param_3 + 6) = *(undefined8 *)(puVar6 + 4);
      *(undefined8 *)(puVar6 + 4) = uVar3;
      uVar3 = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(puVar6 + 6);
      *(undefined8 *)(puVar6 + 6) = uVar3;
      uVar3 = *(undefined8 *)(param_3 + 10);
      *(undefined8 *)(param_3 + 10) = *(undefined8 *)(puVar6 + 8);
      *(undefined8 *)(puVar6 + 8) = uVar3;
      uVar3 = *(undefined8 *)(param_3 + 0xc);
      *(undefined8 *)(param_3 + 0xc) = *(undefined8 *)(puVar6 + 10);
      *(undefined8 *)(puVar6 + 10) = uVar3;
      uVar3 = *(undefined8 *)(param_3 + 0xe);
      *(undefined8 *)(param_3 + 0xe) = *(undefined8 *)(puVar6 + 0xc);
      *(undefined8 *)(puVar6 + 0xc) = uVar3;
      uVar3 = *(undefined8 *)(puVar6 + 0xe);
      *(undefined8 *)(puVar6 + 0xe) = 7;
      *(undefined8 *)(param_3 + 0x10) = uVar3;
      uVar3 = *(undefined8 *)(puVar6 + 0x10);
      *(undefined8 *)(puVar6 + 0x10) = 8;
      *(undefined8 *)(param_3 + 0x12) = uVar3;
      param_3 = param_3 + 0x14;
      puVar1 = puVar6 + 0x12;
      puVar6 = puVar6 + 0x14;
    } while (puVar1 != param_2);
  }
  return param_3;
}

