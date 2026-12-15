/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a29c8
 * RVA: 0x4A29C8
 * Ghidra symbol: FUN_1e5dd0a29c8
 * Signature: undefined FUN_1e5dd0a29c8(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dd0a29c8(longlong *param_1,undefined8 param_2,ulonglong param_3,char *param_4,char param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined1 uVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined1 auStack_b8 [32];
  char local_98;
  undefined4 local_94;
  undefined8 local_90;
  longlong *local_88;
  longlong *local_80;
  undefined8 ***local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_b8;
  uVar11 = 1;
  if (*param_4 != '\0') {
    cVar2 = *param_4;
    pcVar8 = param_4;
    uVar9 = param_3;
    do {
      param_3 = uVar9 + 1;
      if (cVar2 != *param_4) {
        param_3 = uVar9;
      }
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar8;
      uVar9 = param_3;
    } while (cVar2 != '\0');
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_90 = param_2;
  FUN_1e5dcc16fd0(&local_78,0,param_3);
  plVar4 = (longlong *)FUN_1e5dd09fdc8(1);
  local_80 = plVar4;
  local_88 = (longlong *)FUN_1e5dcc35980();
  if (plVar4 != (longlong *)0x0) {
    puVar5 = (undefined8 *)(**(code **)(*plVar4 + 0x10))();
    if (puVar5 != (undefined8 *)0x0) {
      (**(code **)*puVar5)(puVar5,1);
    }
  }
  cVar2 = '\0';
  local_98 = '\0';
  lVar10 = 0;
  uVar9 = 0;
  local_94 = 0xfffffffe;
  if (param_3 != 0) {
LAB_1e5dd0a2ad3:
    do {
      for (; (param_4[lVar10] != '\0' && (param_4[lVar10] != *param_4)); lVar10 = lVar10 + 1) {
      }
      ppppuVar6 = &local_78;
      if (0xf < uStack_60) {
        ppppuVar6 = (undefined8 ****)local_78;
      }
      if (*(char *)((longlong)ppppuVar6 + uVar9) == '\0') {
        lVar10 = lVar10 + uVar11;
        if ((param_4[lVar10] == *param_4) || (param_4[lVar10] == '\0')) {
          local_94 = (undefined4)uVar9;
        }
        else {
          cVar2 = FUN_1e5dcc88c90(param_1,param_2);
          if (cVar2 == '\0') {
            cVar2 = param_4[lVar10];
            if (param_5 == '\x01') {
              if ((char)param_1[1] == '\0') {
                plVar4 = (longlong *)*param_1;
                if (plVar4 == (longlong *)0x0) {
LAB_1e5dd0a2b7e:
                  *param_1 = 0;
                }
                else {
                  if ((*(byte **)plVar4[7] == (byte *)0x0) || (*(int *)plVar4[10] < 1)) {
                    uVar3 = (**(code **)(*plVar4 + 0x30))();
                  }
                  else {
                    uVar3 = (uint)**(byte **)plVar4[7];
                  }
                  if (uVar3 == 0xffffffff) goto LAB_1e5dd0a2b7e;
                  *(char *)((longlong)param_1 + 9) = (char)uVar3;
                }
                *(undefined1 *)(param_1 + 1) = 1;
              }
              bVar12 = cVar2 == *(char *)((longlong)param_1 + 9);
            }
            else {
              cVar2 = (**(code **)(*local_88 + 0x20))(local_88,cVar2);
              if ((char)param_1[1] == '\0') {
                plVar4 = (longlong *)*param_1;
                if (plVar4 == (longlong *)0x0) {
LAB_1e5dd0a2beb:
                  *param_1 = 0;
                }
                else {
                  if ((*(byte **)plVar4[7] == (byte *)0x0) || (*(int *)plVar4[10] < 1)) {
                    uVar3 = (**(code **)(*plVar4 + 0x30))(plVar4);
                  }
                  else {
                    uVar3 = (uint)**(byte **)plVar4[7];
                  }
                  if (uVar3 == 0xffffffff) goto LAB_1e5dd0a2beb;
                  *(char *)((longlong)param_1 + 9) = (char)uVar3;
                }
                *(undefined1 *)(param_1 + 1) = 1;
              }
              cVar1 = (**(code **)(*local_88 + 0x20))
                                (local_88,*(undefined1 *)((longlong)param_1 + 9));
              bVar12 = cVar2 == cVar1;
            }
            if (bVar12) {
              local_98 = '\x01';
              cVar2 = '\x01';
              goto LAB_1e5dd0a2c43;
            }
          }
        }
        ppppuVar6 = &local_78;
        if (0xf < uStack_60) {
          ppppuVar6 = (undefined8 ****)local_78;
        }
        uVar7 = 0x7f;
        if (uVar11 < 0x7f) {
          uVar7 = (undefined1)uVar11;
        }
        *(undefined1 *)((longlong)ppppuVar6 + uVar9) = uVar7;
        cVar2 = local_98;
      }
      else {
        ppppuVar6 = &local_78;
        if (0xf < uStack_60) {
          ppppuVar6 = (undefined8 ****)local_78;
        }
        lVar10 = lVar10 + *(char *)((longlong)ppppuVar6 + uVar9);
      }
LAB_1e5dd0a2c43:
      param_2 = local_90;
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_3);
    if (cVar2 != '\0') {
      cVar2 = FUN_1e5dcc88c90(param_1,local_90);
      if (cVar2 != '\0') goto LAB_1e5dd0a2aa1;
      uVar11 = uVar11 + 1;
      FUN_1e5dcc894d0();
      local_94 = 0xffffffff;
      cVar2 = '\0';
      local_98 = '\0';
      lVar10 = 0;
      uVar9 = 0;
      goto LAB_1e5dd0a2ad3;
    }
  }
LAB_1e5dd0a2aa1:
  FUN_1e5dcc10ce0(&local_78);
  return local_94;
}

