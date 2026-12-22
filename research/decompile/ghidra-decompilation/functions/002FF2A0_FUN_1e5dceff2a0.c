/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceff2a0
 * RVA: 0x2FF2A0
 * Ghidra symbol: FUN_1e5dceff2a0
 * Signature: undefined FUN_1e5dceff2a0(void)
 */

undefined8 * FUN_1e5dceff2a0(undefined8 *param_1)

{
  DWORD DVar1;
  SIZE_T SVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  PVOID pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  _SYSTEM_INFO local_78;
  _MEMORY_BASIC_INFORMATION local_48;
  
  GetSystemInfo(&local_78);
  puVar9 = local_78.lpMinimumApplicationAddress;
  if (((undefined8 *)0x40000000 < param_1) &&
     (local_78.lpMinimumApplicationAddress < param_1 + -0x8000000)) {
    puVar9 = param_1 + -0x8000000;
  }
  puVar10 = param_1 + 0x8000000;
  if (local_78.lpMaximumApplicationAddress <= param_1 + 0x8000000) {
    puVar10 = local_78.lpMaximumApplicationAddress;
  }
  puVar10 = (undefined8 *)((longlong)puVar10 - 0xfff);
  for (puVar4 = DAT_1e5dd781550; puVar4 != (undefined8 *)0x0; puVar4 = (undefined8 *)*puVar4) {
    if (((puVar9 <= puVar4) && (puVar4 < puVar10)) && (puVar4[1] != 0)) {
      return puVar4;
    }
  }
  uVar8 = 0x40;
  puVar3 = (undefined8 *)0x0;
  puVar4 = param_1;
  while (puVar9 <= puVar4) {
    pvVar5 = (PVOID)(ulonglong)local_78.dwAllocationGranularity;
    puVar4 = (undefined8 *)
             ((longlong)puVar4 + (-(longlong)pvVar5 - (ulonglong)puVar4 % (ulonglong)pvVar5));
    while( true ) {
      if ((puVar4 < puVar9) || (SVar2 = VirtualQuery(puVar4,&local_48,0x30), SVar2 == 0))
      goto LAB_1e5dceff3a9;
      if (local_48.State == 0x10000) break;
      if (local_48.AllocationBase < pvVar5) goto LAB_1e5dceff3a9;
      puVar4 = (undefined8 *)((longlong)local_48.AllocationBase - (longlong)pvVar5);
    }
    if (puVar4 == (undefined8 *)0x0) {
LAB_1e5dceff3a9:
      if (puVar3 == (undefined8 *)0x0) break;
      goto LAB_1e5dceff490;
    }
    puVar3 = VirtualAlloc(puVar4,0x1000,0x3000,0x40);
    if (puVar3 != (undefined8 *)0x0) goto LAB_1e5dceff48b;
  }
  if (puVar10 < param_1) {
    return puVar3;
  }
  do {
    DVar1 = local_78.dwAllocationGranularity;
    uVar6 = (ulonglong)local_78.dwAllocationGranularity;
    param_1 = (undefined8 *)
              (((ulonglong)local_78.dwAllocationGranularity - (ulonglong)param_1 % uVar6) +
              (longlong)param_1);
    while( true ) {
      if ((puVar10 < param_1) || (SVar2 = VirtualQuery(param_1,&local_48,0x30), SVar2 == 0))
      goto LAB_1e5dceff48b;
      if (local_48.State == 0x10000) break;
      uVar7 = (DVar1 - 1) + local_48.RegionSize + (longlong)local_48.BaseAddress;
      param_1 = (undefined8 *)(uVar7 - uVar7 % uVar6);
    }
  } while (((param_1 != (undefined8 *)0x0) &&
           (puVar3 = VirtualAlloc(param_1,0x1000,0x3000,0x40), puVar3 == (undefined8 *)0x0)) &&
          (param_1 <= puVar10));
LAB_1e5dceff48b:
  if (puVar3 != (undefined8 *)0x0) {
LAB_1e5dceff490:
    *(undefined4 *)(puVar3 + 2) = 0;
    puVar10 = (undefined8 *)0x0;
    puVar9 = puVar3;
    do {
      puVar9 = puVar9 + 8;
      *puVar9 = puVar10;
      puVar3[1] = puVar9;
      uVar8 = uVar8 + 0x40;
      puVar10 = puVar9;
    } while (uVar8 < 0xfc1);
    *puVar3 = DAT_1e5dd781550;
    DAT_1e5dd781550 = puVar3;
  }
  return puVar3;
}

