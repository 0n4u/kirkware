/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cecb4
 * RVA: 0x4CECB4
 * Ghidra symbol: FUN_1e5dd0cecb4
 * Signature: undefined FUN_1e5dd0cecb4(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd0cecb4(uint param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  byte bVar7;
  code *pcVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  undefined4 local_res10;
  longlong *plVar11;
  
  plVar11 = (longlong *)0x0;
  plVar10 = (longlong *)0x0;
  local_res10 = 0;
  bVar1 = true;
  if (param_1 == 2) {
LAB_1e5dd0ced0b:
    if (param_1 == 2) {
      puVar9 = (ulonglong *)&DAT_1e5dd3e5890;
    }
    else if (param_1 == 6) {
LAB_1e5dd0cedad:
      puVar9 = &DAT_1e5dd3e58a0;
      plVar10 = plVar11;
    }
    else if (param_1 == 0xf) {
      puVar9 = (ulonglong *)&DAT_1e5dd3e58a8;
    }
    else if (param_1 == 0x15) {
      puVar9 = (ulonglong *)&DAT_1e5dd3e5898;
      plVar10 = plVar11;
    }
    else {
      if (param_1 == 0x16) goto LAB_1e5dd0cedad;
      puVar9 = (ulonglong *)0x0;
      plVar10 = plVar11;
    }
  }
  else {
    if (param_1 != 4) {
      if (param_1 != 6) {
        if ((param_1 == 8) || (param_1 == 0xb)) goto LAB_1e5dd0ced3b;
        if ((param_1 != 0xf) && ((param_1 != 0x15 && (param_1 != 0x16)))) goto LAB_1e5dd0ced8d;
      }
      goto LAB_1e5dd0ced0b;
    }
LAB_1e5dd0ced3b:
    plVar10 = (longlong *)FUN_1e5dd0de918();
    if (plVar10 == (longlong *)0x0) {
      return 0xffffffff;
    }
    lVar5 = *plVar10;
    lVar3 = lVar5 + 0xc0;
    for (; lVar5 != lVar3; lVar5 = lVar5 + 0x10) {
      if (*(uint *)(lVar5 + 4) == param_1) goto LAB_1e5dd0ced88;
    }
    lVar5 = 0;
LAB_1e5dd0ced88:
    if (lVar5 == 0) {
LAB_1e5dd0ced8d:
      puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar2 = 0x16;
      FUN_1e5dd0c1fd4();
      return 0xffffffff;
    }
    puVar9 = (ulonglong *)(lVar5 + 8);
    bVar1 = false;
  }
  lVar5 = 0;
  if (bVar1) {
    __acrt_lock(3);
  }
  pcVar8 = (code *)*puVar9;
  if (bVar1) {
    bVar7 = (byte)DAT_1e5dd2f8b80 & 0x3f;
    pcVar8 = (code *)(((ulonglong)pcVar8 ^ DAT_1e5dd2f8b80) >> bVar7 |
                     ((ulonglong)pcVar8 ^ DAT_1e5dd2f8b80) << 0x40 - bVar7);
  }
  if (pcVar8 == (code *)0x1) goto LAB_1e5dd0cee96;
  if (pcVar8 == (code *)0x0) {
    if (bVar1) {
      __acrt_unlock(3);
    }
    FUN_1e5dd0d37cc(3);
    pcVar8 = (code *)swi(3);
    uVar6 = (*pcVar8)();
    return uVar6;
  }
  if ((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) {
    lVar5 = plVar10[1];
    plVar10[1] = 0;
    if (param_1 == 8) {
      lVar3 = FUN_1e5dd0de8b8();
      local_res10 = *(undefined4 *)(lVar3 + 0x10);
      lVar3 = FUN_1e5dd0de8b8();
      *(undefined4 *)(lVar3 + 0x10) = 0x8c;
      goto LAB_1e5dd0cee4e;
    }
  }
  else {
LAB_1e5dd0cee4e:
    if (param_1 == 8) {
      lVar3 = *plVar10;
      for (lVar4 = lVar3 + 0x30; lVar4 != lVar3 + 0xc0; lVar4 = lVar4 + 0x10) {
        *(undefined8 *)(lVar4 + 8) = 0;
      }
      goto LAB_1e5dd0cee96;
    }
  }
  *puVar9 = DAT_1e5dd2f8b80;
LAB_1e5dd0cee96:
  if (bVar1) {
    __acrt_unlock(3);
  }
  if (pcVar8 != (code *)0x1) {
    if (param_1 == 8) {
      lVar3 = FUN_1e5dd0de8b8();
      (*pcVar8)(8,*(undefined4 *)(lVar3 + 0x10));
    }
    else {
      (*pcVar8)(param_1);
    }
    if (((param_1 < 0xc) && ((0x910U >> (param_1 & 0x1f) & 1) != 0)) &&
       (plVar10[1] = lVar5, param_1 == 8)) {
      lVar5 = FUN_1e5dd0de8b8();
      *(undefined4 *)(lVar5 + 0x10) = local_res10;
    }
  }
  return 0;
}

