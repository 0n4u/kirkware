/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccd0f0
 * RVA: 0xCD0F0
 * Ghidra symbol: FUN_1e5dcccd0f0
 * Signature: undefined FUN_1e5dcccd0f0(void)
 */

longlong * FUN_1e5dcccd0f0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_res8;
  undefined8 local_res20;
  
  local_res8 = param_4;
  local_res20 = param_4;
  while ((param_2 != param_3 && (cVar6 = FUN_1e5dcca1e30(&local_res8,param_2), cVar6 == '\0'))) {
    param_2 = param_2 + 0x110;
  }
  if (param_2 != param_3) {
    lVar7 = param_2 + 0x110;
    if (lVar7 != param_3) {
      puVar8 = (undefined8 *)(param_2 + 0x1a8);
      puVar9 = (undefined8 *)(param_2 + 0x98);
      do {
        cVar6 = FUN_1e5dcca1e30(&local_res20,lVar7);
        if (cVar6 == '\0') {
          FUN_1e5dcc1eb30(param_2,lVar7);
          FUN_1e5dcc1eb30(puVar9 + -0xf,puVar8 + -0xf);
          *(undefined1 *)(puVar9 + -0xb) = *(undefined1 *)(puVar8 + -0xb);
          FUN_1e5dcc1eb30(puVar9 + -10,puVar8 + -10);
          FUN_1e5dcc1eb30(puVar9 + -6,puVar8 + -6);
          puVar1 = puVar9 + -2;
          puVar2 = puVar8 + -2;
          if (puVar1 != puVar2) {
            FUN_1e5dcc2a450(puVar1);
            *puVar1 = *puVar2;
            puVar9[-1] = puVar8[-1];
            *puVar9 = *puVar8;
            *puVar2 = 0;
            puVar8[-1] = 0;
            *puVar8 = 0;
          }
          *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(puVar8 + 1);
          *(undefined4 *)((longlong)puVar9 + 0xc) = *(undefined4 *)((longlong)puVar8 + 0xc);
          *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(puVar8 + 2);
          *(undefined4 *)((longlong)puVar9 + 0x14) = *(undefined4 *)((longlong)puVar8 + 0x14);
          *(undefined4 *)(puVar9 + 3) = *(undefined4 *)(puVar8 + 3);
          *(undefined4 *)((longlong)puVar9 + 0x1c) = *(undefined4 *)((longlong)puVar8 + 0x1c);
          *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(puVar8 + 4);
          *(undefined4 *)((longlong)puVar9 + 0x24) = *(undefined4 *)((longlong)puVar8 + 0x24);
          *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(puVar8 + 5);
          *(undefined4 *)((longlong)puVar9 + 0x2c) = *(undefined4 *)((longlong)puVar8 + 0x2c);
          *(undefined4 *)(puVar9 + 6) = *(undefined4 *)(puVar8 + 6);
          uVar3 = *(undefined4 *)(puVar8 + 7);
          uVar4 = *(undefined4 *)((longlong)puVar8 + 0x3c);
          uVar5 = *(undefined4 *)(puVar8 + 8);
          *(undefined4 *)((longlong)puVar9 + 0x34) = *(undefined4 *)((longlong)puVar8 + 0x34);
          *(undefined4 *)(puVar9 + 7) = uVar3;
          *(undefined4 *)((longlong)puVar9 + 0x3c) = uVar4;
          *(undefined4 *)(puVar9 + 8) = uVar5;
          *(undefined4 *)((longlong)puVar9 + 0x44) = *(undefined4 *)((longlong)puVar8 + 0x44);
          *(undefined4 *)(puVar9 + 9) = *(undefined4 *)(puVar8 + 9);
          *(undefined4 *)((longlong)puVar9 + 0x4c) = *(undefined4 *)((longlong)puVar8 + 0x4c);
          *(undefined4 *)(puVar9 + 10) = *(undefined4 *)(puVar8 + 10);
          FUN_1e5dcc1eb30(puVar9 + 0xb,puVar8 + 0xb);
          param_2 = param_2 + 0x110;
          puVar9 = puVar9 + 0x22;
        }
        lVar7 = lVar7 + 0x110;
        puVar8 = puVar8 + 0x22;
      } while (lVar7 != param_3);
    }
    *param_1 = param_2;
    return param_1;
  }
  *param_1 = param_2;
  return param_1;
}

