/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7f040
 * RVA: 0x7F040
 * Ghidra symbol: FUN_1e5dcc7f040
 * Signature: undefined FUN_1e5dcc7f040(void)
 */

undefined8 FUN_1e5dcc7f040(undefined8 param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined1 local_28 [32];
  
  pcVar2 = (char *)FUN_1e5dcc52d50(local_28,param_1,1);
  if (*(ulonglong *)(pcVar2 + 0x18) < 0x10) {
    pcVar3 = pcVar2 + *(longlong *)(pcVar2 + 0x10);
    pcVar1 = pcVar2;
  }
  else {
    pcVar3 = *(char **)pcVar2 + *(longlong *)(pcVar2 + 0x10);
    pcVar1 = *(char **)pcVar2;
  }
  for (; pcVar1 != pcVar3; pcVar1 = pcVar1 + 1) {
    if (*pcVar1 == '/') {
      *pcVar1 = '\\';
    }
  }
  local_48 = *(undefined8 *)pcVar2;
  uStack_40 = *(undefined8 *)(pcVar2 + 8);
  local_38 = *(undefined8 *)(pcVar2 + 0x10);
  uStack_30 = *(undefined8 *)(pcVar2 + 0x18);
  pcVar2[0x10] = '\0';
  pcVar2[0x11] = '\0';
  pcVar2[0x12] = '\0';
  pcVar2[0x13] = '\0';
  pcVar2[0x14] = '\0';
  pcVar2[0x15] = '\0';
  pcVar2[0x16] = '\0';
  pcVar2[0x17] = '\0';
  *pcVar2 = '\0';
  pcVar2[0x18] = '\x0f';
  pcVar2[0x19] = '\0';
  pcVar2[0x1a] = '\0';
  pcVar2[0x1b] = '\0';
  pcVar2[0x1c] = '\0';
  pcVar2[0x1d] = '\0';
  pcVar2[0x1e] = '\0';
  pcVar2[0x1f] = '\0';
  FUN_1e5dcc55850(param_1,&local_48);
  return 1;
}

