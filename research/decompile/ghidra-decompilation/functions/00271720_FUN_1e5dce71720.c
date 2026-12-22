/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce71720
 * RVA: 0x271720
 * Ghidra symbol: FUN_1e5dce71720
 * Signature: undefined FUN_1e5dce71720(void)
 */

ulonglong FUN_1e5dce71720(longlong *param_1,char param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  char *pcVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  longlong *plVar15;
  byte *pbVar16;
  undefined8 *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  
  pbVar14 = (byte *)param_1[0x10];
  pbVar16 = (byte *)param_1[0xf];
  if (pbVar14 != pbVar16) {
    plVar15 = (longlong *)param_1[1];
    uVar2 = *(uint *)((longlong)param_1 + 0x54);
    do {
      bVar1 = *pbVar14;
      uVar10 = (ulonglong)bVar1;
      if ((((((uVar2 & 0x3ff) == 0) ||
            ((*(ushort *)(*plVar15 + 0x204 + uVar10 * 2) & uVar2 & 0x3ff) == 0)) &&
           (((uVar2 >> 10 & 1) == 0 || (bVar1 != 0x5f)))) &&
          (((uVar2 >> 0xd & 1) == 0 || (3 < (byte)(bVar1 - 10))))) &&
         (((uVar2 >> 0xc & 1) == 0 ||
          ((cVar8 = FUN_1e5dce6c570(plVar15,uVar10,8), cVar8 == '\0' ||
           (cVar8 = FUN_1e5dce6c570(plVar15,uVar10 & 0xff,0x2000), cVar8 != '\0')))))) break;
      pbVar14 = pbVar14 + 1;
      param_1[0x10] = (longlong)pbVar14;
    } while (pbVar14 != pbVar16);
  }
  if ((byte *)param_1[0x10] == pbVar16) {
    if ((*(uint *)(*param_1 + 0x28) & 0x203) != 0) {
      local_68 = (char *)0x0;
      uStack_60 = 0;
      pcVar9 = (char *)FUN_1e5dcc108e0(0x30);
      local_58 = 0x23;
      uStack_50 = 0x2f;
      builtin_strncpy(pcVar9,"Missing } in quantified repetition.",0x24);
      lVar4 = param_1[0x10];
      lVar5 = param_1[0xe];
      local_88 = (undefined8 *)0x0;
      uStack_80 = 0;
      local_78 = 0;
      local_70 = 0;
      local_68 = pcVar9;
      local_88 = (undefined8 *)FUN_1e5dcc108e0(0x30);
      local_78 = 0x23;
      local_70 = 0x2f;
      uVar12 = *(undefined8 *)(pcVar9 + 8);
      *local_88 = *(undefined8 *)pcVar9;
      local_88[1] = uVar12;
      uVar3 = *(undefined4 *)(pcVar9 + 0x14);
      uVar6 = *(undefined4 *)(pcVar9 + 0x18);
      uVar7 = *(undefined4 *)(pcVar9 + 0x1c);
      *(undefined4 *)(local_88 + 2) = *(undefined4 *)(pcVar9 + 0x10);
      *(undefined4 *)((longlong)local_88 + 0x14) = uVar3;
      *(undefined4 *)(local_88 + 3) = uVar6;
      *(undefined4 *)((longlong)local_88 + 0x1c) = uVar7;
      *(undefined4 *)(local_88 + 4) = *(undefined4 *)(pcVar9 + 0x20);
      FUN_1e5dce6ff70(param_1,9,lVar4 - lVar5,&local_88,lVar4 - lVar5);
      uVar10 = thunk_FUN_1e5dcd2e250(pcVar9,0x30);
      return uVar10 & 0xffffffffffffff00;
    }
    pbVar14 = (byte *)param_1[0x10] + -1;
    param_1[0x10] = (longlong)pbVar14;
    cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
    while (cVar8 != '\x0f') {
      pbVar14 = pbVar14 + -1;
      param_1[0x10] = (longlong)pbVar14;
      cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
    }
  }
  else {
    uVar10 = FUN_1e5dce78c70(param_1 + 0x10,pbVar16,10);
    if ((longlong)uVar10 < 0) {
      if ((*(uint *)(*param_1 + 0x28) & 0x203) != 0) {
        local_68 = (char *)0x0;
        uStack_60 = 0;
        pcVar9 = (char *)FUN_1e5dcc108e0(0x30);
        local_58 = 0x23;
        uStack_50 = 0x2f;
        builtin_strncpy(pcVar9,"Missing } in quantified repetition.",0x24);
        lVar4 = param_1[0x10];
        lVar5 = param_1[0xe];
        local_88 = (undefined8 *)0x0;
        uStack_80 = 0;
        local_78 = 0;
        local_70 = 0;
        local_68 = pcVar9;
        local_88 = (undefined8 *)FUN_1e5dcc108e0(0x30);
        local_78 = 0x23;
        local_70 = 0x2f;
        uVar12 = *(undefined8 *)(pcVar9 + 8);
        *local_88 = *(undefined8 *)pcVar9;
        local_88[1] = uVar12;
        uVar3 = *(undefined4 *)(pcVar9 + 0x14);
        uVar6 = *(undefined4 *)(pcVar9 + 0x18);
        uVar7 = *(undefined4 *)(pcVar9 + 0x1c);
        *(undefined4 *)(local_88 + 2) = *(undefined4 *)(pcVar9 + 0x10);
        *(undefined4 *)((longlong)local_88 + 0x14) = uVar3;
        *(undefined4 *)(local_88 + 3) = uVar6;
        *(undefined4 *)((longlong)local_88 + 0x1c) = uVar7;
        *(undefined4 *)(local_88 + 4) = *(undefined4 *)(pcVar9 + 0x20);
        FUN_1e5dce6ff70(param_1,9,lVar4 - lVar5,&local_88,lVar4 - lVar5);
        uVar10 = thunk_FUN_1e5dcd2e250(pcVar9,0x30);
        return uVar10 & 0xffffffffffffff00;
      }
      pbVar14 = (byte *)(param_1[0x10] + -1);
      param_1[0x10] = (longlong)pbVar14;
      cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
      while (cVar8 != '\x0f') {
        pbVar14 = pbVar14 + -1;
        param_1[0x10] = (longlong)pbVar14;
        cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
      }
    }
    else {
      pbVar14 = (byte *)param_1[0x10];
      pbVar16 = (byte *)param_1[0xf];
      if (pbVar14 != pbVar16) {
        plVar15 = (longlong *)param_1[1];
        uVar2 = *(uint *)((longlong)param_1 + 0x54);
        do {
          bVar1 = *pbVar14;
          uVar13 = (ulonglong)bVar1;
          if (((((uVar2 & 0x3ff) == 0) ||
               ((*(ushort *)(*plVar15 + 0x204 + uVar13 * 2) & uVar2 & 0x3ff) == 0)) &&
              (((uVar2 >> 10 & 1) == 0 || (bVar1 != 0x5f)))) &&
             ((((uVar2 >> 0xd & 1) == 0 || (3 < (byte)(bVar1 - 10))) &&
              (((uVar2 >> 0xc & 1) == 0 ||
               ((cVar8 = FUN_1e5dce6c570(plVar15,uVar13,8), cVar8 == '\0' ||
                (cVar8 = FUN_1e5dce6c570(plVar15,uVar13 & 0xff,0x2000), cVar8 != '\0')))))))) break;
          pbVar14 = pbVar14 + 1;
          param_1[0x10] = (longlong)pbVar14;
        } while (pbVar14 != pbVar16);
      }
      pbVar14 = (byte *)param_1[0x10];
      if (pbVar14 == pbVar16) {
        if ((*(uint *)(*param_1 + 0x28) & 0x203) != 0) {
          local_68 = (char *)0x0;
          uStack_60 = 0;
          pcVar9 = (char *)FUN_1e5dcc108e0(0x30);
          local_58 = 0x23;
          uStack_50 = 0x2f;
          builtin_strncpy(pcVar9,"Missing } in quantified repetition.",0x24);
          lVar4 = param_1[0x10];
          lVar5 = param_1[0xe];
          local_88 = (undefined8 *)0x0;
          uStack_80 = 0;
          local_78 = 0;
          local_70 = 0;
          local_68 = pcVar9;
          local_88 = (undefined8 *)FUN_1e5dcc108e0(0x30);
          local_78 = 0x23;
          local_70 = 0x2f;
          uVar12 = *(undefined8 *)(pcVar9 + 8);
          *local_88 = *(undefined8 *)pcVar9;
          local_88[1] = uVar12;
          uVar3 = *(undefined4 *)(pcVar9 + 0x14);
          uVar6 = *(undefined4 *)(pcVar9 + 0x18);
          uVar7 = *(undefined4 *)(pcVar9 + 0x1c);
          *(undefined4 *)(local_88 + 2) = *(undefined4 *)(pcVar9 + 0x10);
          *(undefined4 *)((longlong)local_88 + 0x14) = uVar3;
          *(undefined4 *)(local_88 + 3) = uVar6;
          *(undefined4 *)((longlong)local_88 + 0x1c) = uVar7;
          *(undefined4 *)(local_88 + 4) = *(undefined4 *)(pcVar9 + 0x20);
          FUN_1e5dce6ff70(param_1,9,lVar4 - lVar5,&local_88,lVar4 - lVar5);
          uVar10 = thunk_FUN_1e5dcd2e250(pcVar9,0x30);
          return uVar10 & 0xffffffffffffff00;
        }
        pbVar14 = pbVar14 + -1;
        param_1[0x10] = (longlong)pbVar14;
        cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
        while (cVar8 != '\x0f') {
          pbVar14 = pbVar14 + -1;
          param_1[0x10] = (longlong)pbVar14;
          cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
        }
      }
      else {
        plVar15 = (longlong *)param_1[1];
        uVar13 = uVar10;
        if (*(char *)((ulonglong)*pbVar14 + 4 + *plVar15) == '\x1b') {
          pbVar14 = pbVar14 + 1;
          param_1[0x10] = (longlong)pbVar14;
          if (pbVar14 != pbVar16) {
            uVar3 = *(undefined4 *)((longlong)param_1 + 0x54);
            do {
              cVar8 = FUN_1e5dce6c570(plVar15,*pbVar14,uVar3);
              if (cVar8 == '\0') {
                uVar11 = FUN_1e5dce78c70(param_1 + 0x10,pbVar16,10);
                uVar13 = 0xffffffffffffffff;
                if (uVar11 < 0x7fffffffffffffff) {
                  uVar13 = uVar11;
                }
                goto LAB_1e5dce71cc0;
              }
              pbVar14 = pbVar14 + 1;
              param_1[0x10] = (longlong)pbVar14;
            } while (pbVar14 != pbVar16);
          }
          if ((*(uint *)(*param_1 + 0x28) & 0x203) != 0) {
            local_68 = (char *)0x0;
            uStack_60 = 0;
            pcVar9 = (char *)FUN_1e5dcc108e0(0x30);
            local_58 = 0x23;
            uStack_50 = 0x2f;
            builtin_strncpy(pcVar9,"Missing } in quantified repetition.",0x24);
            lVar4 = param_1[0x10];
            lVar5 = param_1[0xe];
            local_88 = (undefined8 *)0x0;
            uStack_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = pcVar9;
            local_88 = (undefined8 *)FUN_1e5dcc108e0(0x30);
            local_78 = 0x23;
            local_70 = 0x2f;
            uVar12 = *(undefined8 *)(pcVar9 + 8);
            *local_88 = *(undefined8 *)pcVar9;
            local_88[1] = uVar12;
            uVar3 = *(undefined4 *)(pcVar9 + 0x14);
            uVar6 = *(undefined4 *)(pcVar9 + 0x18);
            uVar7 = *(undefined4 *)(pcVar9 + 0x1c);
            *(undefined4 *)(local_88 + 2) = *(undefined4 *)(pcVar9 + 0x10);
            *(undefined4 *)((longlong)local_88 + 0x14) = uVar3;
            *(undefined4 *)(local_88 + 3) = uVar6;
            *(undefined4 *)((longlong)local_88 + 0x1c) = uVar7;
            *(undefined4 *)(local_88 + 4) = *(undefined4 *)(pcVar9 + 0x20);
            FUN_1e5dce6ff70(param_1,9,lVar4 - lVar5,&local_88,lVar4 - lVar5);
            uVar10 = thunk_FUN_1e5dcd2e250(pcVar9,0x30);
            return uVar10 & 0xffffffffffffff00;
          }
          pbVar14 = pbVar14 + -1;
          param_1[0x10] = (longlong)pbVar14;
          cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *plVar15);
          while (cVar8 != '\x0f') {
            pbVar14 = pbVar14 + -1;
            param_1[0x10] = (longlong)pbVar14;
            cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *plVar15);
          }
        }
        else {
LAB_1e5dce71cc0:
          pbVar14 = (byte *)param_1[0x10];
          pbVar16 = (byte *)param_1[0xf];
          if (pbVar14 != pbVar16) {
            lVar4 = param_1[1];
            uVar3 = *(undefined4 *)((longlong)param_1 + 0x54);
            do {
              cVar8 = FUN_1e5dce6c570(lVar4,*pbVar14,uVar3);
              if (cVar8 == '\0') {
                if (param_2 != '\0') {
                  if (*(char *)(*(longlong *)param_1[1] + 4 + (ulonglong)*pbVar14) != '\f') {
                    local_68 = (char *)0x0;
                    uStack_60 = 0;
                    local_68 = (char *)FUN_1e5dcc108e0(0x30);
                    local_58 = 0x23;
                    uStack_50 = 0x2f;
                    builtin_strncpy(local_68,"Missing } in quantified repetition.",0x24);
                    lVar4 = param_1[0x10];
                    lVar5 = param_1[0xe];
                    uVar12 = FUN_1e5dcc0f400(&local_88,&local_68);
                    uVar10 = FUN_1e5dce6ff70(param_1,9,lVar4 - lVar5,uVar12,lVar4 - lVar5);
LAB_1e5dce71f28:
                    if (0xf < uStack_50) {
                      uVar10 = FUN_1e5dcc11830(&local_68,local_68);
                    }
                    return uVar10 & 0xffffffffffffff00;
                  }
                  pbVar14 = pbVar14 + 1;
                  param_1[0x10] = (longlong)pbVar14;
                  if (pbVar14 == pbVar16) {
                    local_68 = (char *)0x0;
                    uStack_60 = 0;
                    local_68 = (char *)FUN_1e5dcc108e0(0x30);
                    local_58 = 0x23;
                    uStack_50 = 0x2f;
                    builtin_strncpy(local_68,"Missing } in quantified repetition.",0x24);
                    lVar4 = param_1[0x10];
                    lVar5 = param_1[0xe];
                    uVar12 = FUN_1e5dcc0f400(&local_88,&local_68);
                    uVar10 = FUN_1e5dce6ff70(param_1,9,lVar4 - lVar5,uVar12,lVar4 - lVar5);
                    goto LAB_1e5dce71f28;
                  }
                }
                plVar15 = (longlong *)param_1[1];
                if (*(char *)((ulonglong)*pbVar14 + 4 + *plVar15) == '\x10') {
                  param_1[0x10] = (longlong)(pbVar14 + 1);
                  if (uVar13 < uVar10) {
                    pbVar14 = pbVar14 + -1;
                    param_1[0x10] = (longlong)pbVar14;
                    lVar4 = param_1[10];
                    cVar8 = FUN_1e5dce6c570(plVar15,*pbVar14,(int)lVar4);
                    while (cVar8 != '\0') {
                      pbVar14 = pbVar14 + -1;
                      param_1[0x10] = (longlong)pbVar14;
                      cVar8 = FUN_1e5dce6c570(plVar15,*pbVar14,(int)lVar4);
                    }
                    param_1[0x10] = (longlong)(pbVar14 + 1);
                    uVar10 = FUN_1e5dce6e650(param_1,10,(longlong)(pbVar14 + 1) - param_1[0xe]);
                    return uVar10 & 0xffffffffffffff00;
                  }
                  uVar10 = FUN_1e5dce710b0(param_1,uVar10,uVar13);
                  return uVar10;
                }
                pbVar14 = pbVar14 + -1;
                param_1[0x10] = (longlong)pbVar14;
                cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *plVar15);
                while (cVar8 != '\x0f') {
                  pbVar14 = pbVar14 + -1;
                  param_1[0x10] = (longlong)pbVar14;
                  cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *plVar15);
                }
                goto LAB_1e5dce72177;
              }
              pbVar14 = pbVar14 + 1;
              param_1[0x10] = (longlong)pbVar14;
            } while (pbVar14 != pbVar16);
          }
          if ((*(uint *)(*param_1 + 0x28) & 0x203) != 0) {
            local_68 = (char *)0x0;
            uStack_60 = 0;
            pcVar9 = (char *)FUN_1e5dcc108e0(0x30);
            local_58 = 0x23;
            uStack_50 = 0x2f;
            builtin_strncpy(pcVar9,"Missing } in quantified repetition.",0x24);
            lVar4 = param_1[0x10];
            lVar5 = param_1[0xe];
            local_88 = (undefined8 *)0x0;
            uStack_80 = 0;
            local_78 = 0;
            local_70 = 0;
            local_68 = pcVar9;
            local_88 = (undefined8 *)FUN_1e5dcc108e0(0x30);
            local_78 = 0x23;
            local_70 = 0x2f;
            uVar12 = *(undefined8 *)(pcVar9 + 8);
            *local_88 = *(undefined8 *)pcVar9;
            local_88[1] = uVar12;
            uVar3 = *(undefined4 *)(pcVar9 + 0x14);
            uVar6 = *(undefined4 *)(pcVar9 + 0x18);
            uVar7 = *(undefined4 *)(pcVar9 + 0x1c);
            *(undefined4 *)(local_88 + 2) = *(undefined4 *)(pcVar9 + 0x10);
            *(undefined4 *)((longlong)local_88 + 0x14) = uVar3;
            *(undefined4 *)(local_88 + 3) = uVar6;
            *(undefined4 *)((longlong)local_88 + 0x1c) = uVar7;
            *(undefined4 *)(local_88 + 4) = *(undefined4 *)(pcVar9 + 0x20);
            FUN_1e5dce6ff70(param_1,9,lVar4 - lVar5,&local_88,lVar4 - lVar5);
            uVar10 = thunk_FUN_1e5dcd2e250(pcVar9,0x30);
            return uVar10 & 0xffffffffffffff00;
          }
          pbVar14 = pbVar14 + -1;
          param_1[0x10] = (longlong)pbVar14;
          cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
          while (cVar8 != '\x0f') {
            pbVar14 = pbVar14 + -1;
            param_1[0x10] = (longlong)pbVar14;
            cVar8 = *(char *)((ulonglong)*pbVar14 + 4 + *(longlong *)param_1[1]);
          }
        }
      }
    }
  }
LAB_1e5dce72177:
  uVar10 = FUN_1e5dce6eeb0(param_1);
  return uVar10;
}

