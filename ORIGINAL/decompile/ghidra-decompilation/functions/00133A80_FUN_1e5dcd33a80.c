/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd33a80
 * RVA: 0x133A80
 * Ghidra symbol: FUN_1e5dcd33a80
 * Signature: undefined FUN_1e5dcd33a80(void)
 */

undefined8 FUN_1e5dcd33a80(longlong *param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  
  param_1[0x8db] = 0;
  param_1[0x8dc] = 0;
  param_1[0x8e7] = 0;
  param_1[0x8e8] = 0;
  param_1[0x8f3] = 0;
  param_1[0x8f4] = 0;
  param_1[0x8ff] = 0;
  param_1[0x900] = 0;
  *(undefined4 *)(param_1 + 0x90d) = 0;
  iVar3 = FUN_1e5dcd33960(param_1,0);
  if (iVar3 == 0) {
    return 0;
  }
  bVar2 = FUN_1e5dcd31c00(param_1);
  uVar7 = (uint)bVar2;
  if (bVar2 != 0xd9) {
    do {
      if (uVar7 == 0xda) {
        iVar3 = FUN_1e5dcd33020(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        iVar3 = FUN_1e5dcd31cd0(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        if ((char)param_1[0x905] == -1) {
LAB_1e5dcd33b30:
          lVar1 = *param_1;
          if (*(longlong *)(lVar1 + 0x10) == 0) {
LAB_1e5dcd33b52:
            if (*(ulonglong *)(lVar1 + 200) <= *(ulonglong *)(lVar1 + 0xc0)) goto LAB_1e5dcd33c16;
LAB_1e5dcd33b66:
            lVar1 = *param_1;
            pcVar5 = *(char **)(lVar1 + 0xc0);
            if (*(char **)(lVar1 + 200) <= pcVar5) goto code_r0x01e5dcd33b79;
            goto LAB_1e5dcd33b8e;
          }
          iVar3 = (**(code **)(lVar1 + 0x20))(*(undefined8 *)(lVar1 + 0x28));
          if (iVar3 == 0) goto LAB_1e5dcd33b66;
          if (*(int *)(lVar1 + 0x30) != 0) goto LAB_1e5dcd33b52;
LAB_1e5dcd33c16:
          cVar6 = -1;
LAB_1e5dcd33c18:
          *(char *)(param_1 + 0x905) = cVar6;
        }
        bVar2 = FUN_1e5dcd31c00(param_1);
        uVar7 = (uint)bVar2;
        if (uVar7 - 0xd0 < 8) goto LAB_1e5dcd33c78;
      }
      else {
        if (uVar7 == 0xdc) {
          iVar3 = FUN_1e5dcd2f110(*param_1);
          iVar4 = FUN_1e5dcd2f110(*param_1);
          if (iVar3 != 4) {
            return 0;
          }
          if (iVar4 != *(int *)(*param_1 + 4)) {
            return 0;
          }
        }
        else {
          iVar3 = FUN_1e5dcd326e0(param_1,uVar7);
          if (iVar3 == 0) {
            return 1;
          }
        }
LAB_1e5dcd33c78:
        bVar2 = FUN_1e5dcd31c00(param_1);
        uVar7 = (uint)bVar2;
      }
    } while (uVar7 != 0xd9);
  }
  if ((int)param_1[0x906] != 0) {
    FUN_1e5dcd32500(param_1);
  }
  return 1;
code_r0x01e5dcd33b79:
  if (*(int *)(lVar1 + 0x30) != 0) {
    FUN_1e5dcd2ef60(lVar1);
    pcVar5 = *(char **)(lVar1 + 0xc0);
LAB_1e5dcd33b8e:
    cVar6 = *pcVar5;
    *(char **)(lVar1 + 0xc0) = pcVar5 + 1;
    if (cVar6 == -1) {
      do {
        lVar1 = *param_1;
        if (*(longlong *)(lVar1 + 0x10) == 0) {
LAB_1e5dcd33bbe:
          if (*(ulonglong *)(lVar1 + 200) <= *(ulonglong *)(lVar1 + 0xc0)) goto LAB_1e5dcd33c16;
        }
        else {
          iVar3 = (**(code **)(lVar1 + 0x20))(*(undefined8 *)(lVar1 + 0x28));
          if (iVar3 != 0) {
            if (*(int *)(lVar1 + 0x30) != 0) goto LAB_1e5dcd33bbe;
            goto LAB_1e5dcd33c16;
          }
        }
        lVar1 = *param_1;
        pcVar5 = *(char **)(lVar1 + 0xc0);
        if (*(char **)(lVar1 + 200) <= pcVar5) {
          if (*(int *)(lVar1 + 0x30) == 0) break;
          FUN_1e5dcd2ef60(lVar1);
          pcVar5 = *(char **)(lVar1 + 0xc0);
        }
        cVar6 = *pcVar5;
        *(char **)(lVar1 + 0xc0) = pcVar5 + 1;
        if (cVar6 == '\0') break;
        if (cVar6 != -1) goto LAB_1e5dcd33c18;
      } while( true );
    }
  }
  goto LAB_1e5dcd33b30;
}

