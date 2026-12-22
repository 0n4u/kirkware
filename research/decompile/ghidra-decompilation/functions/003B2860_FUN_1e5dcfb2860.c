/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb2860
 * RVA: 0x3B2860
 * Ghidra symbol: FUN_1e5dcfb2860
 * Signature: undefined FUN_1e5dcfb2860(void)
 */

void FUN_1e5dcfb2860(longlong *param_1,undefined4 *param_2,ulonglong param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *local_68;
  undefined4 *local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  int local_38;
  undefined4 uStack_34;
  
  *param_4 = 0xffffffff;
  FUN_1e5dcfb2690(param_1,&local_48);
  if (local_38 == 3) {
    local_58 = *param_1;
    local_50 = param_1[2];
    pbVar5 = (byte *)((longlong)uStack_40 + -1);
    puVar6 = param_2 + (param_3 & 0xffffffff) * 6;
    local_68 = (byte *)((longlong)local_48 + 1);
    *param_1 = (longlong)local_68;
    param_1[2] = (longlong)pbVar5;
    puVar7 = param_2;
    local_60 = puVar6;
    if (local_68 < pbVar5) {
      do {
        uStack_40 = (byte *)0x0;
        for (; local_68 < pbVar5; local_68 = local_68 + 1) {
          bVar1 = *local_68;
          if ((bVar1 != 0x20) && ((0xd < bVar1 || ((0x3601U >> (bVar1 & 0x1f) & 1) == 0)))) {
            if (bVar1 != 0x25) break;
            do {
              if ((*local_68 == 0xd) || (*local_68 == 10)) break;
              local_68 = local_68 + 1;
            } while (local_68 < pbVar5);
          }
        }
        *param_1 = (longlong)local_68;
        if (pbVar5 <= local_68) break;
        bVar1 = *local_68;
        local_48 = local_68;
        if (bVar1 == 0x28) {
          iVar3 = 2;
          local_38 = 2;
          iVar2 = FUN_1e5dcfbe850(&local_68,pbVar5);
          pbVar4 = local_68;
LAB_1e5dcfb2a7b:
          if (iVar2 != 0) goto LAB_1e5dcfb2a86;
LAB_1e5dcfb2a7d:
          uStack_40 = pbVar4;
          if (pbVar4 == (byte *)0x0) goto LAB_1e5dcfb2a86;
        }
        else {
          if (bVar1 != 0x5b) {
            if (bVar1 == 0x7b) {
              iVar3 = 3;
              local_38 = 3;
              iVar2 = FUN_1e5dcfbe970(&local_68,pbVar5);
              pbVar4 = local_68;
            }
            else {
              iVar3 = 1;
              if (bVar1 == 0x2f) {
                iVar3 = 4;
              }
              local_38 = iVar3;
              FUN_1e5dcfb2500(param_1);
              iVar2 = (int)param_1[3];
              pbVar4 = (byte *)*param_1;
            }
            goto LAB_1e5dcfb2a7b;
          }
          iVar3 = 3;
          local_38 = 3;
          *param_1 = (longlong)(local_68 + 1);
          iVar2 = 1;
          FUN_1e5dcfb24a0(param_1);
          pbVar4 = (byte *)*param_1;
          if (pbVar4 < pbVar5) {
            do {
              if ((int)param_1[3] != 0) goto LAB_1e5dcfb2a86;
              if (*pbVar4 == 0x5b) {
                iVar2 = iVar2 + 1;
              }
              else if ((*pbVar4 == 0x5d) && (iVar2 = iVar2 + -1, iVar2 < 1)) {
                pbVar4 = pbVar4 + 1;
                goto LAB_1e5dcfb2a7d;
              }
              *param_1 = (longlong)pbVar4;
              FUN_1e5dcfb2500(param_1);
              for (pbVar4 = (byte *)*param_1; pbVar4 < (byte *)param_1[2]; pbVar4 = pbVar4 + 1) {
                bVar1 = *pbVar4;
                puVar6 = local_60;
                if ((bVar1 != 0x20) && ((0xd < bVar1 || ((0x3601U >> (bVar1 & 0x1f) & 1) == 0)))) {
                  if (bVar1 != 0x25) break;
                  do {
                    if ((*pbVar4 == 0xd) || (*pbVar4 == 10)) break;
                    pbVar4 = pbVar4 + 1;
                  } while (pbVar4 < (byte *)param_1[2]);
                }
              }
              *param_1 = (longlong)pbVar4;
            } while (pbVar4 < pbVar5);
            local_48 = (byte *)0x0;
            iVar3 = 0;
            local_38 = 0;
            goto LAB_1e5dcfb2a95;
          }
LAB_1e5dcfb2a86:
          local_48 = (byte *)0x0;
          iVar3 = 0;
          local_38 = 0;
        }
LAB_1e5dcfb2a95:
        *param_1 = (longlong)pbVar4;
        if (iVar3 == 0) break;
        if ((param_2 != (undefined4 *)0x0) && (puVar7 < puVar6)) {
          *puVar7 = (undefined4)local_48;
          puVar7[1] = local_48._4_4_;
          puVar7[2] = (undefined4)uStack_40;
          puVar7[3] = uStack_40._4_4_;
          *(ulonglong *)(puVar7 + 4) = CONCAT44(uStack_34,local_38);
        }
        pbVar5 = (byte *)param_1[2];
        puVar7 = puVar7 + 6;
        local_68 = (byte *)*param_1;
      } while (local_68 < pbVar5);
    }
    *param_4 = (int)(((longlong)puVar7 - (longlong)param_2) / 0x18);
    *param_1 = local_58;
    param_1[2] = local_50;
  }
  return;
}

