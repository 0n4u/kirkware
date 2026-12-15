/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd029640
 * RVA: 0x429640
 * Ghidra symbol: FUN_1e5dd029640
 * Signature: undefined FUN_1e5dd029640(void)
 */

undefined8 FUN_1e5dd029640(longlong param_1,longlong param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  
  if (*(char *)(param_1 + 0x1359) == '\0') {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0xc90));
    lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(*(undefined8 *)(param_2 + 0x68));
    *(longlong *)(param_1 + 0xc90) = lVar3;
    if (lVar3 == 0) {
      return 0x1b;
    }
    *(undefined4 *)(param_1 + 0xc98) = *(undefined4 *)(param_2 + 0x7cc);
    *(undefined4 *)(param_1 + 0xc9c) = *(undefined4 *)(*(longlong *)(param_2 + 0x3e0) + 0x94);
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1308));
  *(undefined8 *)(param_1 + 0x1308) = 0;
  lVar3 = FUN_1e5dd032ca0(param_1,&DAT_1e5dd267ec0,4);
  if ((lVar3 != 0) &&
     ((*(char *)(param_1 + 0x1359) == '\0' ||
      (iVar2 = FUN_1e5dcfe83b0(*(undefined8 *)(param_1 + 0xc90),*(undefined8 *)(param_2 + 0x68)),
      iVar2 != 0)))) {
    pcVar4 = (char *)FUN_1e5dd027c20(lVar3);
    if (pcVar4 == (char *)0x0) {
      return 0x1b;
    }
    if (*pcVar4 == '\0') {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(pcVar4);
    }
    else {
      if (*pcVar4 == '[') {
        lVar8 = -1;
        do {
          lVar9 = lVar8;
          lVar8 = lVar9 + 1;
        } while (pcVar4[lVar8] != '\0');
        FUN_1e5dd16b4d0(pcVar4,pcVar4 + 1,lVar9);
        uVar7 = 0x5d;
      }
      else {
        uVar7 = 0x3a;
      }
      puVar5 = (undefined1 *)FUN_1e5dd0bdd7c(pcVar4,uVar7);
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1310));
      *(char **)(param_1 + 0x1310) = pcVar4;
    }
    iVar2 = FUN_1e5dcfe83b0("Host:",lVar3);
    if (iVar2 == 0) {
      lVar3 = FUN_1e5dcfe99d0("Host:%s\r\n",lVar3 + 5);
      *(longlong *)(param_1 + 0x1308) = lVar3;
      if (lVar3 == 0) {
        return 0x1b;
      }
    }
    return 0;
  }
  uVar1 = *(uint *)(*(longlong *)(param_2 + 1000) + 0x94);
  if ((((uVar1 & 2) == 0) || (*(int *)(param_2 + 0x7cc) != 0x1bb)) &&
     (((uVar1 & 1) == 0 || (*(int *)(param_2 + 0x7cc) != 0x50)))) {
    puVar6 = &DAT_1e5dd243c45;
    puVar5 = &DAT_1e5dd243c45;
    if (*(char *)(param_2 + 0x3c2) != '\0') {
      puVar5 = &DAT_1e5dd263ff0;
      puVar6 = &DAT_1e5dd262254;
    }
    lVar3 = FUN_1e5dcfe99d0("Host: %s%s%s:%d\r\n",puVar6,*(undefined8 *)(param_2 + 0x68),puVar5,
                            *(undefined4 *)(param_2 + 0x7cc));
  }
  else {
    puVar6 = &DAT_1e5dd243c45;
    puVar5 = &DAT_1e5dd243c45;
    if (*(char *)(param_2 + 0x3c2) != '\0') {
      puVar5 = &DAT_1e5dd263ff0;
      puVar6 = &DAT_1e5dd262254;
    }
    lVar3 = FUN_1e5dcfe99d0("Host: %s%s%s\r\n",puVar6,*(undefined8 *)(param_2 + 0x68),puVar5);
  }
  *(longlong *)(param_1 + 0x1308) = lVar3;
  if (lVar3 == 0) {
    return 0x1b;
  }
  return 0;
}

