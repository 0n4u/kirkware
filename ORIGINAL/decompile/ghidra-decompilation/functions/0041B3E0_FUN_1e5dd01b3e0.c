/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01b3e0
 * RVA: 0x41B3E0
 * Ghidra symbol: FUN_1e5dd01b3e0
 * Signature: undefined FUN_1e5dd01b3e0(void)
 */

ulonglong FUN_1e5dd01b3e0(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  longlong local_res8;
  undefined8 local_res10;
  longlong local_res18 [2];
  
  lVar1 = *(longlong *)(param_1 + 0x1c8);
  pcVar8 = (char *)(*(longlong *)(param_1 + 0x11b0) + 1);
  pcVar9 = pcVar8;
  cVar2 = FUN_1e5dd01b290(*pcVar8);
  pcVar6 = pcVar8;
  if (cVar2 != '\0') {
    do {
      pcVar6 = pcVar8 + 1;
      pcVar7 = pcVar8;
      cVar2 = FUN_1e5dd01b290(pcVar8[1]);
      pcVar8 = pcVar6;
    } while (cVar2 != '\0');
    if (pcVar6 != pcVar9) {
      if ((pcVar9 < pcVar6) && (*pcVar7 == '/')) {
        pcVar8 = pcVar7;
      }
      uVar5 = FUN_1e5dcfe5f00(pcVar9,(longlong)pcVar8 - (longlong)pcVar9,lVar1 + 8,0,3);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      goto LAB_1e5dd01b47b;
    }
  }
  *(undefined8 *)(lVar1 + 8) = 0;
LAB_1e5dd01b47b:
  cVar2 = *pcVar6;
  while( true ) {
    if (cVar2 != ';') {
      if (((*(longlong *)(lVar1 + 8) != 0) && (*(longlong *)(lVar1 + 0x18) == 0)) &&
         (*(longlong *)(lVar1 + 0x20) == 0)) {
        FUN_1e5dd02f1a0(*(undefined8 *)(param_1 + 0x1178),8,lVar1 + 0x38,0x40);
      }
      return (ulonglong)(-(uint)(*pcVar6 != '\0') & 3);
    }
    cVar2 = pcVar6[1];
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar6;
    if (cVar2 == '\0') {
      return 3;
    }
    while (cVar2 != '=') {
      cVar2 = pcVar8[1];
      pcVar8 = pcVar8 + 1;
      if (cVar2 == '\0') {
        return 3;
      }
    }
    uVar5 = FUN_1e5dcfe5f00(pcVar6,(longlong)pcVar8 - (longlong)pcVar6,&local_res10,0,3);
    if ((int)uVar5 != 0) break;
    pcVar6 = pcVar8 + 1;
    pcVar9 = pcVar6;
    cVar2 = FUN_1e5dd01b290(pcVar8[1]);
    while (cVar2 != '\0') {
      pcVar8 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
      cVar2 = FUN_1e5dd01b290(*pcVar8);
    }
    uVar3 = FUN_1e5dcfe5f00(pcVar9,(longlong)pcVar6 - (longlong)pcVar9,&local_res8,local_res18,3);
    if (uVar3 != 0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res10);
      return (ulonglong)uVar3;
    }
    iVar4 = FUN_1e5dcfe83b0(local_res10,"UIDVALIDITY");
    if ((iVar4 == 0) || (*(longlong *)(lVar1 + 0x10) != 0)) {
      iVar4 = FUN_1e5dcfe83b0(local_res10,&DAT_1e5dd276810);
      if ((iVar4 == 0) || (*(longlong *)(lVar1 + 0x18) != 0)) {
        iVar4 = FUN_1e5dcfe83b0(local_res10,"MAILINDEX");
        if ((iVar4 == 0) || (*(longlong *)(lVar1 + 0x20) != 0)) {
          iVar4 = FUN_1e5dcfe83b0(local_res10,"SECTION");
          if ((iVar4 == 0) || (*(longlong *)(lVar1 + 0x28) != 0)) {
            iVar4 = FUN_1e5dcfe83b0(local_res10,"PARTIAL");
            if ((iVar4 == 0) || (*(longlong *)(lVar1 + 0x30) != 0)) {
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res10);
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
              return 3;
            }
            if ((local_res18[0] != 0) && (*(char *)(local_res8 + -1 + local_res18[0]) == '/')) {
              *(undefined1 *)(local_res8 + -1 + local_res18[0]) = 0;
            }
            *(longlong *)(lVar1 + 0x30) = local_res8;
          }
          else {
            if ((local_res18[0] != 0) && (*(char *)(local_res8 + -1 + local_res18[0]) == '/')) {
              *(undefined1 *)(local_res8 + -1 + local_res18[0]) = 0;
            }
            *(longlong *)(lVar1 + 0x28) = local_res8;
          }
        }
        else {
          if ((local_res18[0] != 0) && (*(char *)(local_res8 + -1 + local_res18[0]) == '/')) {
            *(undefined1 *)(local_res8 + -1 + local_res18[0]) = 0;
          }
          *(longlong *)(lVar1 + 0x20) = local_res8;
        }
      }
      else {
        if ((local_res18[0] != 0) && (*(char *)(local_res8 + -1 + local_res18[0]) == '/')) {
          *(undefined1 *)(local_res8 + -1 + local_res18[0]) = 0;
        }
        *(longlong *)(lVar1 + 0x18) = local_res8;
      }
    }
    else {
      if ((local_res18[0] != 0) && (*(char *)(local_res8 + -1 + local_res18[0]) == '/')) {
        *(undefined1 *)(local_res8 + -1 + local_res18[0]) = 0;
      }
      *(longlong *)(lVar1 + 0x10) = local_res8;
    }
    local_res8 = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res10);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_res8);
    cVar2 = *pcVar6;
  }
  return uVar5;
}

