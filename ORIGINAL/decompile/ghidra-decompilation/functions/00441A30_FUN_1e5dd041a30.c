/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd041a30
 * RVA: 0x441A30
 * Ghidra symbol: FUN_1e5dd041a30
 * Signature: undefined FUN_1e5dd041a30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dd041a30(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined1 *param_4,
               ulonglong param_5,longlong *param_6,char *param_7,undefined8 param_8,
               undefined8 param_9)

{
  longlong *plVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  char cVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong *plVar12;
  char *pcVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined1 *puVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong _MaxCount;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined8 *local_130;
  undefined4 local_128;
  longlong *local_120;
  undefined8 local_118;
  undefined8 local_110;
  char local_108 [80];
  undefined1 local_b8 [2];
  undefined1 local_b6 [94];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  plVar11 = (longlong *)0x0;
  local_118 = param_8;
  local_110 = param_9;
  local_120 = (longlong *)0x0;
  local_128 = 0x1b;
  local_138 = param_4;
  FUN_1e5dcfe9aa0(local_108,0x48,"X-%.*s-Date",param_5 & 0xffffffff);
  FUN_1e5dcfe82d0(local_108 + 2,param_4,param_5);
  local_108[2] = FUN_1e5dcfe8280(*param_4);
  local_138 = param_4;
  local_130 = param_3;
  FUN_1e5dcfe9aa0(local_b8,0x5a,"x-%.*s-date:%s",param_5 & 0xffffffff);
  FUN_1e5dcfe82d0(local_b6,param_4,param_5);
  lVar9 = FUN_1e5dd032ca0(param_1,&DAT_1e5dd267ec0,4);
  if (lVar9 == 0) {
    if (*(longlong *)(param_1 + 0x1308) == 0) {
      lVar9 = FUN_1e5dcfe99d0("host:%s",param_2);
    }
    else {
      uVar10 = FUN_1e5dd0c72a0(*(longlong *)(param_1 + 0x1308),&DAT_1e5dd1be720);
      lVar9 = FUN_1e5dcfe9670(*(undefined8 *)(param_1 + 0x1308),uVar10);
    }
    if ((lVar9 == 0) ||
       (plVar11 = (longlong *)FUN_1e5dcfe1ef0(0,lVar9), local_120 = plVar11,
       plVar11 == (longlong *)0x0)) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar9);
      goto LAB_1e5dd041f8d;
    }
  }
  plVar12 = plVar11;
  plVar1 = local_120;
  if ((*param_7 != '\0') &&
     (plVar12 = (longlong *)FUN_1e5dcfe1f60(plVar11,param_7), plVar1 = plVar12,
     plVar12 == (longlong *)0x0)) goto LAB_1e5dd041f8d;
  local_120 = plVar1;
  plVar11 = plVar12;
  for (plVar1 = *(longlong **)(param_1 + 0x338); plVar12 = plVar11, plVar1 != (longlong *)0x0;
      plVar1 = (longlong *)plVar1[1]) {
    pcVar13 = (char *)FUN_1e5dd0bdd7c(*plVar1,0x3a);
    if (((pcVar13 != (char *)0x0) ||
        (pcVar13 = (char *)FUN_1e5dd0bdd7c(*plVar1,0x3b), plVar7 = local_120, pcVar13 != (char *)0x0
        )) && ((pcVar19 = pcVar13 + 1, pcVar18 = pcVar19, plVar7 = local_120, *pcVar13 != ':' ||
               (*pcVar19 != '\0')))) {
      for (; ((cVar8 = *pcVar18, cVar8 == ' ' || (cVar8 == '\t')) || ((byte)(cVar8 - 10U) < 4));
          pcVar18 = pcVar18 + 1) {
      }
      if ((cVar8 != '\0') || (pcVar18 == pcVar19)) {
        lVar9 = (*(code *)PTR_FUN_1e5dd2f6db0)(*plVar1);
        if (lVar9 == 0) goto LAB_1e5dd041f8d;
        pcVar13[lVar9 - *plVar1] = ':';
        plVar12 = (longlong *)FUN_1e5dcfe1ef0(plVar11,lVar9);
        plVar7 = plVar12;
        if (plVar12 == (longlong *)0x0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar9);
          goto LAB_1e5dd041f8d;
        }
      }
    }
    local_120 = plVar7;
    plVar11 = plVar12;
  }
  for (; plVar12 != (longlong *)0x0; plVar12 = (longlong *)plVar12[1]) {
    lVar9 = FUN_1e5dd0c72a0(*plVar12,&DAT_1e5dd263b60);
    FUN_1e5dcfe82d0(*plVar12,*plVar12,lVar9);
    pcVar13 = (char *)(*plVar12 + lVar9);
    if (*pcVar13 != '\0') {
      cVar8 = pcVar13[1];
      pcVar13 = pcVar13 + 1;
      pcVar19 = pcVar13;
      if (cVar8 != '\0') {
        do {
          if ((cVar8 != ' ') && (cVar8 != '\t')) break;
          cVar8 = pcVar19[1];
          pcVar19 = pcVar19 + 1;
        } while (cVar8 != '\0');
        do {
          if (cVar8 == '\0') break;
          iVar17 = 0;
          do {
            if ((cVar8 != ' ') && (cVar8 != '\t')) break;
            cVar8 = pcVar19[1];
            pcVar19 = pcVar19 + 1;
            iVar17 = iVar17 + 1;
          } while (cVar8 != '\0');
          if (iVar17 == 0) {
            *pcVar13 = *pcVar19;
            pcVar19 = pcVar19 + 1;
          }
          else {
            if (*pcVar19 == '\0') break;
            *pcVar13 = ' ';
          }
          pcVar13 = pcVar13 + 1;
          cVar8 = *pcVar19;
        } while( true );
      }
      *pcVar13 = '\0';
    }
  }
  lVar9 = -1;
  do {
    lVar15 = lVar9 + 1;
    lVar9 = lVar9 + 1;
  } while (local_108[lVar15] != '\0');
  lVar9 = FUN_1e5dd032ca0(param_1,local_108);
  if (lVar9 == 0) {
    lVar9 = FUN_1e5dd032ca0(param_1,&DAT_1e5dd267ed8,4);
    *param_6 = lVar9;
    if (lVar9 == 0) {
      plVar12 = (longlong *)FUN_1e5dcfe1f60(plVar11,local_b8);
      if (plVar12 == (longlong *)0x0) goto LAB_1e5dd041f8d;
      local_120 = plVar12;
      lVar9 = FUN_1e5dcfe99d0("%s: %s\r\n",local_108,param_3);
      goto LAB_1e5dd041e33;
    }
  }
  else {
    *param_6 = lVar9;
  }
  puVar14 = (undefined8 *)FUN_1e5dd0bdd7c(lVar9,0x3a);
  if (puVar14 != (undefined8 *)0x0) {
    do {
      do {
        puVar20 = puVar14;
        cVar8 = *(char *)((longlong)puVar20 + 1);
        puVar14 = (undefined8 *)((longlong)puVar20 + 1);
      } while (cVar8 == ' ');
      puVar3 = puVar14;
    } while (cVar8 == '\t');
    while ((cVar8 != '\0' &&
           ((((byte)(cVar8 - 0x30U) < 10 || ((byte)(cVar8 + 0x9fU) < 0x1a)) ||
            ((byte)(cVar8 + 0xbfU) < 0x1a))))) {
      cVar8 = *(char *)((longlong)puVar3 + 1);
      puVar3 = (undefined8 *)((longlong)puVar3 + 1);
    }
    if ((longlong)puVar3 - (longlong)puVar14 == 0x10) {
      uVar10 = *(undefined8 *)((longlong)puVar20 + 9);
      *param_3 = *puVar14;
      param_3[1] = uVar10;
      *(undefined1 *)(param_3 + 2) = 0;
    }
    else {
      *(undefined1 *)param_3 = 0;
    }
    lVar9 = 0;
    plVar12 = plVar11;
LAB_1e5dd041e33:
    *param_6 = lVar9;
    do {
      bVar2 = false;
      plVar1 = (longlong *)0x0;
      uVar10 = local_118;
      uVar4 = local_110;
      plVar11 = (longlong *)0x0;
      if (plVar12 == (longlong *)0x0) break;
      do {
        plVar11 = (longlong *)plVar12[1];
        if (plVar11 != (longlong *)0x0) {
          pcVar13 = (char *)*plVar12;
          pcVar19 = (char *)*plVar11;
          lVar9 = FUN_1e5dd0bdd7c(pcVar13,0x3a);
          lVar15 = FUN_1e5dd0bdd7c(pcVar19,0x3a);
          if (lVar9 == 0) {
            uVar21 = 0xffffffffffffffff;
            do {
              uVar21 = uVar21 + 1;
            } while (pcVar13[uVar21] != '\0');
          }
          else {
            uVar21 = lVar9 - (longlong)pcVar13;
          }
          if (lVar15 == 0) {
            uVar22 = 0xffffffffffffffff;
            do {
              uVar22 = uVar22 + 1;
            } while (pcVar19[uVar22] != '\0');
          }
          else {
            uVar22 = lVar15 - (longlong)pcVar19;
          }
          _MaxCount = uVar22;
          if (uVar21 < uVar22) {
            _MaxCount = uVar21;
          }
          iVar17 = strncmp(pcVar13,pcVar19,_MaxCount);
          if (iVar17 == 0) {
            iVar17 = (int)uVar21 - (int)uVar22;
          }
          if (0 < iVar17) {
            bVar2 = true;
            lVar9 = *plVar12;
            *plVar12 = *plVar11;
            *plVar11 = lVar9;
          }
        }
        plVar12 = (longlong *)plVar12[1];
      } while (plVar12 != (longlong *)0x0);
      plVar12 = local_120;
      plVar1 = local_120;
      uVar10 = local_118;
      uVar4 = local_110;
      plVar11 = local_120;
    } while (bVar2);
    do {
      uVar6 = local_110;
      uVar5 = local_118;
      local_118 = uVar10;
      local_110 = uVar4;
      if (plVar1 == (longlong *)0x0) goto LAB_1e5dd041f85;
      iVar17 = FUN_1e5dcfe8500(uVar5,*plVar1);
      if ((iVar17 != 0) || (iVar17 = FUN_1e5dcfe8500(uVar5,&DAT_1e5dd261cfc), iVar17 != 0))
      goto LAB_1e5dd041f8d;
      puVar16 = (undefined1 *)FUN_1e5dd0bdd7c(*plVar1,0x3a);
      if (puVar16 != (undefined1 *)0x0) {
        *puVar16 = 0;
      }
      if (((plVar1 != plVar11) && (iVar17 = FUN_1e5dcfe8500(uVar6,&DAT_1e5dd191044), iVar17 != 0))
         || (iVar17 = FUN_1e5dcfe8500(uVar6,*plVar1), iVar17 != 0)) goto LAB_1e5dd041f8d;
      plVar1 = (longlong *)plVar1[1];
      uVar10 = local_118;
      uVar4 = local_110;
      local_110 = uVar6;
      local_118 = uVar5;
    } while( true );
  }
  *param_6 = 0;
  goto LAB_1e5dd041f8d;
LAB_1e5dd041f85:
  local_128 = 0;
LAB_1e5dd041f8d:
  FUN_1e5dcfe2000(plVar11);
  return local_128;
}

