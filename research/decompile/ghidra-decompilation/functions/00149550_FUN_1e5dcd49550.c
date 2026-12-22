/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49550
 * RVA: 0x149550
 * Ghidra symbol: FUN_1e5dcd49550
 * Signature: undefined FUN_1e5dcd49550(void)
 */

void FUN_1e5dcd49550(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong **pplVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined8 local_res10 [3];
  longlong *local_f8;
  longlong local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  longlong lStack_d8;
  undefined4 local_c8 [2];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48;
  undefined4 local_47;
  undefined4 local_40;
  undefined8 local_38;
  
  lVar6 = DAT_1e5dd769870;
  local_res10[0] = param_2;
  iVar8 = FUN_1e5dd0a02c8(DAT_1e5dd769870);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(lVar6 + 0x4c) != 0x7fffffff) {
    FUN_1e5dcd3d660(&local_f8);
    lVar4 = *(longlong *)(lVar6 + 0x70);
    while (lVar4 != 0) {
      puVar5 = *(undefined4 **)
                (*(longlong *)(lVar6 + 0x58) +
                (*(longlong *)(lVar6 + 0x60) - 1U & *(ulonglong *)(lVar6 + 0x68)) * 8);
      local_c8[0] = *puVar5;
      local_b0 = *(undefined8 *)(puVar5 + 6);
      *(undefined8 *)(puVar5 + 6) = 0;
      local_b8 = *(undefined8 *)(puVar5 + 4);
      *(undefined8 *)(puVar5 + 4) = 0;
      local_c0 = *(undefined8 *)(puVar5 + 2);
      *(undefined8 *)(puVar5 + 2) = 0;
      local_98 = *(undefined8 *)(puVar5 + 0xc);
      *(undefined8 *)(puVar5 + 0xc) = 0;
      local_a0 = *(undefined8 *)(puVar5 + 10);
      *(undefined8 *)(puVar5 + 10) = 0;
      local_a8 = *(undefined8 *)(puVar5 + 8);
      *(undefined8 *)(puVar5 + 8) = 0;
      local_90 = *(undefined8 *)(puVar5 + 0xe);
      uStack_88 = *(undefined8 *)(puVar5 + 0x10);
      local_80 = *(undefined8 *)(puVar5 + 0x12);
      uStack_78 = *(undefined8 *)(puVar5 + 0x14);
      *(undefined8 *)(puVar5 + 0x14) = 0xf;
      *(undefined1 *)(puVar5 + 0xe) = 0;
      *(undefined8 *)(puVar5 + 0x12) = 0;
      local_70 = *(undefined8 *)(puVar5 + 0x16);
      uStack_68 = *(undefined8 *)(puVar5 + 0x18);
      local_60 = *(undefined8 *)(puVar5 + 0x1a);
      uStack_58 = *(undefined8 *)(puVar5 + 0x1c);
      *(undefined1 *)(puVar5 + 0x16) = 0;
      *(undefined8 *)(puVar5 + 0x1a) = 0;
      *(undefined8 *)(puVar5 + 0x1c) = 0xf;
      local_50 = puVar5[0x1e];
      local_4c = puVar5[0x1f];
      local_48 = *(undefined1 *)(puVar5 + 0x20);
      local_47 = *(undefined4 *)((longlong)puVar5 + 0x81);
      local_40 = puVar5[0x22];
      local_38 = *(undefined8 *)(puVar5 + 0x24);
      FUN_1e5dcd3d200(*(undefined8 *)
                       (*(longlong *)(lVar6 + 0x58) +
                       (*(longlong *)(lVar6 + 0x60) - 1U & *(ulonglong *)(lVar6 + 0x68)) * 8));
      plVar1 = (longlong *)(lVar6 + 0x70);
      *plVar1 = *plVar1 + -1;
      if (*plVar1 == 0) {
        *(undefined8 *)(lVar6 + 0x68) = 0;
      }
      else {
        *(longlong *)(lVar6 + 0x68) = *(longlong *)(lVar6 + 0x68) + 1;
      }
      cVar7 = FUN_1e5dcd46790(local_res10,local_c8);
      if (cVar7 == '\0') {
        if (uStack_e8 <= lStack_d8 + 1U) {
          FUN_1e5dcd4ae60(&local_f8);
        }
        local_e0 = local_e0 & uStack_e8 - 1;
        uVar3 = local_e0 + lStack_d8;
        uVar10 = uVar3 & uStack_e8 - 1;
        if (*(longlong *)(local_f0 + uVar10 * 8) == 0) {
          uVar9 = FUN_1e5dd09bee4(0x98);
          *(undefined8 *)(local_f0 + uVar10 * 8) = uVar9;
        }
        FUN_1e5dcd4a1c0(*(undefined8 *)(local_f0 + (uStack_e8 - 1 & uVar3) * 8),local_c8);
        lStack_d8 = lStack_d8 + 1;
      }
      FUN_1e5dcd3d200(local_c8);
      lVar4 = *(longlong *)(lVar6 + 0x70);
    }
    pplVar2 = (longlong **)(lVar6 + 0x50);
    if (pplVar2 != &local_f8) {
      FUN_1e5dcd4a8b0(pplVar2);
      plVar1 = *pplVar2;
      *pplVar2 = local_f8;
      if (local_f8 != (longlong *)0x0) {
        *local_f8 = (longlong)pplVar2;
      }
      if (plVar1 != (longlong *)0x0) {
        *plVar1 = (longlong)&local_f8;
      }
      *(longlong *)(lVar6 + 0x58) = local_f0;
      *(ulonglong *)(lVar6 + 0x60) = uStack_e8;
      *(ulonglong *)(lVar6 + 0x68) = local_e0;
      *(longlong *)(lVar6 + 0x70) = lStack_d8;
      local_f0 = 0;
      uStack_e8 = 0;
      local_e0 = 0;
      lStack_d8 = 0;
      local_f8 = plVar1;
    }
    FUN_1e5dcd3d640(&local_f8);
    FUN_1e5dd0a02d0(lVar6);
    return;
  }
  *(undefined4 *)(lVar6 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

