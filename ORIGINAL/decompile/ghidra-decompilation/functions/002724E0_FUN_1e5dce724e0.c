/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce724e0
 * RVA: 0x2724E0
 * Ghidra symbol: FUN_1e5dce724e0
 * Signature: undefined FUN_1e5dce724e0(void)
 */

ulonglong FUN_1e5dce724e0(longlong param_1)

{
  byte *pbVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  char *pcVar10;
  ulonglong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  undefined1 local_98 [16];
  undefined1 local_88 [24];
  undefined1 local_70;
  char local_6f;
  uint local_6c;
  uint local_68;
  undefined1 local_64;
  undefined1 local_60 [24];
  undefined8 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar9 = *(longlong *)(param_1 + 0x80) + 1;
  *(longlong *)(param_1 + 0x80) = lVar9;
  if (lVar9 == *(longlong *)(param_1 + 0x78)) {
    local_28 = (char *)0x0;
    uStack_20 = 0;
    pcVar10 = (char *)FUN_1e5dcc108e0(0x80);
    local_18 = 0x73;
    local_10 = 0x7f;
    builtin_strncpy(pcVar10,
                    "Character set declaration starting with [ terminated prematurely - either no ] was found or the set had no content."
                    ,0x74);
    lVar9 = *(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x70);
    local_48 = (undefined8 *)0x0;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = pcVar10;
    local_48 = (undefined8 *)FUN_1e5dcc108e0(0x80);
    local_38 = 0x73;
    local_30 = 0x7f;
    uVar6 = *(undefined8 *)(pcVar10 + 8);
    *local_48 = *(undefined8 *)pcVar10;
    local_48[1] = uVar6;
    uVar6 = *(undefined8 *)(pcVar10 + 0x18);
    local_48[2] = *(undefined8 *)(pcVar10 + 0x10);
    local_48[3] = uVar6;
    uVar6 = *(undefined8 *)(pcVar10 + 0x28);
    local_48[4] = *(undefined8 *)(pcVar10 + 0x20);
    local_48[5] = uVar6;
    uVar6 = *(undefined8 *)(pcVar10 + 0x38);
    local_48[6] = *(undefined8 *)(pcVar10 + 0x30);
    local_48[7] = uVar6;
    uVar6 = *(undefined8 *)(pcVar10 + 0x48);
    local_48[8] = *(undefined8 *)(pcVar10 + 0x40);
    local_48[9] = uVar6;
    uVar3 = *(undefined4 *)(pcVar10 + 0x54);
    uVar4 = *(undefined4 *)(pcVar10 + 0x58);
    uVar5 = *(undefined4 *)(pcVar10 + 0x5c);
    *(undefined4 *)(local_48 + 10) = *(undefined4 *)(pcVar10 + 0x50);
    *(undefined4 *)((longlong)local_48 + 0x54) = uVar3;
    *(undefined4 *)(local_48 + 0xb) = uVar4;
    *(undefined4 *)((longlong)local_48 + 0x5c) = uVar5;
    uVar3 = *(undefined4 *)(pcVar10 + 100);
    uVar4 = *(undefined4 *)(pcVar10 + 0x68);
    uVar5 = *(undefined4 *)(pcVar10 + 0x6c);
    *(undefined4 *)(local_48 + 0xc) = *(undefined4 *)(pcVar10 + 0x60);
    *(undefined4 *)((longlong)local_48 + 100) = uVar3;
    *(undefined4 *)(local_48 + 0xd) = uVar4;
    *(undefined4 *)((longlong)local_48 + 0x6c) = uVar5;
    *(undefined4 *)(local_48 + 0xe) = *(undefined4 *)(pcVar10 + 0x70);
    FUN_1e5dce6ff70(param_1,7,lVar9,&local_48,lVar9);
    uVar11 = thunk_FUN_1e5dcd2e250(pcVar10,0x80);
    uVar11 = uVar11 & 0xffffffffffffff00;
  }
  else {
    FUN_1e5dce78940(local_98);
    pbVar1 = *(byte **)(param_1 + 0x80);
    pbVar12 = *(byte **)(param_1 + 0x78);
    pbVar13 = pbVar1;
    pbVar14 = pbVar1;
    if (pbVar1 != pbVar12) {
      do {
        plVar2 = *(longlong **)(param_1 + 8);
        cVar7 = *(char *)((ulonglong)*pbVar14 + 4 + *plVar2);
        if (cVar7 == '\x04') {
          if (pbVar14 != pbVar1) goto LAB_1e5dce72719;
          local_70 = 1;
          pbVar13 = pbVar14 + 1;
          *(byte **)(param_1 + 0x80) = pbVar13;
        }
        else if (cVar7 == '\t') {
          cVar7 = FUN_1e5dce74890(param_1,local_98);
          if (cVar7 == '\0') {
LAB_1e5dce727b1:
            bVar15 = true;
            goto LAB_1e5dce7273f;
          }
        }
        else {
          if (cVar7 == '\n') {
            if (pbVar14 != pbVar13) {
              *(byte **)(param_1 + 0x80) = pbVar14 + 1;
              if (local_6f == '\0') {
                lVar9 = FUN_1e5dce79540(param_1,local_98);
              }
              else {
                lVar9 = FUN_1e5dce79e60(param_1,local_98,0);
              }
              if (lVar9 != 0) goto LAB_1e5dce727b1;
              FUN_1e5dce6e650(param_1,4,
                              *(longlong *)(param_1 + 0x80) - *(longlong *)(param_1 + 0x70));
              bVar15 = false;
              goto LAB_1e5dce7273f;
            }
          }
          else if (cVar7 == '\f') {
            pbVar12 = pbVar14 + 1;
            *(byte **)(param_1 + 0x80) = pbVar12;
            cVar7 = *(char *)((ulonglong)*pbVar12 + 4 + *plVar2);
            if (cVar7 == '\x16') {
              uVar8 = FUN_1e5dce73b60(plVar2,pbVar12,pbVar14 + 2);
              if (uVar8 == 0) {
LAB_1e5dce72712:
                *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x80) + -1;
                goto LAB_1e5dce72719;
              }
              local_6c = local_6c | uVar8;
              local_64 = 0;
              *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x80) + 1;
            }
            else {
              if ((cVar7 != '\x17') ||
                 (uVar8 = FUN_1e5dce73b60(plVar2,pbVar12,pbVar14 + 2), uVar8 == 0))
              goto LAB_1e5dce72712;
              local_68 = local_68 | uVar8;
              local_64 = 0;
              *(longlong *)(param_1 + 0x80) = *(longlong *)(param_1 + 0x80) + 1;
            }
            goto LAB_1e5dce72725;
          }
LAB_1e5dce72719:
          FUN_1e5dce74660(param_1,local_98);
        }
LAB_1e5dce72725:
        pbVar14 = *(byte **)(param_1 + 0x80);
        pbVar12 = *(byte **)(param_1 + 0x78);
      } while (pbVar14 != pbVar12);
    }
    bVar15 = pbVar14 != pbVar12;
LAB_1e5dce7273f:
    FUN_1e5dce788e0(local_60);
    FUN_1e5dce22f30(local_88);
    FUN_1e5dce788e0(local_98);
    uVar11 = (ulonglong)bVar15;
  }
  return uVar11;
}

