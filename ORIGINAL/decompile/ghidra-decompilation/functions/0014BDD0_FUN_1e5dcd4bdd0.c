/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4bdd0
 * RVA: 0x14BDD0
 * Ghidra symbol: FUN_1e5dcd4bdd0
 * Signature: undefined FUN_1e5dcd4bdd0(void)
 */

void FUN_1e5dcd4bdd0(undefined8 param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  char cVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  ulonglong local_res18;
  longlong *local_res20;
  undefined1 local_48 [16];
  
  local_res20 = DAT_1e5dd76b530;
  plVar15 = DAT_1e5dd76b530;
  plVar16 = DAT_1e5dd76b528;
  if (DAT_1e5dd76b528 != DAT_1e5dd76b530) {
    do {
      lVar1 = *plVar16;
      uVar10 = FUN_1e5dcc57130(param_1);
      cVar9 = FUN_1e5dcc56eb0(param_1);
      if (cVar9 != '\0') {
        local_res18 = FUN_1e5dcc57130(param_1);
        lVar2 = *(longlong *)(lVar1 + 8);
        plVar12 = (longlong *)
                  ((((local_res18 >> 0x30 & 0xff ^
                     ((((((local_res18 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                         local_res18 >> 8 & 0xff) * 0x100000001b3 ^ local_res18 >> 0x10 & 0xff) *
                        0x100000001b3 ^ local_res18 >> 0x18 & 0xff) * 0x100000001b3 ^
                      local_res18 >> 0x20 & 0xff) * 0x100000001b3 ^ local_res18 >> 0x28 & 0xff) *
                     0x100000001b3) * 0x100000001b3 ^ local_res18 >> 0x38) * 0x100000001b3 &
                   *(ulonglong *)(lVar1 + 0x30)) * 0x10 + *(longlong *)(lVar1 + 0x18));
        lVar11 = plVar12[1];
        if (lVar11 == lVar2) {
LAB_1e5dcd4bf13:
          lVar11 = 0;
        }
        else {
          uVar3 = *(ulonglong *)(lVar11 + 0x10);
          while (local_res18 != uVar3) {
            if (lVar11 == *plVar12) goto LAB_1e5dcd4bf13;
            lVar11 = *(longlong *)(lVar11 + 8);
            uVar3 = *(ulonglong *)(lVar11 + 0x10);
          }
        }
        if (lVar11 == 0) {
          lVar11 = lVar2;
        }
        if (lVar11 != lVar2) {
          plVar12 = (longlong *)FUN_1e5dcd4e9a0(lVar1,local_48,&local_res18);
          puVar4 = *(undefined8 **)(*plVar12 + 0x20);
          for (puVar5 = (undefined8 *)*puVar4; puVar5 != puVar4; puVar5 = (undefined8 *)*puVar5) {
            puVar6 = (undefined8 *)puVar5[7];
            for (puVar7 = (undefined8 *)*puVar6; puVar7 != puVar6; puVar7 = (undefined8 *)*puVar7) {
              FUN_1e5dcc530d0(param_1,*(undefined4 *)(puVar7 + 6));
            }
            plVar15 = local_res20;
          }
        }
      }
      plVar12 = *(longlong **)(lVar1 + 8);
      plVar13 = (longlong *)
                ((((((((((uVar10 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar10 >> 8 & 0xff)
                        * 0x100000001b3 ^ uVar10 >> 0x10 & 0xff) * 0x100000001b3 ^
                      uVar10 >> 0x18 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x20 & 0xff) *
                     0x100000001b3 ^ uVar10 >> 0x28 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x30 & 0xff)
                   * 0x100000001b3 ^ uVar10 >> 0x38) * 0x100000001b3 & *(ulonglong *)(lVar1 + 0x30))
                 * 0x10 + *(longlong *)(lVar1 + 0x18));
      plVar8 = (longlong *)plVar13[1];
      if (plVar8 == plVar12) {
LAB_1e5dcd4c031:
        plVar14 = (longlong *)0x0;
      }
      else {
        uVar3 = plVar8[2];
        plVar14 = plVar8;
        while (uVar10 != uVar3) {
          if (plVar14 == (longlong *)*plVar13) goto LAB_1e5dcd4c031;
          plVar14 = (longlong *)plVar14[1];
          uVar3 = plVar14[2];
        }
      }
      if (plVar14 != (longlong *)0x0) {
        if (plVar8 == plVar14) {
          if ((longlong *)*plVar13 == plVar14) {
            *plVar13 = (longlong)plVar12;
            plVar13[1] = (longlong)plVar12;
          }
          else {
            plVar13[1] = plVar14[1];
          }
        }
        else if ((longlong *)*plVar13 == plVar14) {
          *plVar13 = *plVar14;
        }
        lVar2 = *plVar14;
        *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + -1;
        *(longlong *)plVar14[1] = lVar2;
        *(longlong *)(lVar2 + 8) = plVar14[1];
        FUN_1e5dccf3f70(plVar14 + 3);
        thunk_FUN_1e5dcd2e250(plVar14,0x58);
      }
      plVar16 = plVar16 + 1;
    } while (plVar16 != plVar15);
  }
  return;
}

