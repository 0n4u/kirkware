/* Ghidra decompilation of payload RVA 0x4D6DE4.
   Recorded boundary 831 bytes; Ghidra body 831 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d6de4(char *param_1,ushort *param_2,ulonglong param_3,char *param_4)

{
  char cVar1;
  ushort uVar2;
  longlong lVar3;
  int iVar4;
  ushort *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auStack_b8 [32];
  char *pcStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  int *piStack_80;
  int aiStack_78 [2];
  ushort *puStack_70;
  undefined8 uStack_68;
  char acStack_60 [8];
  ulonglong uStack_58;
  
  uStack_58 = _DAT_006f8b80 ^ (ulonglong)auStack_b8;
  uVar8 = 0;
  aiStack_78[0] = 0;
  puStack_70 = param_2;
  if ((param_1 == (char *)0x0) || (param_3 != 0)) {
    if (param_2 == (ushort *)0x0) {
      param_4[0x30] = '\x01';
      param_4[0x2c] = '\x16';
      param_4[0x2d] = '\0';
      param_4[0x2e] = '\0';
      param_4[0x2f] = '\0';
      pcStack_98 = (char *)0x0;
      uStack_90 = param_4;
      FUN_004c1f1c(0,0,0,0);
    }
    else {
      if (param_4[0x28] == '\0') {
        FUN_004c5130(param_4);
      }
      lVar3 = *(longlong *)(param_4 + 0x18);
      iVar4 = *(int *)(lVar3 + 0xc);
      if (iVar4 == 0xfde9) {
        uStack_68 = 0;
        pcStack_98 = param_4;
        FUN_004e7418(param_1,&puStack_70,param_3,&uStack_68);
      }
      else {
        if (param_1 == (char *)0x0) {
          if (*(longlong *)(lVar3 + 0x138) == 0) {
            uVar2 = *puStack_70;
            puVar5 = puStack_70;
            while (uVar2 != 0) {
              if (0xff < uVar2) goto LAB_004d6ef5;
              puVar5 = puVar5 + 1;
              uVar2 = *puVar5;
            }
            goto LAB_004d7106;
          }
          piStack_80 = aiStack_78;
          uStack_88 = 0;
          uStack_90 = (char *)((ulonglong)uStack_90._4_4_ << 0x20);
          pcStack_98 = (char *)0x0;
          iVar4 = FUN_004e6514(iVar4,0,puStack_70,0xffffffff);
          if ((iVar4 != 0) && (aiStack_78[0] == 0)) goto LAB_004d7106;
        }
        else {
          if (*(longlong *)(lVar3 + 0x138) == 0) {
            if (param_3 != 0) {
              do {
                if (0xff < *puStack_70) goto LAB_004d6ef5;
                param_1[uVar8] = (char)*puStack_70;
                uVar2 = *puStack_70;
                puStack_70 = puStack_70 + 1;
              } while ((uVar2 != 0) && (uVar8 = uVar8 + 1, uVar8 < param_3));
            }
            goto LAB_004d7106;
          }
          pcStack_98 = param_1;
          if (*(int *)(lVar3 + 8) == 1) {
            puVar5 = puStack_70;
            uVar8 = param_3;
            if (param_3 != 0) {
              do {
                if (*puVar5 == 0) {
                  param_3 = ((longlong)puVar5 - (longlong)puStack_70 >> 1) + 1;
                  break;
                }
                uVar8 = uVar8 - 1;
                puVar5 = puVar5 + 1;
              } while (uVar8 != 0);
            }
            piStack_80 = aiStack_78;
            uStack_88 = 0;
            uStack_90 = (char *)CONCAT44(uStack_90._4_4_,(int)param_3);
            iVar4 = FUN_004e6514(iVar4,0,puStack_70,param_3 & 0xffffffff);
            if ((iVar4 == 0) || (aiStack_78[0] != 0)) {
LAB_004d6ef5:
              param_4[0x30] = '\x01';
              param_4[0x2c] = '*';
              param_4[0x2d] = '\0';
              param_4[0x2e] = '\0';
              param_4[0x2f] = '\0';
            }
            goto LAB_004d7106;
          }
          piStack_80 = aiStack_78;
          uStack_88 = 0;
          uStack_90 = (char *)CONCAT44(uStack_90._4_4_,(int)param_3);
          iVar4 = FUN_004e6514(iVar4,0,puStack_70,0xffffffff);
          uVar9 = (ulonglong)iVar4;
          if (aiStack_78[0] == 0) {
            if (iVar4 != 0) goto LAB_004d7106;
            iVar4 = (*_DAT_0058f2f0)();
            if (iVar4 == 0x7a) {
              if (param_3 != 0) {
                do {
                  piStack_80 = aiStack_78;
                  uStack_88 = 0;
                  iVar4 = *(int *)(*(longlong *)(param_4 + 0x18) + 8);
                  if (5 < iVar4) {
                    iVar4 = 5;
                  }
                  uStack_90 = (char *)CONCAT44(uStack_90._4_4_,iVar4);
                  pcStack_98 = acStack_60;
                  iVar4 = FUN_004e6514(*(undefined4 *)(*(longlong *)(param_4 + 0x18) + 0xc),0,
                                       puStack_70,1);
                  if ((((iVar4 == 0) || (aiStack_78[0] != 0)) || (iVar4 < 0)) ||
                     (uVar7 = (ulonglong)iVar4, 5 < uVar7)) goto LAB_004d70f8;
                  if (param_3 < uVar7 + uVar9) break;
                  uVar6 = uVar8;
                  if (0 < (longlong)uVar7) {
                    do {
                      cVar1 = acStack_60[uVar6];
                      param_1[uVar9] = cVar1;
                      if (cVar1 == '\0') goto LAB_004d7106;
                      uVar6 = uVar6 + 1;
                      uVar9 = uVar9 + 1;
                    } while ((longlong)uVar6 < (longlong)uVar7);
                  }
                  puStack_70 = puStack_70 + 1;
                } while (uVar9 < param_3);
              }
              goto LAB_004d7106;
            }
          }
        }
LAB_004d70f8:
        param_4[0x2c] = '*';
        param_4[0x2d] = '\0';
        param_4[0x2e] = '\0';
        param_4[0x2f] = '\0';
        param_4[0x30] = '\x01';
      }
    }
  }
LAB_004d7106:
  FUN_0049c9b0(uStack_58 ^ (ulonglong)auStack_b8);
  return;
}

