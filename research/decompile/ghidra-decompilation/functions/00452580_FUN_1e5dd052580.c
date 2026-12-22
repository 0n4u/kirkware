/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052580
 * RVA: 0x452580
 * Ghidra symbol: FUN_1e5dd052580
 * Signature: undefined FUN_1e5dd052580(void)
 */

void FUN_1e5dd052580(longlong param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  ulonglong uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  ushort uVar7;
  byte *pbVar8;
  byte *pbVar9;
  longlong lVar10;
  char *local_28;
  char local_20;
  longlong local_18;
  int local_10;
  
  iVar3 = *(int *)(param_1 + 0x44c);
  uVar6 = (ulonglong)param_3;
  if (iVar3 != 0) {
    if (iVar3 == 1) {
      FUN_1e5dd04f980(param_1,uVar6);
      return;
    }
    *(int *)(param_1 + 0x44c) = iVar3 + -1;
    if (iVar3 + -1 == 1) {
      FUN_1e5dd045270(param_1,"No space in chunk cache for sPLT");
      FUN_1e5dd04f980(param_1,uVar6);
      return;
    }
  }
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 4) == 0) {
    pcVar4 = (char *)FUN_1e5dd053aa0(param_1,param_3 + 1,2);
    if (pcVar4 == (char *)0x0) {
      FUN_1e5dd04f980(param_1,param_3);
      FUN_1e5dd044ac0(param_1,"out of memory");
    }
    else {
      FUN_1e5dd04db90(param_1,pcVar4,uVar6);
      FUN_1e5dd0460f0(param_1,pcVar4,uVar6);
      iVar3 = FUN_1e5dd04f980(param_1,0);
      if (iVar3 == 0) {
        pcVar4[uVar6] = '\0';
        cVar1 = *pcVar4;
        pcVar5 = pcVar4;
        while (cVar1 != '\0') {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
        }
        if ((param_3 < 2) || (pcVar4 + (param_3 - 2) < pcVar5 + 1)) {
          pcVar4 = "malformed sPLT chunk";
        }
        else {
          local_20 = pcVar5[1];
          pbVar8 = (byte *)(pcVar5 + 2);
          uVar6 = 10;
          if (local_20 == '\b') {
            uVar6 = 6;
          }
          uVar2 = (ulonglong)(((int)pcVar4 - (int)pbVar8) + param_3);
          if ((int)(uVar2 % uVar6) == 0) {
            local_10 = (int)(uVar2 / uVar6);
            local_18 = FUN_1e5dd04df60(param_1,(longlong)local_10 * 10);
            if (local_18 != 0) {
              iVar3 = 0;
              if (0 < local_10) {
                lVar10 = 0;
                do {
                  if (local_20 == '\b') {
                    *(ushort *)(lVar10 + local_18) = (ushort)*pbVar8;
                    *(ushort *)(lVar10 + 2 + local_18) = (ushort)pbVar8[1];
                    *(ushort *)(lVar10 + 4 + local_18) = (ushort)pbVar8[2];
                    uVar7 = (ushort)pbVar8[3];
                    pbVar9 = pbVar8 + 4;
                  }
                  else {
                    *(ushort *)(lVar10 + local_18) = (ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1];
                    *(ushort *)(lVar10 + 2 + local_18) =
                         (ushort)pbVar8[2] * 0x100 + (ushort)pbVar8[3];
                    *(ushort *)(lVar10 + 4 + local_18) =
                         (ushort)pbVar8[4] * 0x100 + (ushort)pbVar8[5];
                    uVar7 = (ushort)pbVar8[6] * 0x100 + (ushort)pbVar8[7];
                    pbVar9 = pbVar8 + 8;
                  }
                  *(ushort *)(lVar10 + 6 + local_18) = uVar7;
                  iVar3 = iVar3 + 1;
                  pbVar8 = pbVar9 + 2;
                  *(ushort *)(lVar10 + 8 + local_18) = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
                  lVar10 = lVar10 + 10;
                } while (iVar3 < local_10);
              }
              local_28 = pcVar4;
              FUN_1e5dd04eaa0(param_1,param_2,&local_28,1);
              FUN_1e5dd04de40(param_1,local_18);
              return;
            }
            pcVar4 = "sPLT chunk requires too much memory";
            local_18 = 0;
          }
          else {
            pcVar4 = "sPLT chunk has bad length";
          }
        }
        FUN_1e5dd045270(param_1,pcVar4);
      }
    }
    return;
  }
  FUN_1e5dd04f980(param_1,param_3);
  FUN_1e5dd044ac0(param_1,"out of place");
  return;
}

