/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b7d40
 * RVA: 0x4B7D40
 * Ghidra symbol: FUN_1e5dd0b7d40
 * Signature: undefined FUN_1e5dd0b7d40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0b7d40(undefined8 param_1,undefined8 ****param_2,undefined8 ****param_3,
               undefined8 ****param_4,undefined8 ****param_5,int *param_6,undefined8 param_7)

{
  undefined8 ***pppuVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 ***pppuVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined1 auStack_1c8 [32];
  undefined8 local_1a8;
  undefined8 ***local_190;
  undefined8 uStack_188;
  ulonglong local_180;
  ulonglong local_178;
  int local_168 [2];
  undefined8 ***local_160 [2];
  undefined8 local_150;
  ulonglong local_148;
  undefined8 ***local_140 [2];
  undefined8 local_130;
  ulonglong local_128;
  undefined8 ***local_120 [3];
  ulonglong local_108;
  undefined8 ***local_100 [2];
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 ***local_e0 [2];
  undefined8 local_d0;
  ulonglong local_c8;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1c8;
  FUN_1e5dd0b72f0(local_168,param_1);
  if (local_168[0] != 0) {
    uVar8 = 0;
    goto LAB_1e5dd0b80ec;
  }
  if (param_2 != local_160) {
    ppppuVar6 = local_160;
    if (0xf < local_148) {
      ppppuVar6 = (undefined8 ****)local_160[0];
    }
    FUN_1e5dcc2a700(param_2,ppppuVar6,local_150);
  }
  if (param_3 != local_140) {
    ppppuVar6 = local_140;
    if (0xf < local_128) {
      ppppuVar6 = (undefined8 ****)local_140[0];
    }
    FUN_1e5dcc2a700(param_3,ppppuVar6,local_130);
  }
  if (param_4 != local_100) {
    ppppuVar6 = local_100;
    if (0xf < local_e8) {
      ppppuVar6 = (undefined8 ****)local_100[0];
    }
    FUN_1e5dcc2a700(param_4,ppppuVar6,local_f0);
  }
  if (param_5 != local_e0) {
    ppppuVar6 = local_e0;
    if (0xf < local_c8) {
      ppppuVar6 = (undefined8 ****)local_e0[0];
    }
    FUN_1e5dcc2a700(param_5,ppppuVar6,local_d0);
  }
  pppuVar1 = param_2[3];
  ppppuVar6 = param_2;
  if ((undefined8 ***)0xf < pppuVar1) {
    ppppuVar6 = (undefined8 ****)*param_2;
  }
  pppuVar5 = param_2[2];
  if ((pppuVar5 == (undefined8 ***)0x2) &&
     (iVar2 = memcmp(ppppuVar6,&DAT_1e5dd1f3ce4,2), iVar2 == 0)) {
LAB_1e5dd0b7e86:
    iVar2 = 0x50;
  }
  else {
    ppppuVar6 = param_2;
    if ((undefined8 ***)0xf < pppuVar1) {
      ppppuVar6 = (undefined8 ****)*param_2;
    }
    if ((pppuVar5 == (undefined8 ***)0x4) &&
       (iVar2 = memcmp(ppppuVar6,&DAT_1e5dd25fcd0,4), iVar2 == 0)) goto LAB_1e5dd0b7e86;
    ppppuVar6 = param_2;
    if ((undefined8 ***)0xf < pppuVar1) {
      ppppuVar6 = (undefined8 ****)*param_2;
    }
    if ((pppuVar5 == (undefined8 ***)0x3) &&
       (iVar2 = memcmp(ppppuVar6,&DAT_1e5dd2692e8,3), iVar2 == 0)) {
LAB_1e5dd0b7ed7:
      iVar2 = 0x1bb;
    }
    else {
      if ((undefined8 ***)0xf < pppuVar1) {
        param_2 = (undefined8 ****)*param_2;
      }
      if ((pppuVar5 == (undefined8 ***)0x5) && (iVar2 = memcmp(param_2,"https",5), iVar2 == 0))
      goto LAB_1e5dd0b7ed7;
      iVar2 = -1;
    }
  }
  if (local_168[0] == 0) {
    ppppuVar6 = local_120;
    if (0xf < local_108) {
      ppppuVar6 = (undefined8 ****)local_120[0];
    }
    iVar3 = FUN_1e5dd0d3494(ppppuVar6);
    if (0xfffe < iVar3 - 1U) goto LAB_1e5dd0b7f13;
    if (param_6 != (int *)0x0) {
      *param_6 = iVar3;
    }
  }
  else {
LAB_1e5dd0b7f13:
    *param_6 = iVar2;
  }
  *(bool *)param_7 = *param_6 == iVar2;
  pppuVar1 = param_4[2];
  if (pppuVar1 == (undefined8 ***)0x0) {
    FUN_1e5dcc2a700(param_4,&DAT_1e5dd267d64,1);
  }
  else {
    ppppuVar6 = param_4;
    if ((undefined8 ***)0xf < param_4[3]) {
      ppppuVar6 = (undefined8 ****)*param_4;
    }
    if (*(char *)ppppuVar6 != '/') {
      if (pppuVar1 == (undefined8 ***)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      ppppuVar6 = param_4;
      if ((undefined8 ***)0xf < param_4[3]) {
        ppppuVar6 = (undefined8 ****)*param_4;
      }
      local_190 = (undefined8 ****)0x0;
      uStack_188 = 0;
      uVar7 = (longlong)pppuVar1 + 1;
      uVar10 = 0xf;
      ppppuVar9 = &local_190;
      if (0xf < uVar7) {
        uVar10 = uVar7 | 0xf;
        if (uVar10 < 0x8000000000000000) {
          if (uVar10 < 0x16) {
            uVar10 = 0x16;
          }
          if (uVar10 + 1 < 0x1000) {
            if (uVar10 == 0xffffffffffffffff) {
              ppppuVar9 = (undefined8 ****)0x0;
              local_190 = ppppuVar9;
            }
            else {
              ppppuVar9 = (undefined8 ****)FUN_1e5dd09bee4();
              local_190 = ppppuVar9;
            }
            goto LAB_1e5dd0b8010;
          }
          uVar4 = uVar10 + 0x28;
          if (uVar4 <= uVar10 + 1) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        else {
          uVar10 = 0x7fffffffffffffff;
          uVar4 = 0x8000000000000027;
        }
        pppuVar5 = (undefined8 ***)FUN_1e5dd09bee4(uVar4);
        if (pppuVar5 == (undefined8 ***)0x0) goto LAB_1e5dd0b8119;
        ppppuVar9 = (undefined8 ****)((longlong)pppuVar5 + 0x27U & 0xffffffffffffffe0);
        ppppuVar9[-1] = pppuVar5;
        local_190 = ppppuVar9;
      }
LAB_1e5dd0b8010:
      local_180 = uVar7;
      local_178 = uVar10;
      *(undefined1 *)ppppuVar9 = 0x2f;
      FUN_1e5dd16b4d0((undefined1 *)((longlong)ppppuVar9 + 1),ppppuVar6,pppuVar1);
      *(undefined1 *)((longlong)ppppuVar9 + uVar7) = 0;
      FUN_1e5dcc1eb30(param_4,&local_190);
      if (0xf < local_178) {
        uVar7 = local_178 + 1;
        ppppuVar6 = (undefined8 ****)local_190;
        if (0xfff < uVar7) {
          uVar7 = local_178 + 0x28;
          ppppuVar6 = (undefined8 ****)local_190[-1];
          if ((undefined1 *)0x1f < (undefined1 *)((longlong)local_190 + (-8 - (longlong)ppppuVar6)))
          {
LAB_1e5dd0b8119:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4();
          }
        }
        thunk_FUN_1e5dcd2e250(ppppuVar6,uVar7);
      }
    }
  }
  if (param_5[2] != (undefined8 ***)0x0) {
    pppuVar1 = param_4[2];
    if (param_4[3] == pppuVar1) {
      local_1a8 = 1;
      FUN_1e5dcf5c720(param_4,1,0,&DAT_1e5dd270064);
    }
    else {
      param_4[2] = (undefined8 ***)((longlong)pppuVar1 + 1);
      ppppuVar6 = param_4;
      if ((undefined8 ***)0xf < param_4[3]) {
        ppppuVar6 = (undefined8 ****)*param_4;
      }
      ((char *)((longlong)ppppuVar6 + (longlong)pppuVar1))[0] = '?';
      ((char *)((longlong)ppppuVar6 + (longlong)pppuVar1))[1] = '\0';
    }
    ppppuVar6 = param_5;
    if ((undefined8 ***)0xf < param_5[3]) {
      ppppuVar6 = (undefined8 ****)*param_5;
    }
    FUN_1e5dcc2a7f0(param_4,ppppuVar6,param_5[2]);
  }
  uVar8 = 1;
LAB_1e5dd0b80ec:
  FUN_1e5dd0b7030(local_168);
  return uVar8;
}

