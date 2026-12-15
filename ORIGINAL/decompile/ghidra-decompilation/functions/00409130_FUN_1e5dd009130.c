/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd009130
 * RVA: 0x409130
 * Ghidra symbol: FUN_1e5dd009130
 * Signature: undefined FUN_1e5dd009130(void)
 */

ulonglong FUN_1e5dd009130(longlong param_1,undefined8 *param_2,undefined4 param_3,char *param_4,
                         undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  longlong local_res10 [2];
  undefined4 *local_res20;
  
  local_res20 = (undefined4 *)((longlong)param_2 + 0xc);
  local_res10[0] = 0;
  lVar6 = -1;
  do {
    lVar7 = lVar6;
    lVar6 = lVar7 + 1;
  } while (param_4[lVar6] != '\0');
  if (0x110 < (ulonglong)(param_4[lVar7] != '.') + 0x11 + lVar6) {
    uVar9 = 0xd;
LAB_1e5dd0092ad:
    FUN_1e5dcfe90a0(param_1,"Failed to encode DoH packet [%d]",uVar9);
    return 0x1b;
  }
  *local_res20 = 0x10000;
  puVar10 = param_2 + 3;
  param_2[2] = 0x100;
  cVar2 = *param_4;
  while (cVar2 != '\0') {
    lVar6 = FUN_1e5dd0bdd7c(param_4,0x2e);
    if (lVar6 == 0) {
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (param_4[lVar7] != '\0');
    }
    else {
      lVar7 = lVar6 - (longlong)param_4;
    }
    if (0x3e < lVar7 - 1U) {
      uVar9 = 1;
      param_2[0x42] = 0;
      goto LAB_1e5dd0092ad;
    }
    *(char *)puVar10 = (char)lVar7;
    FUN_1e5dd16b4d0((undefined1 *)((longlong)puVar10 + 1),param_4,lVar7);
    puVar10 = (undefined8 *)((undefined1 *)((longlong)puVar10 + 1) + lVar7);
    pcVar1 = param_4 + lVar7;
    param_4 = pcVar1 + 1;
    if (lVar6 == 0) {
      param_4 = pcVar1;
    }
    cVar2 = *param_4;
  }
  *(undefined1 *)puVar10 = 0;
  *(char *)((longlong)puVar10 + 2) = (char)param_3;
  *(undefined1 *)((longlong)puVar10 + 3) = 0;
  *(undefined1 *)((longlong)puVar10 + 4) = 1;
  *(char *)((longlong)puVar10 + 1) = (char)((uint)param_3 >> 8);
  param_2[0x42] = (undefined1 *)((longlong)puVar10 + (5 - (longlong)local_res20));
  *(undefined4 *)(param_2 + 1) = param_3;
  FUN_1e5dcfe85a0(param_2 + 0x43,3000);
  uVar5 = FUN_1e5dd004fa0(param_1,0,1);
  if ((longlong)uVar5 < 1) {
    uVar8 = 0x1c;
  }
  else {
    uVar3 = FUN_1e5dcff3290(local_res10);
    uVar8 = (ulonglong)uVar3;
    if (uVar3 == 0) {
      *(undefined1 *)(local_res10[0] + 0x136a) = 1;
      *(undefined ***)(local_res10[0] + 0x12a8) = &PTR_DAT_1e5dd2f7388;
      uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x2712,param_5);
      uVar8 = (ulonglong)(int)uVar3;
      if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
        uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x27fe,"https");
        uVar8 = (ulonglong)(int)uVar3;
        if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
          uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x4e2b,FUN_1e5dd0098d0);
          uVar8 = (ulonglong)(int)uVar3;
          if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
            uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x2711,param_2 + 0x43);
            uVar8 = (ulonglong)(int)uVar3;
            if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
              uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x271f,(longlong)param_2 + 0xc);
              uVar8 = (ulonglong)(int)uVar3;
              if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x3c,*(undefined4 *)(param_2 + 0x42));
                uVar8 = (ulonglong)(int)uVar3;
                if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x2727,param_7);
                  uVar8 = (ulonglong)(int)uVar3;
                  if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                    uVar3 = FUN_1e5dcfe2a90(local_res10[0],0xb5,2);
                    uVar8 = (ulonglong)(int)uVar3;
                    if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                      uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x9b,uVar5 & 0xffffffff);
                      uVar8 = (ulonglong)(int)uVar3;
                      if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                        uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x2774,
                                                *(undefined8 *)(param_1 + 0xf8));
                        uVar8 = (ulonglong)(int)uVar3;
                        if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                          if (*(longlong *)(param_1 + 0x1f0) != 0) {
                            lVar6 = *(longlong *)(param_1 + 0x1f0);
                            lVar7 = FUN_1e5dd0cbfc0(2);
                            if (lVar6 != lVar7) {
                              uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x2735,lVar6);
                              uVar8 = (ulonglong)(int)uVar3;
                              if ((0x30 < uVar3) || ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                              goto LAB_1e5dd009276;
                            }
                          }
                          if ((*(char *)(param_1 + 0xa59) != '\0') &&
                             (((*(longlong *)(param_1 + 0x12a8) == 0 ||
                               (0 < *(int *)(*(longlong *)(param_1 + 0x12a8) + 8))) &&
                              (0 < DAT_1e5dd2f7390)))) {
                            uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x29,1);
                            uVar8 = (ulonglong)(int)uVar3;
                            if ((0x30 < uVar3) || ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                            goto LAB_1e5dd009276;
                          }
                          if (*(char *)(param_1 + 0xa5c) != '\0') {
                            uVar3 = FUN_1e5dcfe2a90(local_res10[0],99,1);
                            uVar8 = (ulonglong)(int)uVar3;
                            if ((0x30 < uVar3) || ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                            goto LAB_1e5dd009276;
                          }
                          uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x51,
                                                  -(*(char *)(param_1 + 0xa70) != '\0') & 2);
                          uVar8 = (ulonglong)(int)uVar3;
                          if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                            uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x40,
                                                    *(char *)(param_1 + 0xa6f) != '\0');
                            uVar8 = (ulonglong)(int)uVar3;
                            if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0)) {
                              uVar3 = FUN_1e5dcfe2a90(local_res10[0],0xe8,
                                                      *(char *)(param_1 + 0xa71) != '\0');
                              uVar8 = (ulonglong)(int)uVar3;
                              if ((uVar3 < 0x31) && ((0x1000000000011U >> (uVar8 & 0x3f) & 1) != 0))
                              {
                                if (*(char *)(param_1 + 0x5d1) != '\0') {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0xe9,1);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x730) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x2751);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x948) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x9d75);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x728) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x2771);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x750) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x27b9);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(char *)(param_1 + 0x5d0) != '\0') {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0xac,1);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x598) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x4e8c);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x5a0) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x277d);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x278) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x4e7e);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x1f8) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x276f);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                if (*(longlong *)(param_1 + 0x8f8) != 0) {
                                  uVar3 = FUN_1e5dcfe2a90(local_res10[0],0x283a);
                                  uVar8 = (ulonglong)(int)uVar3;
                                  if ((0x30 < uVar3) ||
                                     ((0x1000000000011U >> (uVar8 & 0x3f) & 1) == 0))
                                  goto LAB_1e5dd009276;
                                }
                                FUN_1e5dcfe2a90(local_res10[0],0xd8,
                                                -(*(char *)(param_1 + 0x5d8) != '\0') & 0x20U |
                                                -(*(char *)(param_1 + 0x5d7) != '\0') & 0x10U |
                                                -(*(char *)(param_1 + 0x5d6) != '\0') & 8U |
                                                -(*(char *)(param_1 + 0x5d5) != '\0') & 4U |
                                                -(*(char *)(param_1 + 0x5d4) != '\0') & 2U |
                                                *(char *)(param_1 + 0x5d3) != '\0');
                                *(code **)(local_res10[0] + 0x9f8) = FUN_1e5dd008a50;
                                *(undefined8 *)(local_res10[0] + 0xa00) =
                                     *(undefined8 *)(param_1 + 0x10);
                                iVar4 = FUN_1e5dcffa9a0(param_6,local_res10[0]);
                                if (iVar4 == 0) {
                                  *param_2 = *(undefined8 *)(local_res10[0] + 0x10);
                                  return 0;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1e5dd009276:
  FUN_1e5dcff2670(local_res10);
  *param_2 = 0xffffffffffffffff;
  return uVar8 & 0xffffffff;
}

