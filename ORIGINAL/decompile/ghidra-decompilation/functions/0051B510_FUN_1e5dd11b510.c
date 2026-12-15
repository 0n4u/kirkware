/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11b510
 * RVA: 0x51B510
 * Ghidra symbol: FUN_1e5dd11b510
 * Signature: undefined FUN_1e5dd11b510(void)
 */

ulonglong FUN_1e5dd11b510(longlong param_1,code *param_2,undefined8 param_3,ulonglong param_4,
                         undefined8 param_5,undefined1 *param_6)

{
  ulonglong uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  
  if (*(int *)(param_1 + 0xe0) == 0) {
    if ((param_4 <= param_4 + 0xb) && (param_4 + 0xb <= *(ulonglong *)(param_1 + 8))) {
      lVar6 = (*(ulonglong *)(param_1 + 8) - param_4) + -3;
      *param_6 = 0;
      if (param_2 != (code *)0x0) {
        param_6[1] = 2;
        pcVar9 = param_6 + 2;
        do {
          if (lVar6 == 0) {
            *pcVar9 = '\0';
            if (param_4 != 0) {
              FUN_1e5dd16b4d0(pcVar9 + 1,param_5,param_4);
            }
            uVar7 = FUN_1e5dd11c070(param_1,param_6,param_6);
            return uVar7;
          }
          lVar6 = lVar6 + -1;
          iVar8 = 100;
          do {
            iVar3 = (*param_2)(param_3,pcVar9,1);
            if (*pcVar9 != '\0') break;
            iVar8 = iVar8 + -1;
            if (iVar8 == 0) goto LAB_1e5dd11b738;
          } while (iVar3 == 0);
          if ((iVar8 == 0) || (iVar3 != 0)) goto LAB_1e5dd11b738;
          pcVar9 = pcVar9 + 1;
        } while( true );
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0xe0) != 1) {
      return 0xffffbf00;
    }
    if (param_2 != (code *)0x0) {
      uVar4 = FUN_1e5dd101e70(*(undefined4 *)(param_1 + 0xe4));
      bVar2 = FUN_1e5dd101b90(uVar4);
      uVar7 = (ulonglong)bVar2;
      if (bVar2 != 0) {
        uVar5 = (ulonglong)((uint)bVar2 + (uint)bVar2) + 2 + param_4;
        if ((param_4 <= uVar5) && (uVar1 = *(ulonglong *)(param_1 + 8), uVar5 <= uVar1)) {
          FUN_1e5dd16b110(param_6,0,uVar1);
          *param_6 = 0;
          iVar3 = (*param_2)(param_3,param_6 + 1,(uint)bVar2);
          if (iVar3 == 0) {
            puVar10 = param_6 + uVar7 + 1;
            uVar5 = FUN_1e5dd11a0e0(*(undefined4 *)(param_1 + 0xe4),0,0,puVar10);
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            lVar6 = (((ulonglong)(uint)bVar2 - (ulonglong)((uint)bVar2 + (uint)bVar2)) - param_4) +
                    uVar1;
            puVar10[lVar6 + -2] = 1;
            if (param_4 != 0) {
              FUN_1e5dd16b4d0(puVar10 + lVar6 + -1,param_5,param_4);
            }
            uVar5 = FUN_1e5dd11ce00(param_6 + uVar7 + 1,(uVar1 - uVar7) + -1,param_6 + 1,uVar7,
                                    *(undefined4 *)(param_1 + 0xe4));
            if ((int)uVar5 != 0) {
              return uVar5;
            }
            uVar7 = FUN_1e5dd11ce00(param_6 + 1,uVar7,param_6 + uVar7 + 1,(uVar1 - uVar7) + -1,
                                    *(undefined4 *)(param_1 + 0xe4));
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = FUN_1e5dd11c070(param_1,param_6,param_6);
            return uVar7;
          }
LAB_1e5dd11b738:
          return (ulonglong)(iVar3 - 0x4480);
        }
      }
    }
  }
  return 0xffffbf80;
}

