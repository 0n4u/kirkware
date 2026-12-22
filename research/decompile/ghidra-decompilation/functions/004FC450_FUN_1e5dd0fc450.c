/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fc450
 * RVA: 0x4FC450
 * Ghidra symbol: FUN_1e5dd0fc450
 * Signature: undefined FUN_1e5dd0fc450(void)
 */

ulonglong FUN_1e5dd0fc450(undefined8 *param_1,uint param_2,longlong param_3,ulonglong param_4)

{
  int *piVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  char cVar8;
  uint uVar9;
  undefined1 local_res8 [8];
  undefined4 local_res10;
  longlong local_res18;
  
  uVar9 = param_2 & 0xff | 0x2000000;
  if (uVar9 == 0x2000003) {
    cVar8 = '\x10';
  }
  else if (uVar9 == 0x2000004) {
    cVar8 = '\x14';
  }
  else if (uVar9 == 0x2000005) {
    cVar8 = '\x14';
  }
  else if (uVar9 == 0x2000008) {
    cVar8 = '\x1c';
  }
  else if (uVar9 == 0x2000009) {
    cVar8 = ' ';
  }
  else if (uVar9 == 0x200000a) {
    cVar8 = '0';
  }
  else {
    cVar8 = '@';
    if (uVar9 != 0x200000b) {
      if (uVar9 == 0x200000c) {
        cVar8 = '\x1c';
      }
      else if (uVar9 == 0x200000d) {
        cVar8 = ' ';
      }
      else if (uVar9 == 0x2000010) {
        cVar8 = '\x1c';
      }
      else if (uVar9 == 0x2000011) {
        cVar8 = ' ';
      }
      else if (uVar9 == 0x2000012) {
        cVar8 = '0';
      }
      else {
        cVar8 = '\0';
        if (uVar9 == 0x2000013) {
          cVar8 = '@';
        }
      }
    }
  }
  uVar5 = *(uint *)((longlong)param_1 + 0x14);
  local_res10 = 0xff;
  if ((param_2 & 0xffffff00) == 0x8000400) {
    local_res10 = 0;
  }
  if ((((byte)uVar5 & 3) < 2) || (((uVar5 & 4) == 0 && ((param_2 & 0xffffff00) != 0x8000400)))) {
LAB_1e5dd0fc6e5:
    uVar6 = 0xffffff77;
  }
  else {
    *(uint *)((longlong)param_1 + 0x14) = uVar5 | 3;
    if (param_4 == 0) {
LAB_1e5dd0fc6e1:
      uVar6 = 0;
    }
    else {
      do {
        uVar2 = local_res10;
        bVar3 = cVar8 - *(byte *)(param_1 + 2);
        bVar4 = (byte)param_4;
        if (bVar3 <= param_4) {
          bVar4 = bVar3;
        }
        FUN_1e5dd16b4d0(param_3,(ulonglong)*(byte *)(param_1 + 2) + 0x18 + (longlong)param_1,bVar4);
        *(byte *)(param_1 + 2) = *(char *)(param_1 + 2) + bVar4;
        local_res18 = param_3 + (ulonglong)bVar4;
        param_4 = param_4 - bVar4;
        if (param_4 == 0) goto LAB_1e5dd0fc6e1;
        if (*(char *)((longlong)param_1 + 0x11) == (char)uVar2) goto LAB_1e5dd0fc6e5;
        piVar1 = (int *)(param_1 + 0x13);
        *(char *)((longlong)param_1 + 0x11) = *(char *)((longlong)param_1 + 0x11) + '\x01';
        *(undefined1 *)(param_1 + 2) = 0;
        uVar6 = FUN_1e5dd0fd170(piVar1,uVar9,param_1 + 0xb,cVar8);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        if ((*(char *)((longlong)param_1 + 0x11) != '\x01') &&
           (uVar6 = FUN_1e5dd0fe1c0(piVar1,param_1 + 3,cVar8), (int)uVar6 != 0)) {
          return uVar6;
        }
        uVar6 = FUN_1e5dd0fe1c0(piVar1,*param_1,param_1[1]);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        if (*piVar1 == 0) {
          return 0xffffff77;
        }
        puVar7 = (undefined1 *)_calloc_base(1);
        if (puVar7 == (undefined1 *)0x0) {
          thunk_FUN_1e5dd0e06e0(0);
          return 0xffffff73;
        }
        *puVar7 = *(undefined1 *)((longlong)param_1 + 0x11);
        if (*piVar1 != 1) {
          uVar6 = 0xffffff79;
LAB_1e5dd0fc6b3:
          FUN_1e5dd0fd960(piVar1);
          thunk_FUN_1e5dd0e06e0(puVar7);
          return uVar6;
        }
        uVar5 = FUN_1e5dd114a80(param_1 + 0x15,puVar7,1);
        uVar6 = (ulonglong)uVar5;
        if (uVar5 != 0) goto LAB_1e5dd0fc6b3;
        thunk_FUN_1e5dd0e06e0(puVar7);
        uVar6 = FUN_1e5dd0fdfa0(piVar1,param_1 + 3,0x40,local_res8);
        param_3 = local_res18;
      } while ((int)uVar6 == 0);
    }
  }
  return uVar6;
}

