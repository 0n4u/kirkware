/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3ca10
 * RVA: 0x13CA10
 * Ghidra symbol: FUN_1e5dcd3ca10
 * Signature: undefined FUN_1e5dcd3ca10(void)
 */

void FUN_1e5dcd3ca10(longlong param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  
LAB_1e5dcd3ca46:
  if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3ca6f:
    if (*(ulonglong *)(param_1 + 0xc0) < *(ulonglong *)(param_1 + 200)) {
LAB_1e5dcd3ca77:
      if ((*param_2 == ' ') || ((byte)(*param_2 - 9U) < 5)) {
        pcVar1 = *(char **)(param_1 + 0xc0);
        if (pcVar1 < *(char **)(param_1 + 200)) {
          cVar3 = *pcVar1;
          *(char **)(param_1 + 0xc0) = pcVar1 + 1;
        }
        else if (*(int *)(param_1 + 0x30) == 0) {
          cVar3 = '\0';
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          cVar3 = **(char **)(param_1 + 0xc0);
          *(char **)(param_1 + 0xc0) = *(char **)(param_1 + 0xc0) + 1;
        }
        *param_2 = cVar3;
        goto LAB_1e5dcd3ca46;
      }
    }
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x20))();
    if (iVar2 == 0) goto LAB_1e5dcd3ca77;
    if (*(int *)(param_1 + 0x30) != 0) goto LAB_1e5dcd3ca6f;
  }
  if (*(longlong *)(param_1 + 0x10) != 0) {
    iVar2 = (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x28));
    if (iVar2 == 0) goto LAB_1e5dcd3cb11;
    if (*(int *)(param_1 + 0x30) == 0) {
      return;
    }
  }
  if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) {
    return;
  }
LAB_1e5dcd3cb11:
  if (*param_2 != '#') {
    return;
  }
LAB_1e5dcd3cb20:
  if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3cb64:
    if (*(ulonglong *)(param_1 + 200) <= *(ulonglong *)(param_1 + 0xc0)) goto LAB_1e5dcd3ca46;
  }
  else {
    iVar2 = (**(code **)(param_1 + 0x20))();
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x30) != 0) goto LAB_1e5dcd3cb64;
      goto LAB_1e5dcd3ca46;
    }
  }
  puVar4 = (undefined8 *)(param_1 + 0xc0);
  if ((*param_2 == '\n') || (*param_2 == '\r')) goto LAB_1e5dcd3ca46;
  pcVar1 = (char *)*puVar4;
  if (pcVar1 < *(char **)(param_1 + 200)) {
    *param_2 = *pcVar1;
    *puVar4 = pcVar1 + 1;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    *param_2 = '\0';
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    cVar3 = *(char *)*puVar4;
    *puVar4 = (char *)*puVar4 + 1;
    *param_2 = cVar3;
  }
  goto LAB_1e5dcd3cb20;
}

