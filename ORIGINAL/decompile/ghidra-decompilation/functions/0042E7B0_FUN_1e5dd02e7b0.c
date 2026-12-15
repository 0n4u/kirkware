/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02e7b0
 * RVA: 0x42E7B0
 * Ghidra symbol: FUN_1e5dd02e7b0
 * Signature: undefined FUN_1e5dd02e7b0(void)
 */

int FUN_1e5dd02e7b0(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  byte local_res8 [8];
  undefined1 local_res10;
  undefined7 uStackX_11;
  undefined8 local_res18 [2];
  
  lVar1 = *(longlong *)(param_1 + 0x230);
  puVar10 = (undefined1 *)0x0;
  uVar7 = 0;
  puVar8 = (undefined1 *)0x0;
  lVar9 = *(longlong *)(param_1 + 0x240);
  local_res18[0] = 0;
  if (lVar1 != 0) {
    uVar4 = 0xffffffffffffffff;
    if (lVar9 < 0) {
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (*(char *)(lVar1 + lVar9) != '\0');
    }
    do {
      uVar4 = uVar4 + 1;
    } while (*(char *)(*(longlong *)(param_1 + 0x11b0) + uVar4) != '\0');
    if (uVar4 < 2) {
      FUN_1e5dcfe90a0(param_1,"No MQTT topic found. Forgot to URL encode it?");
      iVar3 = 3;
    }
    else {
      iVar3 = FUN_1e5dcfe5f00(*(longlong *)(param_1 + 0x11b0) + 1,0,local_res18,&local_res10,2);
      if ((iVar3 == 0) && (0xffff < CONCAT71(uStackX_11,local_res10))) {
        FUN_1e5dcfe90a0(param_1,"Too long MQTT topic");
        iVar3 = 3;
      }
      puVar8 = puVar10;
      if (iVar3 == 0) {
        uVar11 = CONCAT71(uStackX_11,local_res10) + 2 + lVar9;
        uVar4 = uVar11;
        for (; (uVar4 != 0 && (uVar7 = (uint)puVar8, (longlong)puVar10 < 4)); puVar10 = puVar10 + 1)
        {
          bVar2 = (byte)uVar4;
          uVar4 = uVar4 >> 7;
          bVar2 = bVar2 & 0x7f;
          bVar5 = bVar2 | 0x80;
          if (uVar4 == 0) {
            bVar5 = bVar2;
          }
          uVar7 = uVar7 + 1;
          puVar8 = (undefined1 *)(ulonglong)uVar7;
          local_res8[(longlong)puVar10] = bVar5;
        }
        lVar6 = (longlong)(int)uVar7;
        puVar8 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(uVar11 + 1 + lVar6);
        if (puVar8 == (undefined1 *)0x0) {
          iVar3 = 0x1b;
        }
        else {
          *puVar8 = 0x30;
          FUN_1e5dd16b4d0(puVar8 + 1,local_res8,lVar6);
          puVar8[lVar6 + 1] = (char)uStackX_11;
          puVar8[lVar6 + 2] = local_res10;
          FUN_1e5dd16b4d0(puVar8 + lVar6 + 3,local_res18[0],CONCAT71(uStackX_11,local_res10));
          lVar6 = lVar6 + 3 + CONCAT71(uStackX_11,local_res10);
          FUN_1e5dd16b4d0(puVar8 + lVar6,lVar1,lVar9);
          iVar3 = FUN_1e5dd02ecd0(param_1,puVar8,lVar9 + lVar6);
        }
      }
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar8);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res18[0]);
    return iVar3;
  }
  return 0x2b;
}

