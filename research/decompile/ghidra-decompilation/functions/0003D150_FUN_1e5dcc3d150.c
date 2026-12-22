/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3d150
 * RVA: 0x3D150
 * Ghidra symbol: FUN_1e5dcc3d150
 * Signature: undefined FUN_1e5dcc3d150(void)
 */

void FUN_1e5dcc3d150(longlong param_1,undefined8 param_2,longlong param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 ***pppuVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  undefined8 ****ppppuVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined1 local_res8 [8];
  undefined8 ***local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  
  if (param_1 != 0) {
    uVar10 = 0;
    uVar8 = FUN_1e5dcc57130(param_2);
    uVar13 = 0xcbf29ce484222325;
    uVar17 = ((((((((uVar8 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar8 >> 8 & 0xff) *
                   0x100000001b3 ^ uVar8 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar8 >> 0x18 & 0xff) *
                 0x100000001b3 ^ uVar8 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar8 >> 0x28 & 0xff) *
               0x100000001b3 ^ uVar8 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar8 >> 0x38) *
             0x100000001b3 & *(ulonglong *)(param_1 + 0x30);
    lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 8 + uVar17 * 0x10);
    lVar16 = *(longlong *)(param_1 + 8);
    if (lVar15 == lVar16) {
LAB_1e5dcc3d258:
      lVar15 = 0;
    }
    else {
      uVar2 = *(ulonglong *)(lVar15 + 0x10);
      while (uVar8 != uVar2) {
        if (lVar15 == *(longlong *)(*(longlong *)(param_1 + 0x18) + uVar17 * 0x10))
        goto LAB_1e5dcc3d258;
        lVar15 = *(longlong *)(lVar15 + 8);
        uVar2 = *(ulonglong *)(lVar15 + 0x10);
      }
    }
    if (lVar15 == 0) {
      lVar15 = lVar16;
    }
    if (lVar15 != lVar16) {
      local_88 = (undefined8 ****)0x0;
      uStack_80 = 0;
      local_78 = 0;
      local_70 = 0;
      lVar16 = -1;
      do {
        lVar16 = lVar16 + 1;
      } while (*(char *)(lVar16 + param_3) != '\0');
      FUN_1e5dcc0ca90(&local_88,param_3);
      uVar17 = local_70;
      uVar8 = local_78;
      pppuVar5 = local_88;
      ppppuVar11 = &local_88;
      if (0xf < local_70) {
        ppppuVar11 = (undefined8 ****)local_88;
      }
      if (local_78 != 0) {
        do {
          uVar13 = (uVar13 ^ *(byte *)((longlong)ppppuVar11 + uVar10)) * 0x100000001b3;
          uVar10 = uVar10 + 1;
        } while (uVar10 < local_78);
      }
      uVar13 = *(ulonglong *)(lVar15 + 0x48) & uVar13;
      lVar16 = *(longlong *)(*(longlong *)(lVar15 + 0x30) + 8 + uVar13 * 0x10);
      lVar3 = *(longlong *)(lVar15 + 0x20);
      if (lVar16 != lVar3) {
        lVar4 = *(longlong *)(*(longlong *)(lVar15 + 0x30) + uVar13 * 0x10);
        while( true ) {
          puVar9 = (undefined8 *)(lVar16 + 0x10);
          if (0xf < *(ulonglong *)(lVar16 + 0x28)) {
            puVar9 = (undefined8 *)*puVar9;
          }
          ppppuVar11 = &local_88;
          if (0xf < uVar17) {
            ppppuVar11 = (undefined8 ****)pppuVar5;
          }
          if ((uVar8 == *(ulonglong *)(lVar16 + 0x20)) &&
             ((uVar8 == 0 || (iVar6 = memcmp(ppppuVar11,puVar9,uVar8), iVar6 == 0))))
          goto LAB_1e5dcc3d354;
          if (lVar16 == lVar4) break;
          lVar16 = *(longlong *)(lVar16 + 8);
        }
      }
      lVar16 = 0;
LAB_1e5dcc3d354:
      if (lVar16 == 0) {
        lVar16 = lVar3;
      }
      if (0xf < uVar17) {
        ppppuVar11 = (undefined8 ****)pppuVar5;
        if ((0xfff < uVar17 + 1) &&
           (ppppuVar11 = (undefined8 ****)pppuVar5[-1],
           0x1f < (ulonglong)((longlong)pppuVar5 + (-8 - (longlong)ppppuVar11)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(ppppuVar11);
      }
      if (lVar16 != *(longlong *)(lVar15 + 0x20)) {
        plVar14 = (longlong *)**(longlong **)(lVar16 + 0x38);
        if (plVar14 != *(longlong **)(lVar16 + 0x38)) {
          do {
            uVar1 = *(undefined4 *)(plVar14 + 6);
            uVar7 = (*DAT_1e5dd3ea140)(param_2);
            FUN_1e5dcc55970(param_2,uVar1);
            (*DAT_1e5dd3ea168)(param_2,param_4);
            iVar6 = FUN_1e5dcc55730(param_2,1,1);
            if (iVar6 == 0) {
              FUN_1e5dcc3c9e0(param_2);
              (*DAT_1e5dd3ea148)(param_2,uVar7);
              plVar14 = (longlong *)*plVar14;
            }
            else {
              FUN_1e5dcc557e0(&local_68,param_2,0xffffffff);
              (*DAT_1e5dd3ea148)(param_2,uVar7);
              FUN_1e5dcc530d0(param_2,uVar1);
              puVar9 = (undefined8 *)FUN_1e5dcc3ddb0(lVar16 + 0x30,local_res8);
              plVar14 = (longlong *)*puVar9;
              puVar12 = &local_68;
              if (0xf < uStack_50) {
                puVar12 = (undefined1 *)CONCAT71(uStack_67,local_68);
              }
              FUN_1e5dce7cd20(puVar12,2);
              if (0xf < uStack_50) {
                if ((0xfff < uStack_50 + 1) &&
                   (0x1f < (CONCAT71(uStack_67,local_68) -
                           *(longlong *)(CONCAT71(uStack_67,local_68) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250();
              }
              local_58 = 0;
              uStack_50 = 0xf;
              local_68 = 0;
            }
          } while (plVar14 != *(undefined8 **)(lVar16 + 0x38));
        }
      }
    }
  }
  return;
}

