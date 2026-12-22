/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce755e0
 * RVA: 0x2755E0
 * Ghidra symbol: FUN_1e5dce755e0
 * Signature: undefined FUN_1e5dce755e0(void)
 */

ulonglong FUN_1e5dce755e0(longlong *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  longlong *plVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined4 *puVar14;
  char cVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  int iVar19;
  longlong lVar20;
  char *pcVar21;
  byte *pbVar22;
  longlong lVar23;
  ulonglong uVar24;
  byte *pbVar25;
  undefined8 uVar26;
  int iVar27;
  bool bVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  longlong lVar32;
  byte bVar33;
  longlong lVar34;
  byte local_res8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  longlong lVar35;
  
  plVar11 = param_1 + 0x10;
  pbVar31 = (byte *)*plVar11;
  pbVar25 = pbVar31 + 1;
  *plVar11 = (longlong)pbVar25;
  if (pbVar25 == (byte *)param_1[0xf]) {
    *plVar11 = (longlong)pbVar31;
    cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
    while (cVar15 != '\x01') {
      pbVar31 = pbVar31 + -1;
      *plVar11 = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
    }
LAB_1e5dce772f8:
    lVar32 = (longlong)pbVar31 - param_1[0xe];
LAB_1e5dce772fc:
    uVar26 = 0x14;
    goto LAB_1e5dce77301;
  }
  lVar32 = *(longlong *)param_1[1];
  if (*(char *)((ulonglong)*pbVar25 + 4 + lVar32) == '\r') {
    do {
      if (pbVar25 == (byte *)param_1[0xf]) break;
      bVar33 = *pbVar25;
      pbVar25 = pbVar25 + 1;
      *plVar11 = (longlong)pbVar25;
      lVar32 = *(longlong *)param_1[1];
    } while (*(char *)((ulonglong)bVar33 + 4 + lVar32) != '\x02');
    return CONCAT71((int7)((ulonglong)lVar32 >> 8),1);
  }
  lVar35 = 0;
  iVar19 = 0;
  lVar34 = 0;
  lVar20 = FUN_1e5dce6f290(param_1,0,0x18);
  *(byte *)(lVar20 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
  lVar32 = *param_1;
  lVar23 = *(longlong *)(lVar32 + 0x160);
  local_88 = lVar20 - lVar23;
  local_78 = param_1[0x14];
  *(ulonglong *)(lVar32 + 0x168) =
       ((*(longlong *)(lVar32 + 0x168) - lVar23) + 7U & 0xfffffffffffffff8) + lVar23;
  lVar32 = *param_1;
  local_80 = *(longlong *)(lVar32 + 0x168) - *(longlong *)(lVar32 + 0x160);
  param_1[0x14] = local_80;
  bVar13 = true;
  uVar3 = *(uint *)(lVar32 + 0x28);
  local_res8 = *(byte *)(param_1 + 0x15);
  *(undefined1 *)(param_1 + 0x15) = 0;
  uVar4 = *(undefined4 *)((longlong)param_1 + 0x8c);
  uVar5 = *(uint *)(param_1 + 0x12);
  iVar27 = -1;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0xffffffff;
  iVar17 = (int)param_1[0x11];
  *(int *)(param_1 + 0x12) = iVar17;
  plVar6 = (longlong *)param_1[1];
  pbVar31 = (byte *)*plVar11;
  bVar33 = *pbVar31;
  iVar29 = 0;
  switch(*(undefined1 *)((ulonglong)bVar33 + 4 + *plVar6)) {
  case 1:
    iVar19 = -4;
    *(undefined4 *)(lVar20 + 0x10) = 0xfffffffc;
    pbVar31 = (byte *)*plVar11;
    *plVar11 = (longlong)(pbVar31 + 1);
    if (pbVar31 + 1 == (byte *)param_1[0xf]) {
      *plVar11 = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      }
      goto LAB_1e5dce772f8;
    }
    lVar32 = FUN_1e5dce78c70(plVar11,(byte *)param_1[0xf],10);
    pbVar10 = (byte *)param_1[0xf];
    pbVar25 = (byte *)*plVar11;
    if (pbVar25 == pbVar10) {
      pbVar31 = pbVar25 + -1;
      *plVar11 = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      }
      goto LAB_1e5dce772f8;
    }
    bVar33 = *pbVar25;
    if (bVar33 != 0x52) {
      if ((bVar33 == 0x27) || (bVar33 == 0x3c)) {
        pbVar25 = pbVar25 + 1;
        param_1[0x10] = (longlong)pbVar25;
        pbVar31 = pbVar25;
        while (((pbVar31 != pbVar10 && (*pbVar31 != 0x3e)) && (*pbVar31 != 0x27))) {
          pbVar31 = pbVar31 + 1;
          param_1[0x10] = (longlong)pbVar31;
        }
        if (pbVar31 != pbVar10) {
          uVar18 = FUN_1e5dce73f00(pbVar25);
          lVar32 = FUN_1e5dce6f290(param_1,0x1b,0x18);
          *(undefined4 *)(lVar32 + 0x10) = uVar18;
          pbVar25 = (byte *)param_1[0x10];
          if ((*pbVar25 == 0x3e) || (pbVar31 = pbVar25, *pbVar25 == 0x27)) {
            pbVar31 = pbVar25 + 1;
            param_1[0x10] = (longlong)pbVar31;
            if (pbVar31 != (byte *)param_1[0xf]) {
              plVar11 = (longlong *)param_1[1];
              if (*(char *)((ulonglong)*pbVar31 + 4 + *plVar11) != '\x02') {
                param_1[0x10] = (longlong)pbVar25;
                if (*(char *)((ulonglong)*pbVar25 + 4 + *plVar11) != '\x01') {
                  do {
                    pbVar25 = pbVar25 + -1;
                    param_1[0x10] = (longlong)pbVar25;
                  } while (*(char *)((ulonglong)*pbVar25 + 4 + *plVar11) != '\x01');
                  lVar32 = (longlong)pbVar25 - param_1[0xe];
                  goto LAB_1e5dce772fc;
                }
                goto LAB_1e5dce75f97;
              }
              param_1[0x10] = (longlong)(pbVar25 + 2);
              if (pbVar25 + 2 != (byte *)param_1[0xf]) goto LAB_1e5dce76c0a;
              param_1[0x10] = (longlong)pbVar31;
              cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
              while (cVar15 != '\x01') {
                pbVar31 = pbVar31 + -1;
                param_1[0x10] = (longlong)pbVar31;
                cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
              }
              goto LAB_1e5dce772f8;
            }
          }
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
          while (cVar15 != '\x01') {
            pbVar31 = pbVar31 + -1;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
          }
          local_a8 = (byte *)0x0;
          uStack_a0 = 0;
          local_a8 = (byte *)FUN_1e5dcc108e0(0x20);
          local_98 = 0x1b;
          uStack_90 = 0x1f;
          builtin_strncpy((char *)local_a8,"Unterminated named capture.",0x1c);
          lVar32 = param_1[0x10];
          lVar23 = param_1[0xe];
          uVar26 = FUN_1e5dcc0f400(&local_70,&local_a8);
          uVar24 = FUN_1e5dce6ff70(param_1,0x14,lVar32 - lVar23,uVar26,lVar32 - lVar23);
          goto LAB_1e5dce76fd7;
        }
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
        while (cVar15 != '\x01') {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
        }
      }
      else if (bVar33 == 0x44) {
        pcVar21 = "DEFINE";
        do {
          if ((pbVar25 == pbVar10) || (*pbVar25 != *pcVar21)) break;
          pbVar25 = pbVar25 + 1;
          param_1[0x10] = (longlong)pbVar25;
          pcVar21 = pcVar21 + 1;
        } while (*pcVar21 != 0);
        if ((pbVar25 == (byte *)param_1[0xf]) || (*pcVar21 != 0)) {
          pbVar31 = pbVar25 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
          while (cVar15 != '\x01') {
            pbVar31 = pbVar31 + -1;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
          }
        }
        else {
          lVar32 = FUN_1e5dce6f290(param_1,0x1b,0x18);
          *(undefined4 *)(lVar32 + 0x10) = 9999;
          plVar11 = (longlong *)param_1[1];
          pbVar31 = (byte *)param_1[0x10];
          if (*(char *)((ulonglong)*pbVar31 + 4 + *plVar11) == '\x02') {
            param_1[0x10] = (longlong)(pbVar31 + 1);
            if (pbVar31 + 1 != (byte *)param_1[0xf]) goto LAB_1e5dce76c0a;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
            while (cVar15 != '\x01') {
              pbVar31 = pbVar31 + -1;
              param_1[0x10] = (longlong)pbVar31;
              cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
            }
          }
          else {
            pbVar31 = pbVar31 + -1;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
            while (cVar15 != '\x01') {
              pbVar31 = pbVar31 + -1;
              param_1[0x10] = (longlong)pbVar31;
              cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
            }
          }
        }
      }
      else if (lVar32 < 1) {
        plVar11 = (longlong *)param_1[1];
        if (*(char *)((ulonglong)bVar33 + 4 + *plVar11) == '\b') {
          pbVar31 = pbVar25 + 1;
          param_1[0x10] = (longlong)pbVar31;
          if (pbVar31 == pbVar10) {
            param_1[0x10] = (longlong)pbVar25;
            if (*(char *)((ulonglong)*pbVar25 + 4 + *plVar11) == '\x01') goto LAB_1e5dce75f97;
            do {
              pbVar25 = pbVar25 + -1;
              param_1[0x10] = (longlong)pbVar25;
            } while (*(char *)((ulonglong)*pbVar25 + 4 + *plVar11) != '\x01');
            lVar32 = (longlong)pbVar25 - param_1[0xe];
            goto LAB_1e5dce772fc;
          }
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
          if (cVar15 == '\x14') {
            pbVar31 = pbVar25 + 2;
            param_1[0x10] = (longlong)pbVar31;
            if (pbVar31 == pbVar10) {
              pbVar31 = pbVar25 + 1;
              param_1[0x10] = (longlong)pbVar31;
              cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
              while (cVar15 != '\x01') {
                pbVar31 = pbVar31 + -1;
                param_1[0x10] = (longlong)pbVar31;
                cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
              }
            }
            else {
              if ((*(char *)((ulonglong)*pbVar31 + 4 + *plVar11) - 0x25U & 0xef) == 0) {
                param_1[0x10] = (longlong)(pbVar25 + -1);
                goto LAB_1e5dce76c0a;
              }
              pbVar31 = pbVar25 + 1;
              param_1[0x10] = (longlong)pbVar31;
              cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
              while (cVar15 != '\x01') {
                pbVar31 = pbVar31 + -1;
                param_1[0x10] = (longlong)pbVar31;
                cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
              }
            }
          }
          else {
            if ((cVar15 - 0x25U & 0xef) == 0) {
              param_1[0x10] = (longlong)(pbVar25 + -1);
              goto LAB_1e5dce76c0a;
            }
            param_1[0x10] = (longlong)pbVar25;
            cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *plVar11);
            pbVar31 = pbVar25;
            while (cVar15 != '\x01') {
              pbVar31 = pbVar31 + -1;
              param_1[0x10] = (longlong)pbVar31;
              cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
            }
          }
        }
        else {
          pbVar31 = pbVar25 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
          while (cVar15 != '\x01') {
            pbVar31 = pbVar31 + -1;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
          }
        }
      }
      else {
        lVar23 = FUN_1e5dce6f290(param_1,0x1b,0x18);
        *(int *)(lVar23 + 0x10) = (int)lVar32;
        plVar11 = (longlong *)param_1[1];
        pbVar31 = (byte *)param_1[0x10];
        if (*(char *)((ulonglong)*pbVar31 + 4 + *plVar11) == '\x02') {
          param_1[0x10] = (longlong)(pbVar31 + 1);
          if (pbVar31 + 1 != (byte *)param_1[0xf]) goto LAB_1e5dce76c0a;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
          while (cVar15 != '\x01') {
            pbVar31 = pbVar31 + -1;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
          }
        }
        else {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
          while (cVar15 != '\x01') {
            pbVar31 = pbVar31 + -1;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
          }
        }
      }
      goto LAB_1e5dce772f8;
    }
    pbVar31 = pbVar25 + 1;
    param_1[0x10] = (longlong)pbVar31;
    if (pbVar31 != pbVar10) {
      if (*pbVar31 == 0x26) {
        pbVar25 = pbVar25 + 2;
        param_1[0x10] = (longlong)pbVar25;
        pbVar31 = pbVar25;
        if (pbVar25 != pbVar10) {
          do {
            if (*(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]) == '\x02') break;
            pbVar31 = pbVar31 + 1;
            param_1[0x10] = (longlong)pbVar31;
          } while (pbVar31 != pbVar10);
        }
        if (pbVar31 == pbVar10) {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
          while (cVar15 != '\x01') {
            pbVar31 = pbVar31 + -1;
            param_1[0x10] = (longlong)pbVar31;
            cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
          }
          goto LAB_1e5dce772f8;
        }
        iVar17 = FUN_1e5dce73f00(pbVar25);
        lVar32 = (longlong)-iVar17;
      }
      else {
        lVar32 = FUN_1e5dce78c70(param_1 + 0x10,pbVar10,10);
        lVar32 = -lVar32;
      }
      lVar23 = FUN_1e5dce6f290(param_1,0x1b,0x18);
      if (lVar32 < 0) {
        iVar29 = (int)lVar32 + -1;
      }
      *(int *)(lVar23 + 0x10) = iVar29;
      plVar11 = (longlong *)param_1[1];
      pbVar31 = (byte *)param_1[0x10];
      if (*(char *)((ulonglong)*pbVar31 + 4 + *plVar11) == '\x02') {
        param_1[0x10] = (longlong)(pbVar31 + 1);
        if (pbVar31 + 1 != (byte *)param_1[0xf]) goto LAB_1e5dce76c0a;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
        while (cVar15 != '\x01') {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
        }
      }
      else {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
        while (cVar15 != '\x01') {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
        }
      }
      goto LAB_1e5dce772f8;
    }
    param_1[0x10] = (longlong)pbVar25;
    cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
    while (cVar15 != '\x01') {
      pbVar25 = pbVar25 + -1;
      param_1[0x10] = (longlong)pbVar25;
      cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
    }
LAB_1e5dce75f97:
    lVar32 = (longlong)pbVar25 - param_1[0xe];
    goto LAB_1e5dce772fc;
  case 2:
    pbVar31 = pbVar31 + -1;
    *plVar11 = (longlong)pbVar31;
    cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
    while (cVar15 != '\x01') {
      pbVar31 = pbVar31 + -1;
      *plVar11 = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
    }
    goto LAB_1e5dce772f8;
  default:
    if (bVar33 == 0x52) {
      *plVar11 = (longlong)(pbVar31 + 1);
      lVar32 = lVar35;
      if (*(char *)((ulonglong)pbVar31[1] + 4 + *plVar6) == '\x02') break;
      *plVar11 = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
      }
      goto LAB_1e5dce772f8;
    }
    if (bVar33 == 0x26) {
      pbVar31 = pbVar31 + 1;
      *plVar11 = (longlong)pbVar31;
      pbVar25 = pbVar31;
      while ((pbVar25 != (byte *)param_1[0xf] &&
             (*(char *)((ulonglong)*pbVar25 + 4 + *plVar6) != '\x02'))) {
        pbVar25 = pbVar25 + 1;
        param_1[0x10] = (longlong)pbVar25;
      }
      if (pbVar25 != (byte *)param_1[0xf]) {
LAB_1e5dce76b10:
        iVar19 = FUN_1e5dce73f00(pbVar31,pbVar25);
        lVar32 = (longlong)iVar19;
        break;
      }
      pbVar31 = pbVar25 + -1;
      param_1[0x10] = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      }
      goto LAB_1e5dce772f8;
    }
    if (bVar33 == 0x50) {
      pbVar25 = pbVar31 + 1;
      param_1[0x10] = (longlong)pbVar25;
      pbVar10 = (byte *)param_1[0xf];
      if (pbVar25 == pbVar10) {
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
        while (cVar15 != '\x01') {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
        }
      }
      else {
        if (*pbVar25 != 0x3e) goto LAB_1e5dce75b27;
        pbVar31 = pbVar31 + 2;
        param_1[0x10] = (longlong)pbVar31;
        pbVar25 = pbVar31;
        while ((pbVar25 != pbVar10 && (*(char *)((ulonglong)*pbVar25 + 4 + *plVar6) != '\x02'))) {
          pbVar25 = pbVar25 + 1;
          param_1[0x10] = (longlong)pbVar25;
        }
        if (pbVar25 != pbVar10) goto LAB_1e5dce76b10;
        pbVar31 = pbVar25 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
        while (cVar15 != '\x01') {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
        }
      }
      goto LAB_1e5dce772f8;
    }
LAB_1e5dce75b27:
    uVar16 = FUN_1e5dce793b0(param_1);
    if (param_1[0x10] == param_1[0xf]) {
      pbVar31 = (byte *)(param_1[0x10] + -1);
      param_1[0x10] = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      }
      goto LAB_1e5dce772f8;
    }
    uVar30 = uVar16 & 0x100000;
    *(bool *)(param_1 + 0x15) = uVar30 != (*(uint *)(*param_1 + 0x28) & 0x100000);
    *(undefined4 *)(lVar20 + 0x10) = 0;
    plVar11 = (longlong *)param_1[1];
    cVar15 = *(char *)((ulonglong)*(byte *)param_1[0x10] + 4 + *plVar11);
    if (cVar15 == '\x02') {
      *(uint *)(*param_1 + 0x28) = uVar16;
      if ((bool)(char)param_1[3] != (uVar30 != 0)) {
        *(bool *)(param_1 + 3) = uVar30 != 0;
      }
      bVar13 = false;
      local_res8 = local_res8 | *(byte *)(param_1 + 0x15);
    }
    else {
      if (cVar15 != '$') {
        pbVar31 = (byte *)param_1[0x10] + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
        while (cVar15 != '\x01') {
          pbVar31 = pbVar31 + -1;
          param_1[0x10] = (longlong)pbVar31;
          cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar11);
        }
        goto LAB_1e5dce772f8;
      }
      *(uint *)(*param_1 + 0x28) = uVar16;
      if ((bool)(char)param_1[3] != (uVar30 != 0)) {
        *(bool *)(param_1 + 3) = uVar30 != 0;
      }
      param_1[0x10] = param_1[0x10] + 1;
    }
    bVar28 = uVar30 != 0;
    lVar34 = lVar35;
    iVar19 = iVar29;
    if ((char)param_1[0x15] == '\0') goto LAB_1e5dce76c0a;
    goto LAB_1e5dce76bf3;
  case 7:
    *plVar11 = (longlong)(pbVar31 + 1);
    lVar32 = FUN_1e5dce78c70(plVar11,param_1[0xf],10);
    if ((lVar32 < 1) ||
       (*(char *)((ulonglong)*(byte *)*plVar11 + 4 + *(longlong *)param_1[1]) != '\x02')) {
      pbVar25 = (byte *)(*plVar11 + -1);
      *plVar11 = (longlong)pbVar25;
      cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar25 = pbVar25 + -1;
        param_1[0x10] = (longlong)pbVar25;
        cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      }
      local_70 = (char *)0x0;
      uStack_68 = 0;
      pcVar21 = (char *)FUN_1e5dcc108e0(0x40);
      local_60 = 0x34;
      local_58 = 0x3f;
      builtin_strncpy(pcVar21,"An invalid or unterminated recursive sub-expression.",0x35);
      lVar32 = param_1[0x10];
      lVar23 = param_1[0xe];
      local_a8 = (byte *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_70 = pcVar21;
      local_a8 = (byte *)FUN_1e5dcc108e0(0x40);
      local_98 = 0x34;
      uStack_90 = 0x3f;
      uVar26 = *(undefined8 *)(pcVar21 + 8);
      *(undefined8 *)local_a8 = *(undefined8 *)pcVar21;
      *(undefined8 *)((longlong)local_a8 + 8) = uVar26;
      uVar4 = *(undefined4 *)(pcVar21 + 0x14);
      uVar18 = *(undefined4 *)(pcVar21 + 0x18);
      uVar12 = *(undefined4 *)(pcVar21 + 0x1c);
      *(undefined4 *)((longlong)local_a8 + 0x10) = *(undefined4 *)(pcVar21 + 0x10);
      *(undefined4 *)((longlong)local_a8 + 0x14) = uVar4;
      *(undefined4 *)((longlong)local_a8 + 0x18) = uVar18;
      *(undefined4 *)((longlong)local_a8 + 0x1c) = uVar12;
      uVar26 = *(undefined8 *)(pcVar21 + 0x28);
      *(undefined8 *)((longlong)local_a8 + 0x20) = *(undefined8 *)(pcVar21 + 0x20);
      *(undefined8 *)((longlong)local_a8 + 0x28) = uVar26;
      *(undefined4 *)((longlong)local_a8 + 0x30) = *(undefined4 *)(pcVar21 + 0x30);
      *(char *)((longlong)local_a8 + 0x34) = pcVar21[0x34];
      FUN_1e5dce6ff70(param_1,0x14,lVar32 - lVar23,&local_a8,lVar32 - lVar23);
      uVar24 = thunk_FUN_1e5dcd2e250(pcVar21,0x40);
      goto LAB_1e5dce77309;
    }
    if (lVar32 <= (longlong)(0x7fffffffffffffff - (ulonglong)*(uint *)(param_1 + 0x11))) {
      lVar32 = lVar32 + (ulonglong)*(uint *)(param_1 + 0x11);
      break;
    }
    local_a8 = (byte *)0x0;
    uStack_a0 = 0;
    local_a8 = (byte *)FUN_1e5dcc108e0(0x40);
    local_98 = 0x34;
    uStack_90 = 0x3f;
    builtin_strncpy((char *)local_a8,"An invalid or unterminated recursive sub-expression.",0x35);
    lVar32 = param_1[0x10];
    lVar23 = param_1[0xe];
    uVar26 = FUN_1e5dcc0f400(&local_70,&local_a8);
    uVar24 = FUN_1e5dce6ff70(param_1,0x14,lVar32 - lVar23,uVar26,lVar32 - lVar23);
    goto LAB_1e5dce76fd7;
  case 0xb:
    *(int *)((longlong)param_1 + 0x8c) = iVar17;
  case 0x24:
    *(undefined4 *)(lVar20 + 0x10) = 0;
    *plVar11 = *plVar11 + 1;
    lVar34 = lVar35;
    iVar19 = iVar29;
    goto LAB_1e5dce76c0a;
  case 0xe:
    *plVar11 = (longlong)(pbVar31 + 1);
    lVar32 = FUN_1e5dce78c70(plVar11,param_1[0xf],10);
    if (lVar32 < 1) {
      *plVar11 = *plVar11 + -1;
      goto LAB_1e5dce75b27;
    }
    lVar32 = ((ulonglong)*(uint *)(param_1 + 0x11) - lVar32) + 1;
    if (lVar32 < 1) {
      pbVar25 = (byte *)(*plVar11 + -1);
      *plVar11 = (longlong)pbVar25;
      cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar25 = pbVar25 + -1;
        param_1[0x10] = (longlong)pbVar25;
        cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      }
      local_70 = (char *)0x0;
      uStack_68 = 0;
      pcVar21 = (char *)FUN_1e5dcc108e0(0x40);
      local_60 = 0x34;
      local_58 = 0x3f;
      builtin_strncpy(pcVar21,"An invalid or unterminated recursive sub-expression.",0x35);
      lVar32 = param_1[0x10];
      lVar23 = param_1[0xe];
      local_a8 = (byte *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_70 = pcVar21;
      local_a8 = (byte *)FUN_1e5dcc108e0(0x40);
      local_98 = 0x34;
      uStack_90 = 0x3f;
      uVar26 = *(undefined8 *)(pcVar21 + 8);
      *(undefined8 *)local_a8 = *(undefined8 *)pcVar21;
      *(undefined8 *)((longlong)local_a8 + 8) = uVar26;
      uVar4 = *(undefined4 *)(pcVar21 + 0x14);
      uVar18 = *(undefined4 *)(pcVar21 + 0x18);
      uVar12 = *(undefined4 *)(pcVar21 + 0x1c);
      *(undefined4 *)((longlong)local_a8 + 0x10) = *(undefined4 *)(pcVar21 + 0x10);
      *(undefined4 *)((longlong)local_a8 + 0x14) = uVar4;
      *(undefined4 *)((longlong)local_a8 + 0x18) = uVar18;
      *(undefined4 *)((longlong)local_a8 + 0x1c) = uVar12;
      uVar26 = *(undefined8 *)(pcVar21 + 0x28);
      *(undefined8 *)((longlong)local_a8 + 0x20) = *(undefined8 *)(pcVar21 + 0x20);
      *(undefined8 *)((longlong)local_a8 + 0x28) = uVar26;
      *(undefined4 *)((longlong)local_a8 + 0x30) = *(undefined4 *)(pcVar21 + 0x30);
      *(char *)((longlong)local_a8 + 0x34) = pcVar21[0x34];
      FUN_1e5dce6ff70(param_1,0x14,lVar32 - lVar23,&local_a8,lVar32 - lVar23);
      uVar24 = thunk_FUN_1e5dcd2e250(pcVar21,0x40);
      goto LAB_1e5dce77309;
    }
    break;
  case 0x11:
    lVar32 = FUN_1e5dce78c70(plVar11,param_1[0xf],10);
    if ((lVar32 < 0) ||
       (*(char *)((ulonglong)*(byte *)*plVar11 + 4 + *(longlong *)param_1[1]) != '\x02')) {
      pbVar25 = (byte *)(*plVar11 + -1);
      param_1[0x10] = (longlong)pbVar25;
      cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar25 = pbVar25 + -1;
        param_1[0x10] = (longlong)pbVar25;
        cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      }
      local_70 = (char *)0x0;
      uStack_68 = 0;
      pcVar21 = (char *)FUN_1e5dcc108e0(0x60);
      local_60 = 0x54;
      local_58 = 0x5f;
      builtin_strncpy(pcVar21,
                      "The recursive sub-expression refers to an invalid marking group, or is unterminated."
                      ,0x55);
      lVar32 = param_1[0x10];
      lVar23 = param_1[0xe];
      local_a8 = (byte *)0x0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_70 = pcVar21;
      local_a8 = (byte *)FUN_1e5dcc108e0(0x60);
      local_98 = 0x54;
      uStack_90 = 0x5f;
      uVar26 = *(undefined8 *)(pcVar21 + 8);
      *(undefined8 *)local_a8 = *(undefined8 *)pcVar21;
      *(undefined8 *)((longlong)local_a8 + 8) = uVar26;
      uVar26 = *(undefined8 *)(pcVar21 + 0x18);
      *(undefined8 *)((longlong)local_a8 + 0x10) = *(undefined8 *)(pcVar21 + 0x10);
      *(undefined8 *)((longlong)local_a8 + 0x18) = uVar26;
      uVar26 = *(undefined8 *)(pcVar21 + 0x28);
      *(undefined8 *)((longlong)local_a8 + 0x20) = *(undefined8 *)(pcVar21 + 0x20);
      *(undefined8 *)((longlong)local_a8 + 0x28) = uVar26;
      uVar4 = *(undefined4 *)(pcVar21 + 0x34);
      uVar18 = *(undefined4 *)(pcVar21 + 0x38);
      uVar12 = *(undefined4 *)(pcVar21 + 0x3c);
      *(undefined4 *)((longlong)local_a8 + 0x30) = *(undefined4 *)(pcVar21 + 0x30);
      *(undefined4 *)((longlong)local_a8 + 0x34) = uVar4;
      *(undefined4 *)((longlong)local_a8 + 0x38) = uVar18;
      *(undefined4 *)((longlong)local_a8 + 0x3c) = uVar12;
      uVar26 = *(undefined8 *)(pcVar21 + 0x48);
      *(undefined8 *)((longlong)local_a8 + 0x40) = *(undefined8 *)(pcVar21 + 0x40);
      *(undefined8 *)((longlong)local_a8 + 0x48) = uVar26;
      *(undefined4 *)((longlong)local_a8 + 0x50) = *(undefined4 *)(pcVar21 + 0x50);
      *(char *)((longlong)local_a8 + 0x54) = pcVar21[0x54];
      FUN_1e5dce6ff70(param_1,0x14,lVar32 - lVar23,&local_a8,lVar32 - lVar23);
      uVar24 = thunk_FUN_1e5dcd2e250(pcVar21,0x60);
      goto LAB_1e5dce77309;
    }
    break;
  case 0x14:
    pbVar25 = pbVar31 + 1;
    *plVar11 = (longlong)pbVar25;
    if (pbVar25 == (byte *)param_1[0xf]) {
      *plVar11 = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *plVar6);
      }
      goto LAB_1e5dce772f8;
    }
    cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *plVar6);
    if (cVar15 == '5') {
      iVar27 = -2;
    }
    else {
      iVar27 = -1;
      if (cVar15 != '%') {
        bVar33 = 0x3e;
        param_1[0x10] = (longlong)pbVar31;
        goto switchD_1e5dce7577d_caseD_19;
      }
    }
    *(int *)(lVar20 + 0x10) = iVar27;
    param_1[0x10] = param_1[0x10] + 1;
    lVar34 = FUN_1e5dce6f290(param_1,0x10,0x18);
    lVar34 = lVar34 - *(longlong *)(*param_1 + 0x160);
    FUN_1e5dce6f290(param_1,0x1a,0x18);
    lVar32 = *param_1;
    lVar23 = *(longlong *)(lVar32 + 0x160);
    goto LAB_1e5dce75d48;
  case 0x15:
    iVar27 = -3;
    goto LAB_1e5dce75d1e;
  case 0x19:
switchD_1e5dce7577d_caseD_19:
    if ((*(uint *)(lVar32 + 0x28) & 0x400000) == 0) {
      iVar19 = iVar17 + 1;
      *(int *)(param_1 + 0x11) = iVar19;
      if ((*(uint *)(lVar32 + 0x28) & 0x800000) != 0) {
        local_a8 = pbVar31 + (-2 - param_1[0xe]);
        uStack_a0 = 0;
        puVar7 = *(undefined8 **)(lVar32 + 0x180);
        if (puVar7 == *(undefined8 **)(lVar32 + 0x188)) {
          FUN_1e5dcd0ac80(lVar32 + 0x178,puVar7,&local_a8);
        }
        else {
          *puVar7 = local_a8;
          puVar7[1] = 0;
          *(longlong *)(lVar32 + 0x180) = *(longlong *)(lVar32 + 0x180) + 0x10;
        }
      }
    }
    *(int *)(lVar20 + 0x10) = iVar19;
    pbVar31 = (byte *)param_1[0x10];
    pbVar25 = pbVar31 + 1;
    param_1[0x10] = (longlong)pbVar25;
    pbVar10 = (byte *)param_1[0xf];
    pbVar22 = pbVar25;
    if (pbVar25 == pbVar10) {
      param_1[0x10] = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      }
      goto LAB_1e5dce772f8;
    }
    do {
      if (*pbVar22 == bVar33) break;
      pbVar22 = pbVar22 + 1;
      param_1[0x10] = (longlong)pbVar22;
    } while (pbVar22 != pbVar10);
    if (pbVar22 == pbVar10) {
      pbVar31 = pbVar22 + -1;
      param_1[0x10] = (longlong)pbVar31;
      cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar31 = pbVar31 + -1;
        param_1[0x10] = (longlong)pbVar31;
        cVar15 = *(char *)((ulonglong)*pbVar31 + 4 + *(longlong *)param_1[1]);
      }
      goto LAB_1e5dce772f8;
    }
    puVar7 = (undefined8 *)*param_1;
    local_a8 = (byte *)CONCAT44(local_a8._4_4_,iVar19);
    uVar18 = FUN_1e5dce73f00(pbVar25);
    local_a8 = (byte *)CONCAT44(uVar18,(undefined4)local_a8);
    puVar8 = (undefined8 *)puVar7[1];
    if (puVar8 == (undefined8 *)puVar7[2]) {
      FUN_1e5dcc20bc0(puVar7,puVar8,&local_a8);
    }
    else {
      *puVar8 = local_a8;
      puVar7[1] = puVar7[1] + 8;
    }
    puVar9 = (undefined4 *)*puVar7;
    if (puVar9 != (undefined4 *)puVar7[1]) {
      puVar14 = (undefined4 *)puVar7[1] + -2;
      while (puVar14 != puVar9) {
        iVar17 = puVar14[-1];
        if (iVar17 <= (int)puVar14[1]) break;
        puVar1 = puVar14 + -2;
        uVar18 = *puVar1;
        *puVar1 = *puVar14;
        *puVar14 = uVar18;
        puVar14[-1] = puVar14[1];
        puVar14[1] = iVar17;
        puVar14 = puVar1;
      }
    }
    param_1[0x10] = param_1[0x10] + 1;
    goto LAB_1e5dce76c0a;
  case 0x25:
    *(undefined4 *)(lVar20 + 0x10) = 0xffffffff;
    *plVar11 = *plVar11 + 1;
    lVar34 = FUN_1e5dce6f290(param_1,0x10,0x18);
    lVar32 = *param_1;
    lVar23 = *(longlong *)(lVar32 + 0x160);
    lVar34 = lVar34 - lVar23;
    *(ulonglong *)(lVar32 + 0x168) =
         ((*(longlong *)(lVar32 + 0x168) - lVar23) + 7U & 0xfffffffffffffff8) + lVar23;
    goto LAB_1e5dce75cfc;
  case 0x35:
    iVar27 = -2;
LAB_1e5dce75d1e:
    *(int *)(lVar20 + 0x10) = iVar27;
    *plVar11 = *plVar11 + 1;
    lVar34 = FUN_1e5dce6f290(param_1,0x10,0x18);
    lVar32 = *param_1;
    lVar23 = *(longlong *)(lVar32 + 0x160);
    lVar34 = lVar34 - lVar23;
LAB_1e5dce75d48:
    *(ulonglong *)(lVar32 + 0x168) =
         ((*(longlong *)(lVar32 + 0x168) - lVar23) + 7U & 0xfffffffffffffff8) + lVar23;
LAB_1e5dce75cfc:
    param_1[0x14] = *(longlong *)(*param_1 + 0x168) - *(longlong *)(*param_1 + 0x160);
    iVar19 = iVar27;
    goto LAB_1e5dce76c0a;
  }
  *(undefined4 *)(lVar20 + 0x10) = 0;
  lVar23 = FUN_1e5dce6f290(param_1,0x1d,0x20);
  *(longlong *)(lVar23 + 0x10) = lVar32;
  *(undefined4 *)(lVar23 + 0x18) = 0;
  bVar28 = (bool)((byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1);
LAB_1e5dce76bf3:
  lVar32 = FUN_1e5dce6f290(param_1,0x1c,0x18);
  *(bool *)(lVar32 + 0x10) = bVar28;
  lVar34 = lVar35;
  iVar19 = iVar29;
LAB_1e5dce76c0a:
  FUN_1e5dce6e710(param_1);
  lVar32 = local_88;
  cVar15 = FUN_1e5dce6ef10(param_1,local_88);
  if (cVar15 == '\0') {
    pbVar25 = (byte *)(param_1[0x10] + -1);
    param_1[0x10] = (longlong)pbVar25;
    cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
    while (cVar15 != '\x01') {
      pbVar25 = pbVar25 + -1;
      param_1[0x10] = (longlong)pbVar25;
      cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
    }
    local_a8 = (byte *)0x0;
    uStack_a0 = 0;
    local_a8 = (byte *)FUN_1e5dcc108e0(0x40);
    local_98 = 0x32;
    uStack_90 = 0x3f;
    builtin_strncpy((char *)local_a8,"Invalid alternation operators within (?...) block.",0x33);
    uVar24 = FUN_1e5dce6f6c0(param_1,0x14,param_1[0x10] - param_1[0xe],&local_a8);
  }
  else {
    lVar23 = param_1[0x10];
    if (lVar23 == param_1[0xf]) {
      pbVar25 = (byte *)(lVar23 + -1);
      param_1[0x10] = (longlong)pbVar25;
      cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      while (cVar15 != '\x01') {
        pbVar25 = pbVar25 + -1;
        param_1[0x10] = (longlong)pbVar25;
        cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
      }
      lVar32 = param_1[0xf] - param_1[0xe];
      uVar26 = 8;
LAB_1e5dce77301:
      uVar24 = FUN_1e5dce6e650(param_1,uVar26,lVar32);
      goto LAB_1e5dce77309;
    }
    param_1[0x10] = lVar23 + 1;
    if (bVar13) {
      if ((char)param_1[0x15] != '\0') {
        lVar23 = FUN_1e5dce6f290(param_1,0x1c,0x18);
        *(byte *)(lVar23 + 0x10) = (byte)(uVar3 >> 0x14) & 1;
      }
      *(uint *)(*param_1 + 0x28) = uVar3;
      bVar33 = (byte)(uVar3 >> 0x14) & 1;
      if (*(byte *)(param_1 + 3) != bVar33) {
        *(byte *)(param_1 + 3) = bVar33;
      }
    }
    lVar23 = local_80;
    if (lVar34 != 0) {
      lVar20 = *param_1;
      *(ulonglong *)(lVar20 + 0x168) =
           ((*(longlong *)(lVar20 + 0x168) - *(longlong *)(lVar20 + 0x160)) + 7U &
           0xfffffffffffffff8) + *(longlong *)(lVar20 + 0x160);
      lVar34 = *(longlong *)(*param_1 + 0x160) + lVar34;
      *(longlong *)(lVar34 + 0x10) = *(longlong *)(*param_1 + 0x168) - lVar34;
      if (param_1[2] == lVar34) {
        if (iVar19 == -2) goto LAB_1e5dce7720c;
        pbVar25 = (byte *)(param_1[0x10] + -1);
        param_1[0x10] = (longlong)pbVar25;
        cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
        while (cVar15 != '\x01') {
          pbVar25 = pbVar25 + -1;
          param_1[0x10] = (longlong)pbVar25;
          cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
        }
        local_a8 = (byte *)0x0;
        uStack_a0 = 0;
        local_a8 = (byte *)FUN_1e5dcc108e0(0x30);
        local_98 = 0x26;
        uStack_90 = 0x2f;
        builtin_strncpy((char *)local_a8,"Invalid or empty zero width assertion.",0x27);
        uVar24 = FUN_1e5dce6f6c0(param_1,0x14,param_1[0x10] - param_1[0xe],&local_a8);
        goto LAB_1e5dce76fd7;
      }
    }
    if (iVar19 != -4) goto LAB_1e5dce7720c;
    lVar34 = *(longlong *)(*param_1 + 0x160);
    piVar2 = (int *)(lVar34 + local_80);
    if (*piVar2 == 0x11) {
      lVar20 = *(longlong *)(piVar2 + 4);
      if ((((longlong)piVar2 + (lVar20 - lVar34) < *(longlong *)(*param_1 + 0x168) - lVar34) &&
          (0 < lVar20)) && (*(int *)((longlong)piVar2 + lVar20) == 0x11)) {
        pbVar25 = (byte *)(param_1[0x10] + -1);
        param_1[0x10] = (longlong)pbVar25;
        cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
        while (cVar15 != '\x01') {
          pbVar25 = pbVar25 + -1;
          param_1[0x10] = (longlong)pbVar25;
          cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
        }
        local_a8 = (byte *)0x0;
        uStack_a0 = 0;
        local_a8 = (byte *)FUN_1e5dcc108e0(0x60);
        local_98 = 0x55;
        uStack_90 = 0x5f;
        builtin_strncpy((char *)local_a8,
                        "More than one alternation operator | was encountered inside a conditional expression."
                        ,0x56);
        lVar32 = param_1[0x10];
        lVar23 = param_1[0xe];
        uVar26 = FUN_1e5dcc0f400(&local_70,&local_a8);
        FUN_1e5dce6ff70(param_1,2,lVar32 - lVar23,uVar26,lVar32 - lVar23);
        uVar24 = FUN_1e5dcc10ce0(&local_a8);
        goto LAB_1e5dce77309;
      }
      if ((*(int *)(*(longlong *)(piVar2 + 2) + (longlong)piVar2) == 0x1b) &&
         (*(int *)(*(longlong *)(piVar2 + 2) + 0x10 + (longlong)piVar2) == 9999)) {
        pbVar25 = (byte *)(param_1[0x10] + -1);
        param_1[0x10] = (longlong)pbVar25;
        cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
        while (cVar15 != '\x01') {
          pbVar25 = pbVar25 + -1;
          param_1[0x10] = (longlong)pbVar25;
          cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
        }
        local_a8 = (byte *)0x0;
        uStack_a0 = 0;
        local_a8 = (byte *)FUN_1e5dcc108e0(0x40);
        local_98 = 0x3c;
        uStack_90 = 0x3f;
        builtin_strncpy((char *)local_a8,
                        "Alternation operators are not allowed inside a DEFINE block.",0x3d);
        lVar32 = param_1[0x10];
        lVar23 = param_1[0xe];
        uVar26 = FUN_1e5dcc0f400(&local_70,&local_a8);
        uVar24 = FUN_1e5dce6ff70(param_1,2,lVar32 - lVar23,uVar26,lVar32 - lVar23);
        goto LAB_1e5dce76fd7;
      }
    }
    else {
      lVar34 = FUN_1e5dce785e0(param_1,local_80,0x11,0x120);
      *(longlong *)(lVar34 + 0x10) = *(longlong *)(*param_1 + 0x168) - lVar34;
    }
    lVar23 = *(longlong *)(*param_1 + 0x160) + lVar23;
    iVar17 = *(int *)(lVar23 + *(longlong *)(lVar23 + 8));
    if ((iVar17 == 0x1b) || (iVar17 == 0)) {
LAB_1e5dce7720c:
      lVar23 = FUN_1e5dce6f290(param_1,1,0x18);
      *(int *)(lVar23 + 0x10) = iVar19;
      *(byte *)(lVar23 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
      param_1[0x13] = lVar32;
      param_1[0x14] = local_78;
      *(byte *)(param_1 + 0x15) = local_res8;
      if (*(uint *)(param_1 + 0x11) < *(uint *)(param_1 + 0x12)) {
        *(uint *)(param_1 + 0x11) = *(uint *)(param_1 + 0x12);
      }
      *(undefined4 *)((longlong)param_1 + 0x8c) = uVar4;
      uVar24 = (ulonglong)uVar5;
      *(uint *)(param_1 + 0x12) = uVar5;
      if ((0 < iVar19) && (lVar32 = *param_1, (*(uint *)(lVar32 + 0x28) & 0x800000) != 0)) {
        uVar24 = *(longlong *)(lVar32 + 0x180) - *(longlong *)(lVar32 + 0x178) >> 4;
        if (uVar24 <= (longlong)iVar19 - 1U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dccd2c60();
        }
        *(longlong *)(*(longlong *)(lVar32 + 0x178) + 8 + ((longlong)iVar19 - 1U) * 0x10) =
             (param_1[0x10] - param_1[0xe]) + -1;
      }
      return CONCAT71((int7)(uVar24 >> 8),1);
    }
    pbVar25 = (byte *)(param_1[0x10] + -1);
    param_1[0x10] = (longlong)pbVar25;
    cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
    while (cVar15 != '\x01') {
      pbVar25 = pbVar25 + -1;
      param_1[0x10] = (longlong)pbVar25;
      cVar15 = *(char *)((ulonglong)*pbVar25 + 4 + *(longlong *)param_1[1]);
    }
    local_a8 = (byte *)0x0;
    uStack_a0 = 0;
    local_a8 = (byte *)FUN_1e5dcc108e0(0x50);
    local_98 = 0x42;
    uStack_90 = 0x4f;
    builtin_strncpy((char *)local_a8,
                    "A repetition operator cannot be applied to a zero-width assertion.",0x43);
    lVar32 = param_1[0x10];
    lVar23 = param_1[0xe];
    uVar26 = FUN_1e5dcc0f400(&local_70,&local_a8);
    uVar24 = FUN_1e5dce6ff70(param_1,0xd,lVar32 - lVar23,uVar26,lVar32 - lVar23);
  }
LAB_1e5dce76fd7:
  if (0xf < uStack_90) {
    uVar24 = FUN_1e5dcc11830(&local_a8,local_a8);
  }
LAB_1e5dce77309:
  return uVar24 & 0xffffffffffffff00;
}

