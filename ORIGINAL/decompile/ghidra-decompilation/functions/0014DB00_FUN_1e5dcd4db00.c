/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4db00
 * RVA: 0x14DB00
 * Ghidra symbol: FUN_1e5dcd4db00
 * Signature: undefined FUN_1e5dcd4db00(void)
 */

void FUN_1e5dcd4db00(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  char cVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  ulonglong local_res18 [2];
  undefined1 local_48 [16];
  
  uVar10 = FUN_1e5dcc57130(param_2);
  cVar9 = FUN_1e5dcc56eb0(param_2);
  if (cVar9 != '\0') {
    local_res18[0] = FUN_1e5dcc57130(param_2);
    lVar1 = *(longlong *)(param_1 + 8);
    plVar12 = (longlong *)
              ((((local_res18[0] >> 0x30 & 0xff ^
                 ((((((local_res18[0] & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^
                     local_res18[0] >> 8 & 0xff) * 0x100000001b3 ^ local_res18[0] >> 0x10 & 0xff) *
                    0x100000001b3 ^ local_res18[0] >> 0x18 & 0xff) * 0x100000001b3 ^
                  local_res18[0] >> 0x20 & 0xff) * 0x100000001b3 ^ local_res18[0] >> 0x28 & 0xff) *
                 0x100000001b3) * 0x100000001b3 ^ local_res18[0] >> 0x38) * 0x100000001b3 &
               *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18));
    lVar11 = plVar12[1];
    if (lVar11 == lVar1) {
LAB_1e5dcd4dc21:
      lVar11 = 0;
    }
    else {
      uVar2 = *(ulonglong *)(lVar11 + 0x10);
      while (local_res18[0] != uVar2) {
        if (lVar11 == *plVar12) goto LAB_1e5dcd4dc21;
        lVar11 = *(longlong *)(lVar11 + 8);
        uVar2 = *(ulonglong *)(lVar11 + 0x10);
      }
    }
    if (lVar11 == 0) {
      lVar11 = lVar1;
    }
    if (lVar11 != lVar1) {
      plVar12 = (longlong *)FUN_1e5dcd4e9a0(param_1,local_48,local_res18);
      puVar3 = *(undefined8 **)(*plVar12 + 0x20);
      for (puVar4 = (undefined8 *)*puVar3; puVar4 != puVar3; puVar4 = (undefined8 *)*puVar4) {
        puVar5 = (undefined8 *)puVar4[7];
        for (puVar6 = (undefined8 *)*puVar5; puVar6 != puVar5; puVar6 = (undefined8 *)*puVar6) {
          FUN_1e5dcc530d0(param_2,*(undefined4 *)(puVar6 + 6));
        }
      }
    }
  }
  plVar12 = *(longlong **)(param_1 + 8);
  plVar13 = (longlong *)
            ((((((((((uVar10 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar10 >> 8 & 0xff) *
                    0x100000001b3 ^ uVar10 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x18 & 0xff)
                  * 0x100000001b3 ^ uVar10 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x28 & 0xff)
                * 0x100000001b3 ^ uVar10 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar10 >> 0x38) *
              0x100000001b3 & *(ulonglong *)(param_1 + 0x30)) * 0x10 + *(longlong *)(param_1 + 0x18)
            );
  plVar7 = (longlong *)plVar13[1];
  plVar14 = (longlong *)0x0;
  if (plVar7 != plVar12) {
    uVar2 = plVar7[2];
    plVar8 = plVar7;
    while ((plVar14 = plVar8, uVar10 != uVar2 &&
           (plVar14 = (longlong *)0x0, plVar8 != (longlong *)*plVar13))) {
      plVar8 = (longlong *)plVar8[1];
      uVar2 = plVar8[2];
    }
  }
  if (plVar14 != (longlong *)0x0) {
    if (plVar7 == plVar14) {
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
    lVar1 = *plVar14;
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + -1;
    *(longlong *)plVar14[1] = lVar1;
    *(longlong *)(lVar1 + 8) = plVar14[1];
    FUN_1e5dccf3f70(plVar14 + 3);
    thunk_FUN_1e5dcd2e250(plVar14,0x58);
  }
  return;
}

