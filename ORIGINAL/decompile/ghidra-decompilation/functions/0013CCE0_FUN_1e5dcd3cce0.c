/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3cce0
 * RVA: 0x13CCE0
 * Ghidra symbol: FUN_1e5dcd3cce0
 * Signature: undefined FUN_1e5dcd3cce0(void)
 */

undefined8 FUN_1e5dcd3cce0(longlong param_1,int *param_2,int *param_3,int *param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  char cVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  undefined1 local_res8 [8];
  int local_res10 [2];
  
  pcVar4 = *(char **)(param_1 + 0xd0);
  piVar6 = local_res10;
  if (param_2 != (int *)0x0) {
    piVar6 = param_2;
  }
  piVar9 = local_res10;
  if (param_3 != (int *)0x0) {
    piVar9 = param_3;
  }
  *(char **)(param_1 + 0xc0) = pcVar4;
  *(char **)(param_1 + 200) = *(char **)(param_1 + 0xd8);
  piVar8 = local_res10;
  if (param_4 != (int *)0x0) {
    piVar8 = param_4;
  }
  if (pcVar4 < *(char **)(param_1 + 0xd8)) {
    cVar7 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *(char **)(param_1 + 0xc0) = pcVar4;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    cVar7 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar7 = **(char **)(param_1 + 0xc0);
    pcVar4 = *(char **)(param_1 + 0xc0) + 1;
    *(char **)(param_1 + 0xc0) = pcVar4;
  }
  if (pcVar4 < *(char **)(param_1 + 200)) {
    cVar5 = *pcVar4;
    *(char **)(param_1 + 0xc0) = pcVar4 + 1;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    cVar5 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar5 = **(char **)(param_1 + 0xc0);
    *(char **)(param_1 + 0xc0) = *(char **)(param_1 + 0xc0) + 1;
  }
  if ((cVar7 == 'P') && ((byte)(cVar5 - 0x35U) < 2)) {
    iVar2 = 1;
    if (cVar5 == '6') {
      iVar2 = 3;
    }
    *piVar8 = iVar2;
    puVar1 = *(undefined1 **)(param_1 + 0xc0);
    if (puVar1 < *(undefined1 **)(param_1 + 200)) {
      local_res8[0] = *puVar1;
      *(undefined1 **)(param_1 + 0xc0) = puVar1 + 1;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      local_res8[0] = 0;
    }
    else {
      FUN_1e5dcd2ef60(param_1);
      local_res8[0] = **(undefined1 **)(param_1 + 0xc0);
      *(undefined1 **)(param_1 + 0xc0) = *(undefined1 **)(param_1 + 0xc0) + 1;
    }
    FUN_1e5dcd3ca10(param_1,local_res8);
    iVar2 = FUN_1e5dcd3cc00(param_1,local_res8);
    *piVar6 = iVar2;
    if (iVar2 != 0) {
      FUN_1e5dcd3ca10(param_1,local_res8);
      iVar2 = FUN_1e5dcd3cc00(param_1,local_res8);
      *piVar9 = iVar2;
      if (iVar2 != 0) {
        FUN_1e5dcd3ca10(param_1,local_res8);
        iVar2 = FUN_1e5dcd3cc00(param_1,local_res8);
        if (iVar2 < 0x10000) {
          uVar3 = 8;
          if (0xff < iVar2) {
            uVar3 = 0x10;
          }
          return uVar3;
        }
      }
    }
  }
  else {
    *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xd0);
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0xd8);
  }
  return 0;
}

