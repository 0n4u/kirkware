/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd22130
 * RVA: 0x122130
 * Ghidra symbol: FUN_1e5dcd22130
 * Signature: undefined FUN_1e5dcd22130(void)
 */

void FUN_1e5dcd22130(undefined8 param_1,longlong param_2,undefined8 *param_3,undefined4 param_4,
                    undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  LPVOID pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong *plVar16;
  int *piVar17;
  undefined4 extraout_XMM0_Da;
  undefined4 local_468 [256];
  ulonglong local_68;
  longlong local_60;
  
  pvVar8 = TlsGetValue(DAT_1e5dd76e6f4);
  plVar11 = (longlong *)0x0;
  plVar13 = plVar11;
  if (pvVar8 != (LPVOID)0x0) {
    plVar13 = *(longlong **)((longlong)pvVar8 + 8);
  }
  puVar9 = (undefined8 *)FUN_1e5dccfe090(extraout_XMM0_Da,plVar13,0x288);
  plVar13 = *(longlong **)(param_2 + 0x18);
  plVar16 = plVar11;
  if (plVar13 != (longlong *)0x0) {
    plVar11 = *(longlong **)(param_2 + 0x10);
    LOCK();
    *(int *)((longlong)plVar13 + 0xc) = *(int *)((longlong)plVar13 + 0xc) + 1;
    UNLOCK();
    plVar16 = plVar13;
  }
  puVar9[4] = 0;
  puVar9[5] = FUN_1e5dcd22ba0;
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  puVar9[3] = 0;
  *(undefined4 *)(puVar9 + 6) = 0;
  puVar9[7] = 0;
  puVar9[8] = 0;
  if (plVar16 == (longlong *)0x0) {
    piVar17 = (int *)0xc;
  }
  else {
    puVar9[7] = plVar11;
    puVar9[8] = plVar16;
    piVar17 = (int *)((longlong)plVar16 + 0xc);
    LOCK();
    *piVar17 = *piVar17 + 1;
    UNLOCK();
  }
  lVar14 = 2;
  puVar10 = param_3;
  puVar12 = puVar9 + 9;
  do {
    uVar6 = puVar10[1];
    *puVar12 = *puVar10;
    puVar12[1] = uVar6;
    uVar6 = puVar10[3];
    puVar12[2] = puVar10[2];
    puVar12[3] = uVar6;
    uVar6 = puVar10[5];
    puVar12[4] = puVar10[4];
    puVar12[5] = uVar6;
    uVar6 = puVar10[7];
    puVar12[6] = puVar10[6];
    puVar12[7] = uVar6;
    uVar6 = puVar10[9];
    puVar12[8] = puVar10[8];
    puVar12[9] = uVar6;
    uVar6 = puVar10[0xb];
    puVar12[10] = puVar10[10];
    puVar12[0xb] = uVar6;
    uVar3 = *(undefined4 *)((longlong)puVar10 + 100);
    uVar4 = *(undefined4 *)(puVar10 + 0xd);
    uVar5 = *(undefined4 *)((longlong)puVar10 + 0x6c);
    *(undefined4 *)(puVar12 + 0xc) = *(undefined4 *)(puVar10 + 0xc);
    *(undefined4 *)((longlong)puVar12 + 100) = uVar3;
    *(undefined4 *)(puVar12 + 0xd) = uVar4;
    *(undefined4 *)((longlong)puVar12 + 0x6c) = uVar5;
    puVar1 = puVar12 + 0x10;
    uVar3 = *(undefined4 *)((longlong)puVar10 + 0x74);
    uVar4 = *(undefined4 *)(puVar10 + 0xf);
    uVar5 = *(undefined4 *)((longlong)puVar10 + 0x7c);
    *(undefined4 *)(puVar12 + 0xe) = *(undefined4 *)(puVar10 + 0xe);
    *(undefined4 *)((longlong)puVar12 + 0x74) = uVar3;
    *(undefined4 *)(puVar12 + 0xf) = uVar4;
    *(undefined4 *)((longlong)puVar12 + 0x7c) = uVar5;
    puVar10 = puVar10 + 0x10;
    lVar14 = lVar14 + -1;
    puVar12 = puVar1;
  } while (lVar14 != 0);
  *puVar1 = *puVar10;
  FUN_1e5dcd23400(puVar9 + 0x2a,param_5);
  FUN_1e5dcd228a0(puVar9 + 0x41,puVar9 + 0x2a,param_6);
  if (plVar16 != (longlong *)0x0) {
    LOCK();
    iVar2 = *piVar17;
    *piVar17 = *piVar17 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      (**(code **)(*plVar16 + 8))(plVar16);
    }
  }
  local_68 = 0;
  local_60 = 0;
  puVar10 = param_3 + param_3[0x20] * 2;
  uVar15 = local_68;
  while ((local_68 = uVar15, param_3 != puVar10 && (uVar15 < 0x40))) {
    uVar3 = *(undefined4 *)((longlong)param_3 + 4);
    local_468[uVar15 * 4 + 2] = *(undefined4 *)param_3;
    local_468[uVar15 * 4 + 3] = uVar3;
    lVar14 = param_3[1];
    local_468[uVar15 * 4] = (int)lVar14;
    local_60 = local_60 + lVar14;
    param_3 = param_3 + 2;
    uVar15 = local_68 + 1;
  }
  if (((*(byte *)(param_2 + 8) & 0x10) == 0) || (local_60 != 0)) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  FUN_1e5dccd8a90(param_1,param_2,local_468,uVar15,param_4,uVar7,puVar9);
  return;
}

