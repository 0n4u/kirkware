/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ed70
 * RVA: 0x42ED70
 * Ghidra symbol: FUN_1e5dd02ed70
 * Signature: undefined FUN_1e5dd02ed70(void)
 */

int FUN_1e5dd02ed70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  byte local_res8 [8];
  undefined1 local_res10;
  undefined7 uStackX_11;
  undefined8 local_res18 [2];
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  puVar10 = (undefined1 *)0x0;
  uVar7 = 0;
  puVar8 = (undefined1 *)0x0;
  local_res18[0] = 0;
  uVar4 = 0xffffffffffffffff;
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
      *(int *)(lVar2 + 0x6a0) = *(int *)(lVar2 + 0x6a0) + 1;
      uVar11 = CONCAT71(uStackX_11,local_res10) + 5;
      uVar4 = uVar11;
      for (; (uVar4 != 0 && (uVar7 = (uint)puVar8, (longlong)puVar10 < 4)); puVar10 = puVar10 + 1) {
        bVar5 = (byte)uVar4;
        uVar4 = uVar4 >> 7;
        bVar5 = bVar5 & 0x7f;
        bVar6 = bVar5 | 0x80;
        if (uVar4 == 0) {
          bVar6 = bVar5;
        }
        uVar7 = uVar7 + 1;
        puVar8 = (undefined1 *)(ulonglong)uVar7;
        local_res8[(longlong)puVar10] = bVar6;
      }
      lVar9 = (longlong)(int)uVar7;
      lVar1 = uVar11 + lVar9;
      puVar8 = (undefined1 *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(lVar1 + 1);
      if (puVar8 == (undefined1 *)0x0) {
        iVar3 = 0x1b;
      }
      else {
        *puVar8 = 0x82;
        FUN_1e5dd16b4d0(puVar8 + 1,local_res8,lVar9);
        puVar8[lVar9 + 1] = *(undefined1 *)(lVar2 + 0x6a1);
        puVar8[lVar9 + 2] = *(undefined1 *)(lVar2 + 0x6a0);
        puVar8[lVar9 + 3] = (char)uStackX_11;
        puVar8[lVar9 + 4] = local_res10;
        FUN_1e5dd16b4d0(puVar8 + lVar9 + 5,local_res18[0],CONCAT71(uStackX_11,local_res10));
        puVar8[CONCAT71(uStackX_11,local_res10) + lVar9 + 5] = 0;
        iVar3 = FUN_1e5dd02ecd0(param_1,puVar8,lVar1 + 1);
      }
    }
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res18[0]);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar8);
  return iVar3;
}

