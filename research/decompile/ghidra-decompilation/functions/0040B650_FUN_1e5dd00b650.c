/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00b650
 * RVA: 0x40B650
 * Ghidra symbol: FUN_1e5dd00b650
 * Signature: undefined FUN_1e5dd00b650(void)
 */

ulonglong FUN_1e5dd00b650(longlong param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  uint *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  puVar1 = *(uint **)(param_1 + 0x10);
  uVar12 = 0;
  uVar14 = 0;
  if (*(char *)(param_1 + 0x24) != '\0') {
    *param_4 = 1;
    return 0;
  }
  *param_4 = 0;
  puVar8 = (undefined8 *)FUN_1e5dd010ae0(&local_48);
  uVar7 = *puVar1;
  uVar15 = *puVar8;
  uVar5 = puVar8[1];
  if (uVar7 == 0) {
    FUN_1e5dcfe91e0(param_2,param_1,"connect, init");
    *(undefined8 *)(puVar1 + 4) = uVar15;
    *(undefined8 *)(puVar1 + 6) = uVar5;
    FUN_1e5dd00c430(puVar1 + 10,param_1,param_2,
                    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7de));
    if (1 < *(ulonglong *)(puVar1 + 0x26)) {
      FUN_1e5dcff9af0(param_2,puVar1[0x28],0xe);
      FUN_1e5dcfe91e0(param_2,param_1,"set expire for starting next baller in %ums",puVar1[0x28]);
    }
    *puVar1 = 1;
  }
  else if (uVar7 != 1) {
    if (uVar7 == 2) {
      *(undefined1 *)(param_1 + 0x24) = 1;
      *param_4 = 1;
    }
    else {
      uVar14 = uVar12;
      if (uVar7 == 3) {
        uVar14 = (ulonglong)puVar1[8];
        *(undefined1 *)(param_1 + 0x24) = 0;
        *param_4 = 0;
      }
    }
    goto LAB_1e5dd00b9dc;
  }
  lVar2 = *(longlong *)(puVar1 + 0xc);
  uVar13 = uVar12;
  if ((lVar2 != 0) && (uVar13 = uVar14, puVar1[0xe] == 0)) {
    uVar3 = *(undefined8 *)(param_1 + 8);
    *(longlong *)(param_1 + 8) = lVar2;
    uVar7 = FUN_1e5dd002160(lVar2,param_2,0,param_4);
    puVar1[0xe] = uVar7;
    *(undefined8 *)(puVar1 + 0xc) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar3;
    uVar7 = puVar1[0xe];
    uVar13 = (ulonglong)uVar7;
    if ((uVar7 == 0) && (*param_4 != 0)) {
      uVar7 = FUN_1e5dd00c170(param_1,param_2,puVar1 + 10);
      uVar14 = (ulonglong)uVar7;
      goto LAB_1e5dd00b9dc;
    }
  }
  uVar14 = uVar13;
  lVar2 = *(longlong *)(param_1 + 0x10);
  if ((*(ulonglong *)(lVar2 + 0x98) < 2) || (*(longlong *)(lVar2 + 0x68) != 0))
  goto LAB_1e5dd00b8e9;
  if (*(int *)(lVar2 + 0x38) == 0) {
    local_58 = *(undefined4 *)(lVar2 + 0x10);
    uStack_54 = *(undefined4 *)(lVar2 + 0x14);
    uStack_50 = *(undefined4 *)(lVar2 + 0x18);
    uStack_4c = *(undefined4 *)(lVar2 + 0x1c);
    local_48 = uVar15;
    uStack_40 = uVar5;
    lVar9 = FUN_1e5dd010b70(&local_48,&local_58);
    if ((longlong)(ulonglong)*(uint *)(lVar2 + 0xa4) <= lVar9) {
      uVar15 = *(undefined8 *)(lVar2 + 0x60);
      FUN_1e5dcfe91e0(param_2,param_1,"hard timeout of %dms reached, starting %s",
                      (ulonglong)*(uint *)(lVar2 + 0xa4),uVar15);
      uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
      goto LAB_1e5dd00b8b8;
    }
    if ((longlong)(ulonglong)*(uint *)(lVar2 + 0xa0) <= lVar9) {
      plVar4 = *(longlong **)(lVar2 + 0x30);
      if ((plVar4 != (longlong *)0x0) && (*(int *)(lVar2 + 0x50) < 0)) {
        uVar16 = 0;
        (**(code **)(*plVar4 + 0x70))(plVar4,param_2,2,lVar2 + 0x50,0);
      }
      if (*(int *)(lVar2 + 0x50) < 0) {
        uVar15 = *(undefined8 *)(lVar2 + 0x28);
        FUN_1e5dcfe91e0(param_2,param_1,
                        "soft timeout of %dms reached, %s has not seen any data, starting %s",
                        *(undefined4 *)(lVar2 + 0xa0),uVar15,*(undefined8 *)(lVar2 + 0x60));
        uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
        goto LAB_1e5dd00b8b8;
      }
      FUN_1e5dcff9af0(param_2,(ulonglong)*(uint *)(lVar2 + 0xa4) - lVar9,0xe);
    }
  }
  else {
    uVar15 = *(undefined8 *)(lVar2 + 0x60);
    FUN_1e5dcfe91e0(param_2,param_1,
                    "all previous ballers have failed, time to start baller %zu [%s]",1,uVar15);
    uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
LAB_1e5dd00b8b8:
    FUN_1e5dd00c430(puVar1 + 0x18,param_1,param_2,
                    *(undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x7de));
  }
LAB_1e5dd00b8e9:
  if (((1 < *(ulonglong *)(puVar1 + 0x26)) && (*(longlong *)(puVar1 + 0x1a) != 0)) &&
     (puVar1[0x1c] == 0)) {
    FUN_1e5dcfe91e0(param_2,param_1,"connect, check %s",*(undefined8 *)(puVar1 + 0x18));
    uVar7 = FUN_1e5dd00c3d0(puVar1 + 0x18,param_1,param_2,param_4);
    uVar14 = (ulonglong)uVar7;
    if ((uVar7 == 0) && (*param_4 != 0)) {
      uVar7 = FUN_1e5dd00c170(param_1,param_2,puVar1 + 0x18);
      uVar14 = (ulonglong)uVar7;
      goto LAB_1e5dd00b9dc;
    }
  }
  puVar11 = puVar1;
  uVar6 = uVar12;
  for (uVar13 = *(ulonglong *)(puVar1 + 0x26); uVar13 != 0; uVar13 = uVar13 - 1) {
    puVar11 = puVar11 + 0xe;
    uVar10 = uVar6 + 1;
    if (*puVar11 == 0) {
      uVar10 = uVar6;
    }
    uVar6 = uVar10;
  }
  if (uVar6 == *(ulonglong *)(puVar1 + 0x26)) {
    FUN_1e5dcfe91e0(param_2,param_1,"connect, all failed");
    puVar11 = puVar1;
    if (*(ulonglong *)(puVar1 + 0x26) == 0) {
LAB_1e5dd00b9bd:
      *puVar1 = 3;
    }
    else {
      do {
        uVar7 = puVar11[0xe];
        if (uVar7 != 0) {
          uVar14 = (ulonglong)uVar7;
          goto LAB_1e5dd00b9bd;
        }
        uVar12 = uVar12 + 1;
        puVar11 = puVar11 + 0xe;
      } while (uVar12 < *(ulonglong *)(puVar1 + 0x26));
      *puVar1 = 3;
    }
  }
  else {
    uVar14 = 0;
    *param_4 = 0;
  }
LAB_1e5dd00b9dc:
  FUN_1e5dcfe91e0(param_2,param_1,"connect -> %d, done=%d",uVar14,CONCAT44(uVar16,(uint)*param_4));
  return uVar14;
}

