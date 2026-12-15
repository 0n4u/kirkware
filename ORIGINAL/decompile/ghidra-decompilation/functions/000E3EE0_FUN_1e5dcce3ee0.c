/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce3ee0
 * RVA: 0xE3EE0
 * Ghidra symbol: FUN_1e5dcce3ee0
 * Signature: undefined FUN_1e5dcce3ee0(void)
 */

int FUN_1e5dcce3ee0(int *param_1,byte *param_2,ulonglong param_3)

{
  byte bVar1;
  longlong lVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 local_48 [32];
  
  if (param_1[1] == 0) {
    FUN_1e5dccd9bf0(local_48,"current state is empty");
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_48,&DAT_1e5dd2f1de0);
  }
  iVar5 = *param_1;
  if ((iVar5 == 0) || (iVar5 - 1U < 3)) {
    *param_1 = 2;
    iVar5 = 2;
    pbVar9 = param_2;
    if (param_3 != 0) {
      do {
        bVar7 = *pbVar9;
        if ((char)param_1[0x16] != '\0') {
          lVar2 = *(longlong *)(param_1 + 0x1a);
          *(longlong *)(param_1 + 0x1a) = lVar2 + 1;
          bVar7 = bVar7 ^ *(byte *)((ulonglong)((uint)lVar2 & 3) + 0x60 + (longlong)param_1);
        }
        cVar3 = (char)param_1[5];
        if (cVar3 == '\x01') {
LAB_1e5dcce3f80:
          cVar3 = FUN_1e5dcce2f80(param_1 + 0x14,bVar7);
joined_r0x01e5dcce4085:
          if (cVar3 == '\0') {
            *param_1 = 0xc;
          }
        }
        else if (cVar3 == '\0') {
          if (param_1[2] == 1) goto LAB_1e5dcce3f80;
        }
        else if (cVar3 == '\b') {
          pbVar6 = (byte *)(param_1 + 0xc);
          if (*(longlong *)(param_1 + 0x10) == *(longlong *)(param_1 + 10)) {
            cVar3 = FUN_1e5dcce2f80(param_1 + 0x14,bVar7);
            goto joined_r0x01e5dcce4085;
          }
          FUN_1e5dcc29e30(pbVar6);
          if (*(longlong *)(param_1 + 0x10) == *(longlong *)(param_1 + 10)) {
            uVar4 = 0;
            if (0xf < *(ulonglong *)(param_1 + 0x12)) {
              pbVar6 = *(byte **)pbVar6;
            }
            pbVar8 = pbVar6 + *(longlong *)(param_1 + 0x10);
            if (pbVar6 != pbVar8) {
              do {
                bVar1 = *pbVar6;
                pbVar6 = pbVar6 + 1;
                uVar4 = uVar4 << 8 | (ushort)bVar1;
              } while (pbVar6 != pbVar8);
              if ((((ushort)(uVar4 - 1000) < 0xc) &&
                  ((0xf8fU >> ((ushort)(uVar4 - 1000) & 0x1f) & 1) != 0)) ||
                 ((ushort)(uVar4 - 3000) < 2000)) goto LAB_1e5dcce3f97;
            }
            *param_1 = 0xb;
          }
        }
LAB_1e5dcce3f97:
        *pbVar9 = bVar7;
        iVar5 = *param_1;
      } while ((iVar5 == 2) &&
              (pbVar9 = pbVar9 + 1, (ulonglong)((longlong)pbVar9 - (longlong)param_2) < param_3));
    }
  }
  return iVar5;
}

