/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ab730
 * RVA: 0x4AB730
 * Ghidra symbol: FUN_1e5dd0ab730
 * Signature: undefined FUN_1e5dd0ab730(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_1e5dd0ab730(undefined4 *param_1,longlong *param_2)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  char ******_Buf2;
  char *******pppppppcVar9;
  byte *******pppppppbVar10;
  byte *******pppppppbVar11;
  longlong lVar12;
  byte *******pppppppbVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined1 auStack_2c8 [32];
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined *local_298;
  undefined8 local_290;
  int iStack_28c;
  undefined **local_288 [16];
  undefined4 local_204;
  undefined **local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined1 local_1a8;
  longlong *local_198;
  byte *******local_190;
  undefined8 uStack_188;
  ulonglong local_180;
  ulonglong local_178;
  char *******local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  char local_148 [61];
  undefined1 local_10b;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2c8;
  local_2a8 = 0;
  local_198 = param_2;
  uVar7 = FUN_1e5dd0ac1c0(&local_170);
  FUN_1e5dcc1eb30(param_2,uVar7);
  if (0xf < local_158) {
    if (0xfff < local_158 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_170 + (-8 - (longlong)local_170[-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_170[-1],local_158 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  *param_1 = 0xf000000;
  *(undefined1 *)(param_1 + 1) = 0xf;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0xf;
  local_190 = (byte *******)0x0;
  local_298 = &DAT_1e5dd262f74;
  local_288[0] = (undefined **)&DAT_1e5dd25f860;
  local_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_2a8 = 4;
  local_200 = &PTR_LAB_1e5dd1911e8;
  local_204 = 0x80;
  local_290 = 0;
  FUN_1e5dcc3b850(&local_200,local_288 + 1,0);
  *(undefined ***)((longlong)local_288 + (longlong)*(int *)((longlong)local_288[0] + 4)) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_28c + (longlong)*(int *)((longlong)local_288[0] + 4)) =
       *(int *)((longlong)local_288[0] + 4) + -0x10;
  *(undefined ***)((longlong)&local_298 + (longlong)*(int *)(local_298 + 4)) = &PTR_LAB_1e5dd191208;
  *(int *)((longlong)&local_2a0 + (longlong)*(int *)(local_298 + 4) + 4) =
       *(int *)(local_298 + 4) + -0x20;
  *(undefined ***)((longlong)&local_298 + (longlong)*(int *)(local_298 + 4)) = &PTR_LAB_1e5dd191318;
  *(int *)((longlong)&local_2a0 + (longlong)*(int *)(local_298 + 4) + 4) =
       *(int *)(local_298 + 4) + -0x98;
  local_2a0 = local_288 + 1;
  FUN_1e5dcc3b770(local_288 + 1);
  local_288[1] = &PTR__scalar_deleting_destructor__1e5dd191298;
  plVar8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    plVar8 = (longlong *)*param_2;
  }
  FUN_1e5dcc6b750(local_288 + 1,plVar8,param_2[2],0);
  plVar8 = (longlong *)FUN_1e5dcc86ab0(&local_298,&local_190,0x3b);
  bVar3 = *(byte *)((longlong)*(int *)(*plVar8 + 4) + 0x10 + (longlong)plVar8);
  pppppppbVar13 = local_190;
  uVar15 = local_180;
  do {
    local_190 = pppppppbVar13;
    local_180 = uVar15;
    if ((bVar3 & 6) != 0) {
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                ((basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *)&local_298
                );
      if (0xf < local_178) {
        if (0xfff < local_178 + 1) {
          if ((byte *)0x1f < (byte *)((longlong)local_190 + (-8 - (longlong)local_190[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_190[-1],local_178 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      uVar15 = param_2[3];
      if (0xf < uVar15) {
        lVar12 = *param_2;
        lVar14 = lVar12;
        if (0xfff < uVar15 + 1) {
          lVar14 = *(longlong *)(lVar12 + -8);
          if (0x1f < (lVar12 - lVar14) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar12 - lVar14,uVar15 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250(lVar14);
      }
      param_2[2] = 0;
      param_2[3] = 0xf;
      *(undefined1 *)param_2 = 0;
      return param_1;
    }
    bVar2 = 0xf < local_178;
    pppppppbVar10 = (byte *******)&local_190;
    if (0xf < local_178) {
      pppppppbVar10 = pppppppbVar13;
    }
    if ((uVar15 == 0x12) && (iVar5 = memcmp(pppppppbVar10,"permessage-deflate",0x12), iVar5 == 0)) {
      *(undefined1 *)param_1 = 1;
    }
    pppppppbVar10 = (byte *******)&local_190;
    if (bVar2) {
      pppppppbVar10 = pppppppbVar13;
    }
    if ((uVar15 == 0x1a) &&
       (iVar5 = memcmp(pppppppbVar10,"server_no_context_takeover",0x1a), iVar5 == 0)) {
      *(undefined1 *)((longlong)param_1 + 2) = 1;
    }
    pppppppbVar10 = (byte *******)&local_190;
    if (bVar2) {
      pppppppbVar10 = pppppppbVar13;
    }
    if ((uVar15 == 0x1a) &&
       (iVar5 = memcmp(pppppppbVar10,"client_no_context_takeover",0x1a), iVar5 == 0)) {
      *(undefined1 *)((longlong)param_1 + 1) = 1;
    }
    local_170 = (char *******)0x0;
    uStack_168 = 0;
    _Buf2 = (char ******)FUN_1e5dd09bee4(0x20);
    local_160 = 0x17;
    local_158 = 0x1f;
    *_Buf2 = (char *****)0x6d5f726576726573;
    _Buf2[1] = (char *****)0x6f646e69775f7861;
    *(undefined4 *)(_Buf2 + 2) = 0x69625f77;
    ((char *)((longlong)_Buf2 + 0x14))[0] = 't';
    ((char *)((longlong)_Buf2 + 0x14))[1] = 's';
    *(char *)((longlong)_Buf2 + 0x16) = '=';
    *(char *)((longlong)_Buf2 + 0x17) = '\0';
    uVar15 = 0x17;
    if (local_180 < 0x17) {
      uVar15 = local_180;
    }
    pppppppbVar13 = (byte *******)&local_190;
    if (0xf < local_178) {
      pppppppbVar13 = local_190;
    }
    uVar16 = uVar15;
    if (0x17 < uVar15) {
      uVar16 = 0x17;
    }
    local_170 = (char *******)_Buf2;
    uVar6 = memcmp(pppppppbVar13,_Buf2,uVar16);
    if (uVar6 == 0) {
      if (uVar15 < 0x17) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)(0x17 < uVar15);
      }
    }
    thunk_FUN_1e5dcd2e250(_Buf2,0x20);
    uVar15 = local_180;
    pppppppbVar13 = local_190;
    if (uVar6 == 0) {
      bVar2 = 0xf < local_178;
      pppppppbVar10 = (byte *******)&local_190;
      if (0xf < local_178) {
        pppppppbVar10 = local_190;
      }
      if (local_180 == 0) {
LAB_1e5dd0abafc:
        lVar12 = -1;
      }
      else {
        FUN_1e5dd16b110(local_148,0,0x100);
        local_10b = 1;
        lVar12 = -1;
        if (uVar15 - 1 != -1) {
          lVar12 = uVar15 - 1;
        }
        pppppppbVar11 = (byte *******)((longlong)pppppppbVar10 + lVar12);
        cVar1 = local_148[*(byte *)pppppppbVar11];
        while (cVar1 == '\0') {
          if (pppppppbVar11 == pppppppbVar10) goto LAB_1e5dd0abafc;
          pppppppbVar11 = (byte *******)((longlong)pppppppbVar11 + -1);
          cVar1 = local_148[*(byte *)pppppppbVar11];
        }
        lVar12 = (longlong)pppppppbVar11 - (longlong)pppppppbVar10;
      }
      uVar16 = lVar12 + 1;
      local_170 = (char *******)0x0;
      uStack_168 = 0;
      local_160 = 0;
      local_158 = 0;
      if (uVar15 < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      lVar12 = -1;
      if (uVar15 - uVar16 != -1) {
        lVar12 = uVar15 - uVar16;
      }
      pppppppbVar10 = (byte *******)&local_190;
      if (bVar2) {
        pppppppbVar10 = pppppppbVar13;
      }
      FUN_1e5dcc0ca90(&local_170,(byte *)((longlong)pppppppbVar10 + uVar16),lVar12);
      pppppppcVar9 = (char *******)&local_170;
      if (0xf < local_158) {
        pppppppcVar9 = local_170;
      }
      bVar3 = FUN_1e5dd0c6a98(pppppppcVar9,0,10);
      if (0xf < local_158) {
        if (0xfff < local_158 + 1) {
          if (0x1f < (ulonglong)((longlong)local_170 + (-8 - (longlong)local_170[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_170[-1],local_158 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (bVar3 < 8) {
        bVar3 = 8;
      }
      bVar4 = 0xf;
      if (bVar3 < 0xf) {
        bVar4 = bVar3;
      }
      *(byte *)(param_1 + 1) = bVar4;
    }
    local_170 = (char *******)0x0;
    uStack_168 = 0;
    pppppppcVar9 = (char *******)FUN_1e5dd09bee4(0x20);
    local_160 = 0x17;
    local_158 = 0x1f;
    *pppppppcVar9 = (char ******)0x6d5f746e65696c63;
    pppppppcVar9[1] = (char ******)0x6f646e69775f7861;
    *(undefined4 *)(pppppppcVar9 + 2) = 0x69625f77;
    ((char *)((longlong)pppppppcVar9 + 0x14))[0] = 't';
    ((char *)((longlong)pppppppcVar9 + 0x14))[1] = 's';
    *(char *)((longlong)pppppppcVar9 + 0x16) = '=';
    *(char *)((longlong)pppppppcVar9 + 0x17) = '\0';
    uVar15 = 0x17;
    if (local_180 < 0x17) {
      uVar15 = local_180;
    }
    pppppppbVar13 = (byte *******)&local_190;
    if (0xf < local_178) {
      pppppppbVar13 = local_190;
    }
    uVar16 = uVar15;
    if (0x17 < uVar15) {
      uVar16 = 0x17;
    }
    local_170 = pppppppcVar9;
    uVar6 = memcmp(pppppppbVar13,pppppppcVar9,uVar16);
    if (uVar6 == 0) {
      if (uVar15 < 0x17) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)(0x17 < uVar15);
      }
    }
    thunk_FUN_1e5dcd2e250(pppppppcVar9,0x20);
    uVar15 = local_180;
    pppppppbVar13 = local_190;
    if (uVar6 == 0) {
      bVar2 = 0xf < local_178;
      pppppppbVar10 = (byte *******)&local_190;
      if (0xf < local_178) {
        pppppppbVar10 = local_190;
      }
      if (local_180 == 0) {
LAB_1e5dd0abcea:
        lVar12 = -1;
      }
      else {
        FUN_1e5dd16b110(local_148,0,0x100);
        local_10b = 1;
        lVar12 = -1;
        if (uVar15 - 1 != -1) {
          lVar12 = uVar15 - 1;
        }
        pppppppbVar11 = (byte *******)((longlong)pppppppbVar10 + lVar12);
        cVar1 = local_148[*(byte *)pppppppbVar11];
        while (cVar1 == '\0') {
          if (pppppppbVar11 == pppppppbVar10) goto LAB_1e5dd0abcea;
          pppppppbVar11 = (byte *******)((longlong)pppppppbVar11 + -1);
          cVar1 = local_148[*(byte *)pppppppbVar11];
        }
        lVar12 = (longlong)pppppppbVar11 - (longlong)pppppppbVar10;
      }
      uVar16 = lVar12 + 1;
      local_170 = (char *******)0x0;
      uStack_168 = 0;
      local_160 = 0;
      local_158 = 0;
      if (uVar15 < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      lVar12 = -1;
      if (uVar15 - uVar16 != -1) {
        lVar12 = uVar15 - uVar16;
      }
      pppppppbVar10 = (byte *******)&local_190;
      if (bVar2) {
        pppppppbVar10 = pppppppbVar13;
      }
      FUN_1e5dcc0ca90(&local_170,(byte *)((longlong)pppppppbVar10 + uVar16),lVar12);
      pppppppcVar9 = (char *******)&local_170;
      if (0xf < local_158) {
        pppppppcVar9 = local_170;
      }
      bVar3 = FUN_1e5dd0c6a98(pppppppcVar9,0,10);
      if (0xf < local_158) {
        if (0xfff < local_158 + 1) {
          if ((char *)0x1f < (char *)((longlong)local_170 + (-8 - (longlong)local_170[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_170[-1],local_158 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (bVar3 < 8) {
        bVar3 = 8;
      }
      bVar4 = 0xf;
      if (bVar3 < 0xf) {
        bVar4 = bVar3;
      }
      *(byte *)((longlong)param_1 + 3) = bVar4;
      if (bVar4 == 8) {
        *(undefined1 *)((longlong)param_1 + 3) = 9;
      }
    }
    plVar8 = (longlong *)FUN_1e5dcc86ab0(&local_298,&local_190,0x3b);
    bVar3 = *(byte *)((longlong)*(int *)(*plVar8 + 4) + 0x10 + (longlong)plVar8);
    pppppppbVar13 = local_190;
    uVar15 = local_180;
  } while( true );
}

