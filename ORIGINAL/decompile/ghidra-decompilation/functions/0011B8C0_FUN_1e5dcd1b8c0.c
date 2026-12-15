/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b8c0
 * RVA: 0x11B8C0
 * Ghidra symbol: FUN_1e5dcd1b8c0
 * Signature: undefined FUN_1e5dcd1b8c0(void)
 */

undefined8 *
FUN_1e5dcd1b8c0(undefined8 *param_1,undefined8 param_2,longlong param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  puVar15 = (undefined8 *)0x0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  *param_1 = &PTR_FUN_1e5dd267460;
  FUN_1e5dcd14000(param_1 + 4,param_3 + 0x68);
  *param_1 = &PTR_FUN_1e5dd2671e0;
  param_1[4] = &PTR_LAB_1e5dd266d10;
  FUN_1e5dcd0e210(param_1 + 0xe,param_3);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = *param_4;
  param_1[0x23] = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  uVar4 = param_5[1];
  param_1[0x24] = *param_5;
  param_1[0x25] = uVar4;
  param_1[0x26] = param_5[2];
  *(undefined4 *)(param_1 + 0x27) = *(undefined4 *)(param_5 + 3);
  lVar12 = param_1[0x22];
  uVar5 = *(undefined8 *)(lVar12 + 0xd0);
  uVar8 = *(undefined8 *)(lVar12 + 0xd8);
  uVar9 = *(undefined8 *)(lVar12 + 0xe0);
  uVar10 = *(undefined8 *)(lVar12 + 0xe8);
  uVar11 = *(undefined8 *)(lVar12 + 0xf0);
  uVar4 = *(undefined8 *)(lVar12 + 0xf8);
  FUN_1e5dcce27e0(param_1 + 0x34);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0xf;
  *(undefined1 *)(param_1 + 0x43) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0xf;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  puVar16 = param_1 + 0x4d;
  *puVar16 = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  FUN_1e5dccdd950(param_1 + 0x50);
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  param_1[0x57] = 0;
  param_1[0x58] = uVar8;
  param_1[0x59] = uVar9;
  local_48 = (undefined4)uVar10;
  uStack_44 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uStack_40 = (undefined4)uVar11;
  uStack_3c = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(undefined4 *)(param_1 + 0x5a) = local_48;
  *(undefined4 *)((longlong)param_1 + 0x2d4) = uStack_44;
  *(undefined4 *)(param_1 + 0x5b) = uStack_40;
  *(undefined4 *)((longlong)param_1 + 0x2dc) = uStack_3c;
  param_1[0x5c] = uVar4;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  FUN_1e5dcccf3a0(param_1 + 0x5d,uVar5);
  *(undefined2 *)(param_1 + 0x62) = 0;
  llhttp_init(param_1 + 0x28,1,lVar12 + 0x18);
  param_1[0x2e] = param_1 + 0x34;
  FUN_1e5dcce1fc0(param_1 + 99);
  *(undefined1 *)(param_1 + 0x76) = 0;
  uVar6 = *(ulonglong *)(param_1[0x22] + 0x118);
  *(undefined4 *)(param_1 + 0x77) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3bc) = 0;
  plVar7 = param_1 + 0x78;
  *plVar7 = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  lVar12 = *plVar7;
  lVar13 = SUB168(SEXT816(-0x6666666666666667) * SEXT816(lVar12),8);
  uVar14 = (lVar13 >> 4) - (lVar13 >> 0x3f);
  if (uVar6 < uVar14) {
    lVar12 = lVar12 + uVar6 * 0x28;
    for (lVar13 = lVar12; lVar13 != 0; lVar13 = lVar13 + 0x28) {
      FUN_1e5dcd14fe0(lVar13 + 8);
    }
    param_1[0x79] = lVar12;
  }
  else if (uVar14 < uVar6) {
    lVar13 = SUB168(SEXT816(-0x6666666666666667) * SEXT816(lVar12),8);
    if ((ulonglong)((lVar13 >> 4) - (lVar13 >> 0x3f)) < uVar6) {
      FUN_1e5dcd0b1b0(plVar7,uVar6,uVar14,lVar12,puVar16);
    }
    else {
      for (lVar12 = uVar6 - uVar14; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar15 = 0;
        *(undefined4 *)((longlong)puVar15 + 0x22) = 0;
        *(undefined2 *)((longlong)puVar15 + 0x26) = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar15[3] = 0;
        *(undefined2 *)(puVar15 + 4) = 0;
        puVar15 = puVar15 + 5;
      }
      param_1[0x79] = puVar15;
    }
  }
  *(undefined4 *)(param_1 + 0x7d) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x7e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3f4) = uStack_5c;
  param_1[0x7f] = 0;
  FUN_1e5dcd123f0(param_1[0x22],param_1 + 0x80);
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = *(undefined8 *)(param_1[0x22] + 0x10);
  param_1[0x93] = *(undefined8 *)(param_1[0x22] + 0x120);
  plVar7 = (longlong *)param_4[1];
  if (plVar7 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar7 + 1;
    lVar12 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar12 == 1) {
      (**(code **)*plVar7)(plVar7);
      LOCK();
      piVar2 = (int *)((longlong)plVar7 + 0xc);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        (**(code **)(*plVar7 + 8))(plVar7);
      }
    }
  }
  return param_1;
}

