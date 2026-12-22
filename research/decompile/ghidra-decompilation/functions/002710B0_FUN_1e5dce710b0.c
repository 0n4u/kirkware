/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce710b0
 * RVA: 0x2710B0
 * Ghidra symbol: FUN_1e5dce710b0
 * Signature: undefined FUN_1e5dce710b0(void)
 */

undefined8 FUN_1e5dce710b0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  longlong *plVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  int *piVar13;
  ulonglong uVar14;
  byte *pbVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined1 local_58 [32];
  
  uVar16 = 1;
  bVar6 = false;
  pbVar15 = (byte *)param_1[0x10];
  pbVar3 = (byte *)param_1[0xf];
  uVar17 = 1;
  if (pbVar15 != pbVar3) {
    lVar11 = *param_1;
    uVar12 = *(uint *)(lVar11 + 0x28);
    uVar17 = uVar16;
    if (((uVar12 & 0x203) == 0) || ((uVar12 & 0x1003) == 0x1001)) {
      if ((uVar12 & 0xa03) == 0x800) {
        plVar4 = (longlong *)param_1[1];
        uVar12 = *(uint *)((longlong)param_1 + 0x54);
        do {
          bVar1 = *pbVar15;
          uVar14 = (ulonglong)bVar1;
          if ((((((uVar12 & 0x3ff) == 0) ||
                ((*(ushort *)(*plVar4 + 0x204 + uVar14 * 2) & uVar12 & 0x3ff) == 0)) &&
               (((uVar12 >> 10 & 1) == 0 || (bVar1 != 0x5f)))) &&
              (((uVar12 >> 0xd & 1) == 0 || (3 < (byte)(bVar1 - 10))))) &&
             (((uVar12 >> 0xc & 1) == 0 ||
              ((cVar7 = FUN_1e5dce6c570(plVar4,uVar14,8), cVar7 == '\0' ||
               (cVar7 = FUN_1e5dce6c570(plVar4,uVar14 & 0xff,0x2000), cVar7 != '\0')))))) break;
          pbVar15 = pbVar15 + 1;
          param_1[0x10] = (longlong)pbVar15;
        } while (pbVar15 != pbVar3);
      }
      pbVar15 = (byte *)param_1[0x10];
      if ((pbVar15 != pbVar3) &&
         (*(char *)((ulonglong)*pbVar15 + 4 + *(longlong *)param_1[1]) == '\b')) {
        uVar17 = 0;
        pbVar15 = pbVar15 + 1;
        param_1[0x10] = (longlong)pbVar15;
      }
      if (((pbVar15 != pbVar3) && ((*(uint *)(lVar11 + 0x28) & 3) == 0)) &&
         (*(char *)(*(longlong *)param_1[1] + 4 + (ulonglong)*pbVar15) == '\a')) {
        bVar6 = true;
        pbVar15 = pbVar15 + 1;
        param_1[0x10] = (longlong)pbVar15;
      }
    }
  }
  piVar13 = (int *)param_1[2];
  if (piVar13 == (int *)0x0) {
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x12;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"Nothing to repeat.",0x13);
    lVar11 = param_1[0x10];
    lVar10 = param_1[0xe];
    uVar8 = FUN_1e5dcc0f400(local_58,&local_78);
    FUN_1e5dce6ff70(param_1,0xd,lVar11 - lVar10,uVar8,lVar11 - lVar10);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar8 = 0;
  }
  else {
    iVar2 = *piVar13;
    if (iVar2 == 1) {
      lVar11 = param_1[0x13];
    }
    else {
      if (iVar2 == 2) {
        if (1 < (uint)piVar13[4]) {
          uVar12 = piVar13[4] - 1;
          uVar16 = *(undefined1 *)((ulonglong)uVar12 + 0x18 + (longlong)piVar13);
          piVar13[4] = uVar12;
          lVar11 = FUN_1e5dce6f290(param_1,2,0x19);
          *(undefined4 *)(lVar11 + 0x10) = 1;
          *(undefined1 *)(lVar11 + 0x18) = uVar16;
          piVar13 = (int *)param_1[2];
        }
      }
      else {
        switch(iVar2) {
        case 0:
        case 3:
        case 4:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0x10:
        case 0x11:
        case 0x14:
        case 0x15:
        case 0x1a:
        case 0x1c:
switchD_1e5dce71565_caseD_0:
          FUN_1e5dce6e650(param_1,0xd,(longlong)pbVar15 - param_1[0xe]);
          return 0;
        }
      }
      lVar11 = (longlong)piVar13 - *(longlong *)(*param_1 + 0x160);
    }
    lVar9 = FUN_1e5dce785e0(param_1,lVar11,0x12,0x138);
    *(undefined8 *)(lVar9 + 0x120) = param_2;
    *(undefined8 *)(lVar9 + 0x128) = param_3;
    *(undefined1 *)(lVar9 + 0x135) = uVar17;
    *(undefined1 *)(lVar9 + 0x134) = 0;
    lVar10 = *param_1;
    lVar5 = *(longlong *)(lVar10 + 0x160);
    lVar9 = lVar9 - lVar5;
    *(ulonglong *)(lVar10 + 0x168) =
         ((*(longlong *)(lVar10 + 0x168) - lVar5) + 7U & 0xfffffffffffffff8) + lVar5;
    lVar10 = param_1[2];
    if (lVar10 != 0) {
      *(longlong *)(lVar10 + 8) = *(longlong *)(*param_1 + 0x168) - lVar10;
    }
    lVar10 = *param_1;
    if ((ulonglong)(*(longlong *)(lVar10 + 0x158) - *(longlong *)(lVar10 + 0x168)) < 0x18) {
      FUN_1e5dce45040((longlong *)(lVar10 + 0x158),
                      (*(longlong *)(lVar10 + 0x168) - *(longlong *)(lVar10 + 0x160)) + 0x18);
    }
    lVar5 = *(longlong *)(lVar10 + 0x168);
    *(longlong *)(lVar10 + 0x168) = lVar5 + 0x18;
    param_1[2] = lVar5;
    *(undefined8 *)(lVar5 + 8) = 0;
    *(undefined4 *)param_1[2] = 0x10;
    *(longlong *)(param_1[2] + 0x10) = (*(longlong *)(*param_1 + 0x160) - param_1[2]) + lVar9;
    lVar10 = *param_1;
    *(ulonglong *)(lVar10 + 0x168) =
         ((*(longlong *)(lVar10 + 0x168) - *(longlong *)(lVar10 + 0x160)) + 7U & 0xfffffffffffffff8)
         + *(longlong *)(lVar10 + 0x160);
    lVar10 = *(longlong *)(*param_1 + 0x160);
    *(longlong *)(lVar10 + 0x10 + lVar9) = (*(longlong *)(*param_1 + 0x168) - lVar10) - lVar9;
    if (bVar6) {
      pbVar15 = (byte *)param_1[0x10];
      pbVar3 = (byte *)param_1[0xf];
      if (pbVar15 != pbVar3) {
        lVar10 = *param_1;
LAB_1e5dce71490:
        if (((*(uint *)(lVar10 + 0x28) & 0xa03) == 0x800) && (pbVar15 != pbVar3)) {
          plVar4 = (longlong *)param_1[1];
          uVar12 = *(uint *)((longlong)param_1 + 0x54);
          do {
            bVar1 = *pbVar15;
            uVar14 = (ulonglong)bVar1;
            if (((((uVar12 & 0x3ff) == 0) ||
                 ((*(ushort *)(*plVar4 + 0x204 + uVar14 * 2) & uVar12 & 0x3ff) == 0)) &&
                (((uVar12 >> 10 & 1) == 0 || (bVar1 != 0x5f)))) &&
               ((((uVar12 >> 0xd & 1) == 0 || (3 < (byte)(bVar1 - 10))) &&
                (((uVar12 >> 0xc & 1) == 0 ||
                 ((cVar7 = FUN_1e5dce6c570(plVar4,uVar14,8), cVar7 == '\0' ||
                  (cVar7 = FUN_1e5dce6c570(plVar4,uVar14 & 0xff,0x2000), cVar7 != '\0'))))))))
            break;
            pbVar15 = pbVar15 + 1;
            param_1[0x10] = (longlong)pbVar15;
          } while (pbVar15 != pbVar3);
        }
        if (pbVar15 == pbVar3) goto LAB_1e5dce71610;
        lVar5 = *(longlong *)param_1[1];
        cVar7 = *(char *)((ulonglong)*pbVar15 + 4 + lVar5);
        if (cVar7 == '\x01') {
          if (((pbVar3 <= pbVar15 + 2) || (*(char *)((ulonglong)pbVar15[1] + 4 + lVar5) != '\b')) ||
             (*(char *)((ulonglong)pbVar15[2] + 4 + lVar5) != '\r')) goto LAB_1e5dce71610;
          do {
            if (pbVar15 == pbVar3) break;
            bVar1 = *pbVar15;
            pbVar15 = pbVar15 + 1;
            param_1[0x10] = (longlong)pbVar15;
          } while (*(char *)((ulonglong)bVar1 + 4 + *(longlong *)param_1[1]) != '\x02');
          goto LAB_1e5dce71490;
        }
        if (((cVar7 == '\x06') || (cVar7 == '\a')) || ((cVar7 == '\b' || (cVar7 == '\x0f'))))
        goto switchD_1e5dce71565_caseD_0;
      }
LAB_1e5dce71610:
      lVar10 = FUN_1e5dce785e0(param_1,lVar11,0,0x18);
      *(undefined4 *)(lVar10 + 0x10) = 0xfffffffd;
      *(byte *)(lVar10 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
      lVar10 = FUN_1e5dce785e0(param_1,lVar11 + 0x18,0x10,0x18);
      lVar11 = *param_1;
      *(ulonglong *)(lVar11 + 0x168) =
           ((*(longlong *)(lVar11 + 0x168) - *(longlong *)(lVar11 + 0x160)) + 7U &
           0xfffffffffffffff8) + *(longlong *)(lVar11 + 0x160);
      *(longlong *)(lVar10 + 0x10) = *(longlong *)(*param_1 + 0x168) - lVar10;
      lVar11 = FUN_1e5dce6f290(param_1,1,0x18);
      *(undefined4 *)(lVar11 + 0x10) = 0xfffffffd;
      *(byte *)(lVar11 + 0x14) = (byte)(*(uint *)(*param_1 + 0x28) >> 0x14) & 1;
    }
    uVar8 = 1;
  }
  return uVar8;
}

