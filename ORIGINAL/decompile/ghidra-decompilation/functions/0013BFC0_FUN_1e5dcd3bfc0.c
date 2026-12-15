/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3bfc0
 * RVA: 0x13BFC0
 * Ghidra symbol: FUN_1e5dcd3bfc0
 * Signature: undefined FUN_1e5dcd3bfc0(void)
 */

longlong FUN_1e5dcd3bfc0(longlong param_1,longlong param_2)

{
  int iVar1;
  char *pcVar2;
  ulonglong uVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  
  pcVar2 = *(char **)(param_1 + 0xc0);
  uVar3 = 0;
  uVar6 = uVar3;
  if (pcVar2 < *(char **)(param_1 + 200)) {
    cVar4 = *pcVar2;
    *(char **)(param_1 + 0xc0) = pcVar2 + 1;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    cVar4 = '\0';
  }
  else {
    FUN_1e5dcd2ef60();
    cVar4 = **(char **)(param_1 + 0xc0);
    *(char **)(param_1 + 0xc0) = *(char **)(param_1 + 0xc0) + 1;
  }
LAB_1e5dcd3c033:
  uVar5 = (uint)uVar6;
  if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3c051:
    if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) goto LAB_1e5dcd3c11e;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x30) != 0) goto LAB_1e5dcd3c051;
      goto LAB_1e5dcd3c11e;
    }
  }
  if (cVar4 == '\n') goto LAB_1e5dcd3c11e;
  *(char *)(param_2 + uVar3) = cVar4;
  uVar5 = uVar5 + 1;
  uVar6 = (ulonglong)uVar5;
  uVar3 = uVar3 + 1;
  if (uVar3 != 0x3ff) {
    pcVar2 = *(char **)(param_1 + 0xc0);
    if (pcVar2 < *(char **)(param_1 + 200)) {
      cVar4 = *pcVar2;
      *(char **)(param_1 + 0xc0) = pcVar2 + 1;
    }
    else if (*(int *)(param_1 + 0x30) == 0) {
      cVar4 = '\0';
    }
    else {
      FUN_1e5dcd2ef60(param_1);
      cVar4 = **(char **)(param_1 + 0xc0);
      *(char **)(param_1 + 0xc0) = *(char **)(param_1 + 0xc0) + 1;
    }
    goto LAB_1e5dcd3c033;
  }
LAB_1e5dcd3c0d7:
  do {
    if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3c0f1:
      if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) goto LAB_1e5dcd3c11e;
      pcVar2 = *(char **)(param_1 + 0xc0);
    }
    else {
      iVar1 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 0x30) != 0) goto LAB_1e5dcd3c0f1;
        goto LAB_1e5dcd3c11e;
      }
      pcVar2 = *(char **)(param_1 + 0xc0);
      if (*(char **)(param_1 + 200) <= pcVar2) {
        if (*(int *)(param_1 + 0x30) == 0) goto LAB_1e5dcd3c0d7;
        FUN_1e5dcd2ef60(param_1);
        pcVar2 = *(char **)(param_1 + 0xc0);
      }
    }
    cVar4 = *pcVar2;
    *(char **)(param_1 + 0xc0) = pcVar2 + 1;
    if (cVar4 == '\n') {
LAB_1e5dcd3c11e:
      *(undefined1 *)((int)uVar5 + param_2) = 0;
      return param_2;
    }
  } while( true );
}

