/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf003f0
 * RVA: 0x3003F0
 * Ghidra symbol: FUN_1e5dcf003f0
 * Signature: undefined FUN_1e5dcf003f0(void)
 */

undefined8 FUN_1e5dcf003f0(undefined4 *param_1,LPCVOID param_2,longlong *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined1 local_58 [24];
  SIZE_T local_40;
  DWORD local_38;
  uint local_34;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar8 = 0;
  uVar7 = 0;
  LOCK();
  bVar9 = DAT_1e5dd3ea928 == 0;
  if (bVar9) {
    DAT_1e5dd3ea928 = 1;
  }
  UNLOCK();
  while (!bVar9) {
    Sleep((uint)(0x1f < uVar7));
    uVar7 = uVar7 + 1;
    LOCK();
    bVar9 = DAT_1e5dd3ea928 == 0;
    if (bVar9) {
      DAT_1e5dd3ea928 = 1;
    }
    UNLOCK();
  }
  if (DAT_1e5dd3ea930 == (HANDLE)0x0) {
    uVar8 = 2;
    goto LAB_1e5dcf0069d;
  }
  VirtualQuery(param_1,(PMEMORY_BASIC_INFORMATION)local_58,0x30);
  if ((((local_38 != 0x1000) || ((local_34 & 0xf0) == 0)) ||
      (VirtualQuery(param_2,(PMEMORY_BASIC_INFORMATION)local_58,0x30), local_38 != 0x1000)) ||
     ((local_34 & 0xf0) == 0)) {
    uVar8 = 7;
    goto LAB_1e5dcf0069d;
  }
  uVar2 = 0;
  puVar6 = DAT_1e5dd781540;
  if (DAT_1e5dd78154c != 0) {
    do {
      if (param_1 == (undefined4 *)*puVar6) {
        if (uVar2 != 0xffffffff) {
          uVar8 = 3;
          goto LAB_1e5dcf0069d;
        }
        break;
      }
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 7;
    } while (uVar2 < DAT_1e5dd78154c);
  }
  lVar4 = FUN_1e5dceff2a0(param_1);
  if (lVar4 != 0) {
    puVar6 = *(undefined8 **)(lVar4 + 8);
    uVar1 = *puVar6;
    *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
    *(undefined8 *)(lVar4 + 8) = uVar1;
    if (puVar6 != (undefined8 *)0x0) {
      local_58._0_8_ = param_1;
      local_58._8_8_ = param_2;
      local_58._16_8_ = puVar6;
      iVar3 = FUN_1e5dcf009f0(local_58);
      if (iVar3 == 0) {
        uVar8 = 8;
        FUN_1e5dceff500(puVar6);
        goto LAB_1e5dcf0069d;
      }
      if (DAT_1e5dd781540 == (undefined8 *)0x0) {
        DAT_1e5dd781548 = 0x20;
        DAT_1e5dd781540 = HeapAlloc(DAT_1e5dd3ea930,0,0x700);
        if (DAT_1e5dd781540 != (undefined8 *)0x0) goto LAB_1e5dcf005d8;
      }
      else {
        if (DAT_1e5dd781548 <= DAT_1e5dd78154c) {
          puVar5 = HeapReAlloc(DAT_1e5dd3ea930,0,DAT_1e5dd781540,
                               (ulonglong)(DAT_1e5dd781548 * 2) * 0x38);
          if (puVar5 == (undefined8 *)0x0) goto LAB_1e5dcf00564;
          DAT_1e5dd781548 = DAT_1e5dd781548 * 2;
          DAT_1e5dd781540 = puVar5;
        }
LAB_1e5dcf005d8:
        uVar7 = (ulonglong)DAT_1e5dd78154c;
        DAT_1e5dd78154c = DAT_1e5dd78154c + 1;
        puVar5 = DAT_1e5dd781540 + uVar7 * 7;
        if (puVar5 != (undefined8 *)0x0) {
          *(uint *)((longlong)puVar5 + 0x24) = *(uint *)((longlong)puVar5 + 0x24) & 0xfffffff0;
          *puVar5 = local_58._0_8_;
          puVar5[1] = local_40;
          puVar5[2] = local_58._16_8_;
          *(byte *)(puVar5 + 4) = (byte)local_38 & 1 | *(byte *)(puVar5 + 4) & 0xf8;
          *(uint *)((longlong)puVar5 + 0x24) = *(uint *)((longlong)puVar5 + 0x24) | local_34 & 0xf;
          puVar5[5] = local_30;
          puVar5[6] = local_28;
          if (local_38 == 0) {
            *(undefined4 *)(puVar5 + 3) = *param_1;
            *(undefined1 *)((longlong)puVar5 + 0x1c) = *(undefined1 *)(param_1 + 1);
          }
          else {
            *(undefined4 *)(puVar5 + 3) = *(undefined4 *)((longlong)param_1 + -5);
            *(undefined2 *)((longlong)puVar5 + 0x1c) = *(undefined2 *)((longlong)param_1 + -1);
            *(undefined1 *)((longlong)puVar5 + 0x1e) = *(undefined1 *)((longlong)param_1 + 1);
          }
          if (param_3 != (longlong *)0x0) {
            *param_3 = local_58._16_8_;
          }
          goto LAB_1e5dcf0069d;
        }
      }
LAB_1e5dcf00564:
      uVar8 = 9;
      FUN_1e5dceff500(puVar6);
      goto LAB_1e5dcf0069d;
    }
  }
  uVar8 = 9;
LAB_1e5dcf0069d:
  LOCK();
  DAT_1e5dd3ea928 = 0;
  UNLOCK();
  return uVar8;
}

