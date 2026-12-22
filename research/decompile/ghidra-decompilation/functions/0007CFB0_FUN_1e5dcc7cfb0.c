/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7cfb0
 * RVA: 0x7CFB0
 * Ghidra symbol: FUN_1e5dcc7cfb0
 * Signature: undefined FUN_1e5dcc7cfb0(void)
 */

undefined * FUN_1e5dcc7cfb0(uint *param_1,uint *param_2)

{
  longlong lVar1;
  uint *puVar2;
  undefined8 ***pppuVar3;
  uint uVar4;
  undefined *puVar5;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  bool bVar11;
  uint local_res8;
  uint uStack_64;
  undefined8 ***local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  
  if (*(ulonglong *)(param_1 + 4) == 0) {
    *(ulonglong *)param_2 = CONCAT44(uStack_64,3);
    *(undefined ***)(param_2 + 2) = &PTR_PTR_1e5dd2faa68;
    puVar5 = &DAT_1e5dd2faa00;
  }
  else {
    *param_2 = 0;
    *(undefined ***)(param_2 + 2) = &PTR_PTR_1e5dd2faa68;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 7;
    local_58 = (undefined8 ****)0x0;
    uVar6 = *(ulonglong *)(param_1 + 4);
    if (7 < uVar6) {
      if (0x7ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar6 = uVar6 | 7;
      if (uVar6 < 0x7fffffffffffffff) {
        if (uVar6 < 10) {
          uVar6 = 10;
        }
        uVar9 = uVar6 + 1;
        if (0x7fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
      }
      else {
        uVar9 = 0x7fffffffffffffff;
        uVar6 = 0x7ffffffffffffffe;
      }
      ppppuVar7 = (undefined8 ****)FUN_1e5dcc108e0(uVar9 * 2);
      *(undefined2 *)ppppuVar7 = local_58._0_2_;
      local_58 = ppppuVar7;
      local_40 = uVar6;
    }
    uVar6 = local_40;
    pppuVar3 = local_58;
    local_48 = 0;
    puVar10 = param_1;
    if (7 < *(ulonglong *)(param_1 + 6)) {
      puVar10 = *(uint **)param_1;
    }
    puVar2 = (uint *)((longlong)puVar10 + *(longlong *)(param_1 + 4) * 2);
    for (puVar8 = (uint *)FUN_1e5dcc7a4e0(puVar10,puVar2);
        (puVar8 != puVar2 && (((short)*puVar8 == 0x5c || ((short)*puVar8 == 0x2f))));
        puVar8 = (uint *)((longlong)puVar8 + 2)) {
    }
    if ((((puVar8 != puVar10) &&
         (5 < (longlong)((longlong)puVar2 - (longlong)puVar8 & 0xfffffffffffffffeU))) &&
        ((*puVar8 & 0xffffffdf) - 0x3a0041 < 0x1a)) &&
       (((short)puVar8[1] == 0x5c || ((short)puVar8[1] == 0x2f)))) {
      puVar8 = puVar8 + 1;
    }
    uVar9 = (longlong)puVar8 - (longlong)puVar10 >> 1;
    if (uVar6 < uVar9) {
      FUN_1e5dcc87450(&local_58);
    }
    else {
      ppppuVar7 = &local_58;
      if (7 < uVar6) {
        ppppuVar7 = (undefined8 ****)pppuVar3;
      }
      local_48 = uVar9;
      FUN_1e5dd16b4d0(ppppuVar7,puVar10);
      *(undefined2 *)((longlong)ppppuVar7 + uVar9 * 2) = 0;
    }
    uVar6 = 0;
    local_res8 = 0;
    uVar4 = 0;
    puVar10 = puVar8;
    if (puVar8 != puVar2) {
LAB_1e5dcc7d193:
      do {
        uVar6 = local_48;
        if (((short)*puVar8 == 0x5c) || ((short)*puVar8 == 0x2f)) {
          puVar8 = (uint *)((longlong)puVar8 + 2);
          if (puVar8 != puVar2) goto LAB_1e5dcc7d193;
        }
        for (; ((puVar8 != puVar2 && ((short)*puVar8 != 0x5c)) && ((short)*puVar8 != 0x2f));
            puVar8 = (uint *)((longlong)puVar8 + 2)) {
        }
        uVar9 = (longlong)puVar8 - (longlong)puVar10 >> 1;
        if (local_40 - local_48 < uVar9) {
          FUN_1e5dcc87450(&local_58,uVar9,0,puVar10,uVar9);
        }
        else {
          ppppuVar7 = &local_58;
          if (7 < local_40) {
            ppppuVar7 = (undefined8 ****)local_58;
          }
          lVar1 = local_48 * 2;
          local_48 = uVar9 + local_48;
          FUN_1e5dd16b4d0((longlong)ppppuVar7 + lVar1,puVar10);
          *(undefined2 *)((longlong)ppppuVar7 + (uVar9 + uVar6) * 2) = 0;
        }
        ppppuVar7 = &local_58;
        if (7 < local_40) {
          ppppuVar7 = (undefined8 ****)local_58;
        }
        uVar6 = FUN_1e5dd0a0f98(ppppuVar7);
        uVar4 = (uint)(uVar6 >> 0x20);
        if (uVar4 != 0) {
          if (uVar4 < 0x41) {
            if (((uVar4 != 0x40) && (uVar4 != 2)) && (uVar4 != 3)) {
              bVar11 = uVar4 == 0x35;
LAB_1e5dcc7d272:
              if (!bVar11) {
                local_res8 = uVar4;
              }
            }
          }
          else if (uVar4 != 0x7b) {
            bVar11 = uVar4 == 0x10b;
            goto LAB_1e5dcc7d272;
          }
        }
        puVar10 = puVar8;
      } while (puVar8 != puVar2);
      if ((uVar4 != 0) && (local_res8 != 0)) {
        uVar4 = local_res8;
      }
    }
    *param_2 = uVar4;
    param_2[1] = uStack_64;
    param_2[2] = 0xdd2faa68;
    param_2[3] = 0x1e5;
    if (7 < local_40) {
      if ((0xfff < local_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    puVar5 = (undefined *)(uVar6 & 0xff);
  }
  return puVar5;
}

