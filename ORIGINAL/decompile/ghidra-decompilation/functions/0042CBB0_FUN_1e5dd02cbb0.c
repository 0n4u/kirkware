/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02cbb0
 * RVA: 0x42CBB0
 * Ghidra symbol: FUN_1e5dd02cbb0
 * Signature: undefined FUN_1e5dd02cbb0(void)
 */

undefined8 FUN_1e5dd02cbb0(longlong param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *local_res8;
  
  lVar3 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  *(longlong *)(param_1 + 0x1c8) = lVar3;
  if (lVar3 == 0) {
    return 0x1b;
  }
  uVar4 = FUN_1e5dcfe5f00(*(undefined8 *)(param_1 + 0x11b0),0,&local_res8,0,3);
  if ((int)uVar4 == 0) {
    if ((*local_res8 == '/') || (pcVar6 = local_res8, *local_res8 == '\\')) {
      pcVar6 = local_res8 + 1;
    }
    uVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(pcVar6);
    *(undefined8 *)(param_2 + 0x6b0) = uVar4;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
    if (*(longlong *)(param_2 + 0x6b0) == 0) {
      return 0x1b;
    }
    puVar5 = (undefined1 *)FUN_1e5dd0bdd7c(*(longlong *)(param_2 + 0x6b0),0x2f);
    if ((puVar5 == (undefined1 *)0x0) &&
       (puVar5 = (undefined1 *)FUN_1e5dd0bdd7c(*(undefined8 *)(param_2 + 0x6b0),0x5c),
       puVar5 == (undefined1 *)0x0)) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_2 + 0x6b0));
      *(undefined8 *)(param_2 + 0x6b0) = 0;
      FUN_1e5dcfe90a0(param_1,"missing share in URL path for SMB");
      return 3;
    }
    *puVar5 = 0;
    pcVar6 = puVar5 + 1;
    *(char **)(lVar3 + 8) = pcVar6;
    cVar2 = *pcVar6;
    while (cVar2 != '\0') {
      if (cVar2 == '/') {
        *pcVar6 = '\\';
      }
      pcVar1 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar1;
    }
    uVar4 = 0;
  }
  return uVar4;
}

