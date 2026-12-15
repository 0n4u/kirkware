/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfab1b0
 * RVA: 0x3AB1B0
 * Ghidra symbol: FUN_1e5dcfab1b0
 * Signature: undefined FUN_1e5dcfab1b0(void)
 */

ulonglong FUN_1e5dcfab1b0(longlong param_1,undefined4 *param_2,int param_3,uint param_4)

{
  longlong lVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  short *psVar9;
  undefined8 uVar10;
  size_t sVar11;
  undefined8 uVar12;
  char *pcVar13;
  short sVar14;
  uint local_res20 [2];
  undefined4 *local_38;
  undefined8 local_30;
  
  uVar12 = *(undefined8 *)(param_2 + 0x26);
  uVar2 = (ushort)-param_3;
  if (-param_3 < 0) {
    uVar2 = (ushort)param_3;
  }
  local_res20[0] = param_4;
  uVar7 = FUN_1e5dcfab950(param_2,param_3);
  local_res20[0] = (uint)uVar7;
  if ((local_res20[0] == 0) && (param_3 < 0)) {
    return uVar7;
  }
  if ((char)uVar7 == '\x02') {
    puVar8 = (undefined4 *)FUN_1e5dcf7cc10(uVar12,0xb8,local_res20);
    *(undefined4 **)(param_2 + 0x36) = puVar8;
    if (local_res20[0] != 0) {
      return (ulonglong)local_res20[0];
    }
    *param_2 = 1;
    *puVar8 = 0;
    puVar8[0x2a] = *(undefined4 *)(param_1 + 8);
    uVar7 = FUN_1e5dcfac150(puVar8,param_1);
    local_res20[0] = (uint)uVar7;
    if (local_res20[0] != 0) goto LAB_1e5dcfab4eb;
    if (param_3 < 0) {
      return uVar7;
    }
    if (uVar2 != 0) {
      local_res20[0] = 6;
      goto LAB_1e5dcfab4eb;
    }
  }
  else if (local_res20[0] != 0) goto LAB_1e5dcfab4eb;
  lVar1 = *(longlong *)(param_2 + 0x36);
  if (*(short *)(lVar1 + 0x60) != 0) {
    uVar5 = param_2[2];
    param_2[1] = (uint)uVar2;
    param_2[2] = uVar5 | 0x12;
    if (*(short *)(lVar1 + 100) == *(short *)(lVar1 + 0x66)) {
      param_2[2] = uVar5 | 0x16;
    }
    if (*(char *)(lVar1 + 0x56) != '\0') {
      param_2[3] = param_2[3] | 1;
    }
    if (799 < *(ushort *)(lVar1 + 0x5a)) {
      param_2[3] = param_2[3] | 2;
    }
    psVar9 = (short *)FUN_1e5dcf7cd20(uVar12,0x10,local_res20);
    *(short **)(param_2 + 0xc) = psVar9;
    if (local_res20[0] != 0) goto LAB_1e5dcfab4eb;
    param_2[10] = 1;
    psVar9[1] = *(short *)(lVar1 + 100);
    *psVar9 = *(short *)(lVar1 + 0x60) + *(short *)(lVar1 + 0x54);
    iVar4 = (uint)*(ushort *)(lVar1 + 0x4a) << 6;
    *(int *)(psVar9 + 2) = iVar4;
    sVar14 = *(short *)(lVar1 + 0x4e);
    if (sVar14 == 0) {
      sVar14 = 0x48;
    }
    sVar3 = *(short *)(lVar1 + 0x4c);
    if (sVar3 == 0) {
      sVar3 = 0x48;
    }
    iVar4 = FUN_1e5dcf77650(iVar4,sVar3,0x48);
    uVar5 = iVar4 + 0x20U & 0xffffffc0;
    *(uint *)(psVar9 + 6) = uVar5;
    iVar4 = (uint)*(ushort *)(lVar1 + 0x60) << 6;
    if (iVar4 < (int)uVar5) {
      *(int *)(psVar9 + 6) = iVar4;
      uVar6 = FUN_1e5dcf77650(iVar4,0x48,sVar3);
      *(undefined4 *)(psVar9 + 2) = uVar6;
    }
    iVar4 = FUN_1e5dcf77650(*(undefined4 *)(psVar9 + 2),sVar14,0x48);
    local_30 = 0;
    *(uint *)(psVar9 + 4) = iVar4 + 0x20U & 0xffffffc0;
    if (*(char *)(lVar1 + 0x5c) == 'M') {
      local_30 = 0x161726d6e;
    }
    local_38 = param_2;
    local_res20[0] = FUN_1e5dcf75220(&DAT_1e5dd19b7d0,0,&local_38,0);
    if (local_res20[0] != 0) goto LAB_1e5dcfab4eb;
    if (*(byte *)(lVar1 + 0x68) <= *(byte *)(lVar1 + 0x69)) {
      param_2[4] = ((uint)*(byte *)(lVar1 + 0x69) - (uint)*(byte *)(lVar1 + 0x68)) + 2;
      if (*(uint *)(lVar1 + 0x74) < *(uint *)(lVar1 + 8)) {
        uVar5 = *(uint *)(lVar1 + 8) - *(uint *)(lVar1 + 0x74);
        uVar10 = FUN_1e5dcf7cd20(uVar12,uVar5 + 1,local_res20);
        *(undefined8 *)(lVar1 + 0xb0) = uVar10;
        if (local_res20[0] == 0) {
          FUN_1e5dd16b4d0(uVar10,(ulonglong)*(uint *)(lVar1 + 0x74) + *(longlong *)(lVar1 + 0xa0),
                          uVar5);
          *(undefined1 *)((ulonglong)uVar5 + *(longlong *)(lVar1 + 0xb0)) = 0;
          pcVar13 = *(char **)(lVar1 + 0xb0);
          sVar11 = strlen(pcVar13);
          uVar12 = FUN_1e5dcf7cd80(uVar12,1,uVar5 + 1,(int)sVar11 + 1,pcVar13,local_res20);
          *(undefined8 *)(lVar1 + 0xb0) = uVar12;
          if (local_res20[0] == 0) {
            *(undefined8 *)(param_2 + 6) = uVar12;
            *(char **)(param_2 + 8) = "Regular";
            uVar5 = param_2[3] & 1;
            if ((param_2[3] & 2) != 0) {
              pcVar13 = "Bold Italic";
              if (uVar5 == 0) {
                pcVar13 = "Bold";
              }
              *(char **)(param_2 + 8) = pcVar13;
              return 0;
            }
            if (uVar5 == 0) {
              return 0;
            }
            *(char **)(param_2 + 8) = "Italic";
            return 0;
          }
        }
        goto LAB_1e5dcfab4eb;
      }
    }
  }
  local_res20[0] = 3;
LAB_1e5dcfab4eb:
  uVar12 = *(undefined8 *)(param_2 + 0x26);
  FUN_1e5dcfac0d0(param_2);
  FUN_1e5dcf7cd10(uVar12,*(undefined8 *)(param_2 + 0xc));
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_2[10] = 0;
  return (ulonglong)local_res20[0];
}

