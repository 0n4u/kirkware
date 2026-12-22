/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce04bf0
 * RVA: 0x204BF0
 * Ghidra symbol: thunk_FUN_1e5dce049f0
 * Signature: undefined thunk_FUN_1e5dce049f0(void)
 */

undefined8 thunk_FUN_1e5dce049f0(undefined8 param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  BOOL BVar5;
  undefined8 *puVar6;
  int *piVar7;
  HMODULE hModule;
  FARPROC pFVar8;
  short sVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  LARGE_INTEGER LStackX_18;
  LARGE_INTEGER LStackX_20;
  char *apcStack_40 [5];
  
  lVar3 = DAT_1e5dd3ea8c8;
  BVar5 = QueryPerformanceFrequency(&LStackX_18);
  if ((BVar5 != 0) && (BVar5 = QueryPerformanceCounter(&LStackX_20), BVar5 != 0)) {
    puVar6 = (undefined8 *)_malloc_base(0x50);
    lVar4 = DAT_1e5dd3ea8c8;
    puVar11 = (undefined8 *)0x0;
    if (DAT_1e5dd3ea8c8 != 0) {
      piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
      piVar7 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 + (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8
                      );
      if (*piVar7 != *piVar1) {
        iVar10 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
        lVar2 = (longlong)iVar10;
        sVar9 = (short)iVar10 +
                ((short)((ulonglong)(lVar2 * 0x2aaaaaab) >> 0x20) +
                (short)((lVar2 / 6 + (lVar2 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
        *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar9;
        piVar7 = (int *)((longlong)sVar9 * 8 + 0x6074 + lVar4);
        *piVar7 = *piVar1;
        piVar7[1] = 0;
      }
      *(short *)(piVar7 + 1) = (short)piVar7[1] + 1;
      piVar1 = (int *)(lVar4 + 0x6068);
      *piVar1 = *piVar1 + 1;
    }
    puVar12 = puVar11;
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      puVar12 = puVar6;
    }
    *(uint *)(lVar3 + 0xc) = *(uint *)(lVar3 + 0xc) | 6;
    *(char **)(lVar3 + 0x80) = "imgui_impl_win32";
    *(undefined8 **)(lVar3 + 0x90) = puVar12;
    *puVar12 = param_1;
    *(LARGE_INTEGER *)(puVar12 + 4) = LStackX_18;
    *(LARGE_INTEGER *)(puVar12 + 3) = LStackX_20;
    *(undefined4 *)(puVar12 + 5) = 9;
    FUN_1e5dce049a0();
    *(undefined8 *)(**(longlong **)(DAT_1e5dd3ea8c8 + 0x4b10) + 0x28) = param_1;
    apcStack_40[0] = "xinput1_4.dll";
    apcStack_40[1] = "xinput1_3.dll";
    apcStack_40[2] = "xinput9_1_0.dll";
    apcStack_40[3] = "xinput1_2.dll";
    apcStack_40[4] = "xinput1_1.dll";
    *(undefined1 *)((longlong)puVar12 + 0x31) = 1;
    do {
      hModule = LoadLibraryA(apcStack_40[(longlong)puVar11]);
      if (hModule != (HMODULE)0x0) {
        puVar12[7] = hModule;
        pFVar8 = GetProcAddress(hModule,"XInputGetCapabilities");
        puVar12[8] = pFVar8;
        pFVar8 = GetProcAddress(hModule,"XInputGetState");
        puVar12[9] = pFVar8;
        return 1;
      }
      puVar11 = (undefined8 *)((longlong)puVar11 + 1);
    } while ((longlong)puVar11 < 5);
    return 1;
  }
  return 0;
}

