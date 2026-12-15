/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd013f40
 * RVA: 0x413F40
 * Ghidra symbol: FUN_1e5dd013f40
 * Signature: undefined FUN_1e5dd013f40(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd013f40(longlong param_1,char *param_2,undefined4 param_3,char param_4,
                         longlong *param_5)

{
  longlong lVar1;
  char cVar2;
  u_short uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  longlong lVar14;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined1 local_b0;
  char local_a8;
  longlong local_a0;
  int local_98;
  undefined1 local_94 [4];
  undefined4 local_90 [2];
  longlong *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 local_60 [16];
  undefined2 local_50;
  u_short uStack_4e;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_88 = param_5;
  uVar5 = 0xffffffffffffffff;
  do {
    uVar7 = uVar5;
    uVar5 = uVar7 + 1;
  } while (param_2[uVar5] != '\0');
  local_a8 = param_4;
  if (uVar5 < 7) {
LAB_1e5dd013fea:
    *local_88 = 0;
    *(undefined1 *)(lVar1 + 0x3d1) = 0;
    if (*(longlong *)(param_1 + 0xf8) != 0) {
      FUN_1e5dcff7940(param_1,3,2);
    }
    local_a0 = FUN_1e5dd014650(param_1,param_2,param_3);
    uVar5 = 0xffffffff;
    if (local_a0 != 0) {
      FUN_1e5dcfe9190(param_1,"Hostname %s was found in DNS cache",param_2);
      *(longlong *)(local_a0 + 0x10) = *(longlong *)(local_a0 + 0x10) + 1;
      uVar5 = 0;
    }
    if (*(longlong *)(param_1 + 0xf8) != 0) {
      FUN_1e5dcff7980(param_1,3);
    }
    if (local_a0 == 0) {
      local_98 = 0;
      if (*(longlong *)(param_1 + 0x9e0) != 0) {
        FUN_1e5dcffa720(param_1,1);
        iVar4 = (**(code **)(param_1 + 0x9e0))
                          (*(undefined8 *)(param_1 + 0xd50),0,*(undefined8 *)(param_1 + 0x9e8));
        FUN_1e5dcffa720(param_1,0);
        if (iVar4 != 0) goto LAB_1e5dd013fe2;
      }
      uVar13 = 2;
      iVar4 = inet_pton(2,param_2,local_94);
      if (iVar4 < 1) {
        uVar13 = 0x17;
        iVar4 = inet_pton(0x17,param_2,local_60);
        if (0 < iVar4) {
          puVar12 = local_60;
          goto LAB_1e5dd0140e2;
        }
        if (*(char *)(lVar1 + 0x7df) == '\x02') {
          if (*(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) == '\0') {
            cVar2 = FUN_1e5dd013930(0);
            *(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) = (cVar2 != '\0') + '\x01';
          }
          if (*(char *)(*(longlong *)(param_1 + 0xe8) + 0x268) != '\x02') goto LAB_1e5dd013fe2;
        }
        iVar4 = FUN_1e5dcfe83b0(param_2,"localhost");
        if ((iVar4 == 0) && (iVar4 = FUN_1e5dcfe83b0(param_2,"localhost."), iVar4 == 0)) {
          uVar7 = 0xffffffffffffffff;
          do {
            uVar8 = uVar7;
            uVar7 = uVar8 + 1;
          } while (param_2[uVar7] != '\0');
          if ((9 < uVar7) &&
             (iVar4 = FUN_1e5dcfe8420(".localhost",param_2 + (uVar8 - 9),10), iVar4 != 0))
          goto LAB_1e5dd014263;
          uVar7 = 0xffffffffffffffff;
          do {
            uVar8 = uVar7;
            uVar7 = uVar8 + 1;
          } while (param_2[uVar7] != '\0');
          if ((10 < uVar7) &&
             (iVar4 = FUN_1e5dcfe8420(".localhost.",param_2 + (uVar8 - 10),0xb), iVar4 != 0))
          goto LAB_1e5dd014263;
          if ((local_a8 == '\0') || (*(char *)(param_1 + 0xa6e) == '\0')) {
            cVar2 = FUN_1e5dd03e110(param_1,lVar1);
            if (cVar2 == '\0') goto LAB_1e5dd013fe2;
            puVar6 = (undefined4 *)thunk_FUN_1e5dcffdde0(param_1,param_2,param_3,&local_98);
          }
          else {
            puVar6 = (undefined4 *)FUN_1e5dd008050(param_1,param_2,param_3,&local_98);
          }
          if (puVar6 != (undefined4 *)0x0) goto LAB_1e5dd0143fa;
LAB_1e5dd014237:
          if (local_98 != 0) {
            if (*(char *)(*(longlong *)(param_1 + 0x18) + 0x3d1) == '\0') {
              iVar4 = FUN_1e5dcffdfd0(param_1,&local_a0);
            }
            else {
              iVar4 = FUN_1e5dd008330();
            }
            if (local_a0 != 0) {
              FUN_1e5dd014860(param_1);
            }
            if (iVar4 != 0) goto LAB_1e5dd013fe2;
            uVar5 = (ulonglong)(local_a0 == 0);
          }
          goto LAB_1e5dd014499;
        }
LAB_1e5dd014263:
        lVar1 = -1;
        do {
          lVar14 = lVar1;
          lVar1 = lVar14 + 1;
        } while (param_2[lVar14 + 1] != '\0');
        uStack_48 = 0;
        local_50 = 2;
        uStack_4e = htons((u_short)param_3);
        iVar4 = inet_pton(2,&DAT_1e5dd2698e8,local_90);
        if (iVar4 < 1) goto LAB_1e5dd014237;
        uStack_4c = local_90[0];
        puVar6 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,lVar14 + 0x42);
        if (puVar6 == (undefined4 *)0x0) goto LAB_1e5dd014237;
        *puVar6 = 0;
        *(undefined4 **)(puVar6 + 8) = puVar6 + 0xc;
        puVar6[1] = 2;
        puVar6[2] = 1;
        puVar6[3] = 6;
        puVar6[4] = 0x10;
        puVar6[0xc] = CONCAT22(uStack_4e,local_50);
        puVar6[0xd] = uStack_4c;
        puVar6[0xe] = (undefined4)uStack_48;
        puVar6[0xf] = uStack_48._4_4_;
        pcVar10 = (char *)(puVar6 + 0x10);
        *(char **)(puVar6 + 6) = pcVar10;
        pcVar11 = param_2;
        do {
          cVar2 = *pcVar11;
          pcVar11 = pcVar11 + 1;
          *pcVar10 = cVar2;
          pcVar10 = pcVar10 + 1;
          lVar1 = -1;
        } while (cVar2 != '\0');
        do {
          lVar14 = lVar1;
          lVar1 = lVar14 + 1;
        } while (param_2[lVar14 + 1] != '\0');
        puVar9 = (undefined4 *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,lVar14 + 0x4e);
        if (puVar9 != (undefined4 *)0x0) {
          local_80 = CONCAT22(local_80._2_2_,0x17);
          uVar3 = htons((u_short)param_3);
          uStack_7c = 0;
          local_80 = CONCAT22(uVar3,(undefined2)local_80);
          inet_pton(0x17,&DAT_1e5dd269950,&local_50);
          uStack_78 = CONCAT44(uStack_4c,CONCAT22(uStack_4e,local_50));
          *puVar9 = 0;
          puVar9[1] = 0x17;
          pcVar11 = (char *)(puVar9 + 0x13);
          puVar9[2] = 1;
          puVar9[3] = 6;
          puVar9[4] = 0x1c;
          *(undefined8 *)(puVar9 + 10) = 0;
          *(undefined4 **)(puVar9 + 8) = puVar9 + 0xc;
          uStack_70 = uStack_48;
          puVar9[0xc] = local_80;
          puVar9[0xd] = uStack_7c;
          puVar9[0xe] = CONCAT22(uStack_4e,local_50);
          puVar9[0xf] = uStack_4c;
          *(undefined8 *)(puVar9 + 0x10) = uStack_48;
          puVar9[0x12] = 0;
          *(char **)(puVar9 + 6) = pcVar11;
          pcVar10 = param_2;
          do {
            cVar2 = *pcVar10;
            pcVar10 = pcVar10 + 1;
            *pcVar11 = cVar2;
            pcVar11 = pcVar11 + 1;
          } while (cVar2 != '\0');
          *(undefined4 **)(puVar9 + 10) = puVar6;
          puVar6 = puVar9;
        }
      }
      else {
        puVar12 = local_94;
LAB_1e5dd0140e2:
        puVar6 = (undefined4 *)FUN_1e5dd0319b0(uVar13,puVar12,param_2,param_3);
        if (puVar6 == (undefined4 *)0x0) goto LAB_1e5dd013fe2;
      }
LAB_1e5dd0143fa:
      if (*(longlong *)(param_1 + 0xf8) != 0) {
        FUN_1e5dcff7940(param_1,3,2);
      }
      local_b0 = 0;
      local_b8 = param_3;
      local_a0 = FUN_1e5dd0133d0(param_1,puVar6,param_2,0);
      if (*(longlong *)(param_1 + 0xf8) != 0) {
        FUN_1e5dcff7980(param_1,3);
      }
      if (local_a0 == 0) {
        FUN_1e5dd0317d0(puVar6);
      }
      else {
        uVar5 = 0;
        FUN_1e5dd014860(param_1,local_a0);
      }
    }
LAB_1e5dd014499:
    *local_88 = local_a0;
  }
  else {
    iVar4 = FUN_1e5dcfe83b0(param_2 + (uVar7 - 5),".onion");
    if ((iVar4 == 0) && (iVar4 = FUN_1e5dcfe83b0(param_2 + (uVar7 - 6),".onion."), iVar4 == 0))
    goto LAB_1e5dd013fea;
    FUN_1e5dcfe90a0(param_1,"Not resolving .onion address (RFC 7686)");
LAB_1e5dd013fe2:
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

