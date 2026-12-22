/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2a000
 * RVA: 0x22A000
 * Ghidra symbol: FUN_1e5dce2a000
 * Signature: undefined FUN_1e5dce2a000(void)
 */

ulonglong FUN_1e5dce2a000(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar1 = (char *)*param_1;
  pcVar5 = (char *)param_1[1];
  pcVar4 = pcVar1;
  while ((pcVar4 != pcVar5 &&
         ((((*pcVar4 == '\t' || (*pcVar4 == '\n')) || (*pcVar4 == '\r')) || (*pcVar4 == ' '))))) {
    pcVar4 = pcVar4 + 1;
    if (pcVar5 < pcVar4) {
      pcVar4 = pcVar5;
    }
    *param_1 = (ulonglong)pcVar4;
  }
  cVar3 = FUN_1e5dce29210(param_1);
  if (cVar3 != '\0') goto LAB_1e5dce2a0d2;
  cVar3 = FUN_1e5dce29a50(param_1,param_2);
  if (cVar3 != '\0') goto LAB_1e5dce2a0d2;
  cVar3 = FUN_1e5dce2a1c0(param_1,param_2);
  if (cVar3 != '\0') goto LAB_1e5dce2a0d2;
  pcVar4 = (char *)FUN_1e5dce2acc0(param_1,param_2);
  if ((char)pcVar4 != '\0') goto LAB_1e5dce2a0d2;
  pcVar5 = (char *)*param_1;
  pcVar8 = "true";
  pcVar2 = (char *)param_1[1];
  pcVar7 = pcVar5;
  do {
    if ((pcVar7 == pcVar2) || (pcVar4 = (char *)0x0, *pcVar8 != *pcVar7)) {
      *param_1 = (ulonglong)pcVar5;
      pcVar8 = "false";
      pcVar7 = pcVar5;
      goto LAB_1e5dce2a124;
    }
    pcVar4 = pcVar7 + 1;
    pcVar7 = pcVar4;
    if (pcVar2 < pcVar4) {
      pcVar7 = pcVar2;
    }
    pcVar8 = pcVar8 + 1;
    *param_1 = (ulonglong)pcVar7;
  } while (*pcVar8 != '\0');
  uVar6 = CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
  goto LAB_1e5dce2a0ca;
  while( true ) {
    pcVar4 = pcVar7 + 1;
    pcVar7 = pcVar4;
    if (pcVar2 < pcVar4) {
      pcVar7 = pcVar2;
    }
    pcVar8 = pcVar8 + 1;
    *param_1 = (ulonglong)pcVar7;
    if (*pcVar8 == '\0') break;
LAB_1e5dce2a124:
    if ((pcVar7 == pcVar2) || (pcVar4 = (char *)0x0, *pcVar8 != *pcVar7)) {
      *param_1 = (ulonglong)pcVar5;
      pcVar7 = "null";
      do {
        if ((pcVar5 == pcVar2) || (pcVar4 = (char *)0x0, *pcVar7 != *pcVar5)) {
          *param_1 = (ulonglong)pcVar1;
          return (ulonglong)pcVar4 & 0xffffffffffffff00;
        }
        pcVar4 = pcVar5 + 1;
        pcVar5 = pcVar4;
        if (pcVar2 < pcVar4) {
          pcVar5 = pcVar2;
        }
        pcVar7 = pcVar7 + 1;
        *param_1 = (ulonglong)pcVar5;
      } while (*pcVar7 != '\0');
      FUN_1e5dce280b0(param_2);
      goto LAB_1e5dce2a0d2;
    }
  }
  uVar6 = 0;
LAB_1e5dce2a0ca:
  FUN_1e5dce282c0(param_2,uVar6);
LAB_1e5dce2a0d2:
  pcVar4 = (char *)param_1[1];
  while ((pcVar1 = (char *)*param_1, pcVar1 != pcVar4 &&
         ((((*pcVar1 == '\t' || (*pcVar1 == '\n')) || (*pcVar1 == '\r')) || (*pcVar1 == ' '))))) {
    pcVar5 = pcVar1 + 1;
    if (pcVar4 < pcVar1 + 1) {
      pcVar5 = pcVar4;
    }
    *param_1 = (ulonglong)pcVar5;
  }
  return CONCAT71((int7)((ulonglong)pcVar1 >> 8),1);
}

