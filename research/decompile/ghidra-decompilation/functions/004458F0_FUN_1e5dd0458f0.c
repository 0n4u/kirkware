/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0458f0
 * RVA: 0x4458F0
 * Ghidra symbol: FUN_1e5dd0458f0
 * Signature: undefined FUN_1e5dd0458f0(void)
 */

void FUN_1e5dd0458f0(undefined8 param_1,undefined8 *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  short *psVar4;
  byte bVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  
  cVar1 = (char)param_3;
  bVar5 = 8 - cVar1;
  uVar10 = 1 << (bVar5 & 0x1f);
  uVar9 = (1 << (0x10U - cVar1 & 0x1f)) - 1;
  puVar3 = (undefined8 *)FUN_1e5dd04dd20(param_1,(ulonglong)uVar10 << 3);
  uVar8 = 0;
  *param_2 = puVar3;
  if (uVar10 != 0) {
    do {
      psVar4 = (short *)FUN_1e5dd04de70(param_1);
      *puVar3 = psVar4;
      if (param_4 - 95000U < 0x2711) {
        uVar7 = 0;
        if (param_3 == 0) {
          uVar7 = 0;
          do {
            sVar6 = (short)uVar7;
            uVar7 = uVar7 + 1;
            *psVar4 = sVar6 * 0x100 + (short)uVar8;
            psVar4 = psVar4 + 1;
          } while (uVar7 < 0x100);
        }
        else {
          do {
            iVar2 = uVar7 << (bVar5 & 0x1f);
            uVar7 = uVar7 + 1;
            *psVar4 = (short)(((iVar2 + uVar8) * 0xffff + (1 << (0xfU - cVar1 & 0x1f))) / uVar9);
            psVar4 = psVar4 + 1;
          } while (uVar7 < 0x100);
        }
      }
      else {
        uVar7 = 0;
        do {
          dVar11 = (double)FUN_1e5dd0d7ca0((double)((uVar7 << (bVar5 & 0x1f)) + uVar8) *
                                           (1.0 / (double)(int)uVar9),
                                           SUB84((double)param_4 * 1e-05,0));
          dVar11 = (double)FUN_1e5dd0d7be0(dVar11 * 65535.0 + 0.5);
          uVar7 = uVar7 + 1;
          *psVar4 = (short)(int)dVar11;
          psVar4 = psVar4 + 1;
        } while (uVar7 < 0x100);
      }
      uVar8 = uVar8 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar8 < uVar10);
  }
  return;
}

