/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03a3b0
 * RVA: 0x43A3B0
 * Ghidra symbol: FUN_1e5dd03a3b0
 * Signature: undefined FUN_1e5dd03a3b0(void)
 */

ulonglong FUN_1e5dd03a3b0(undefined8 param_1,undefined8 param_2,short *param_3,uint param_4,
                         uint *param_5,int param_6)

{
  short sVar1;
  short *psVar2;
  bool bVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  if (param_6 != 0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd03a3f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = CertGetNameStringW(param_2,6,0x10002);
    return uVar4;
  }
  if ((param_3 == (short *)0x0) || (param_4 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
    *param_3 = 0;
  }
  uVar6 = 1;
  uVar4 = 0;
  if (*param_5 != 0) {
    do {
      if (*(int *)(*(longlong *)(param_5 + 2) + uVar4 * 0x18) == 3) {
        psVar2 = *(short **)(*(longlong *)(param_5 + 2) + 8 + uVar4 * 0x18);
        if (psVar2 == (short *)0x0) {
          FUN_1e5dcfe9190(param_1,"schannel: Empty DNS name.");
        }
        else {
          lVar7 = -1;
          do {
            lVar8 = lVar7;
            lVar7 = lVar8 + 1;
          } while (psVar2[lVar7] != 0);
          lVar8 = lVar8 + 2;
          if (bVar3) {
            if ((ulonglong)param_4 < uVar6 + lVar8) {
              FUN_1e5dcfe90a0(param_1,"schannel: Not enough memory to list all hostnames.");
              goto LAB_1e5dd03a4dd;
            }
            sVar1 = *psVar2;
            while (sVar1 != 0) {
              *param_3 = sVar1;
              psVar2 = psVar2 + 1;
              param_3 = param_3 + 1;
              sVar1 = *psVar2;
            }
            *param_3 = 0;
            param_3 = param_3 + 1;
          }
          uVar6 = (ulonglong)(uint)((int)uVar6 + (int)lVar8);
        }
      }
      uVar5 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar5;
    } while (uVar5 < *param_5);
  }
  if (bVar3) {
LAB_1e5dd03a4dd:
    *param_3 = 0;
  }
  return uVar6;
}

