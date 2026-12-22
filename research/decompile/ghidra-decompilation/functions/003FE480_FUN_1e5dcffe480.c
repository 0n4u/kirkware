/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffe480
 * RVA: 0x3FE480
 * Ghidra symbol: FUN_1e5dcffe480
 * Signature: undefined FUN_1e5dcffe480(void)
 */

undefined8 FUN_1e5dcffe480(longlong param_1,undefined8 param_2,undefined4 param_3,longlong *param_4)

{
  SOCKET s;
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  plVar5 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,0x90);
  *(longlong **)(param_1 + 0xd48) = plVar5;
  uVar8 = 0xc;
  if (plVar5 != (longlong *)0x0) {
    *(undefined4 *)(param_1 + 0xd58) = param_3;
    *(undefined1 *)(param_1 + 0xd60) = 0;
    *(undefined4 *)(param_1 + 0xd5c) = 0;
    *(undefined8 *)(param_1 + 0xd40) = 0;
    *plVar5 = 0;
    plVar5[3] = 0;
    plVar5[4] = 0;
    plVar5[5] = 0;
    plVar5[6] = 0;
    plVar5[7] = 0;
    plVar5[8] = 0;
    plVar5[9] = 0;
    plVar5[10] = 0;
    plVar5[0xb] = 0;
    plVar5[0xc] = 0;
    plVar5[0xd] = 0;
    plVar5[0xe] = 0;
    plVar5[0xf] = 0;
    plVar5[0x10] = 0;
    plVar5[0x11] = (longlong)plVar5;
    *(undefined4 *)((longlong)plVar5 + 0x24) = param_3;
    *(undefined1 *)(plVar5 + 4) = 1;
    lVar7 = param_4[1];
    plVar5[0xb] = *param_4;
    plVar5[0xc] = lVar7;
    uVar1 = *(undefined4 *)((longlong)param_4 + 0x14);
    lVar7 = param_4[3];
    uVar2 = *(undefined4 *)((longlong)param_4 + 0x1c);
    *(int *)(plVar5 + 0xd) = (int)param_4[2];
    *(undefined4 *)((longlong)plVar5 + 0x6c) = uVar1;
    *(int *)(plVar5 + 0xe) = (int)lVar7;
    *(undefined4 *)((longlong)plVar5 + 0x74) = uVar2;
    uVar1 = *(undefined4 *)((longlong)param_4 + 0x24);
    lVar7 = param_4[5];
    uVar2 = *(undefined4 *)((longlong)param_4 + 0x2c);
    *(int *)(plVar5 + 0xf) = (int)param_4[4];
    *(undefined4 *)((longlong)plVar5 + 0x7c) = uVar1;
    *(int *)(plVar5 + 0x10) = (int)lVar7;
    *(undefined4 *)((longlong)plVar5 + 0x84) = uVar2;
    lpCriticalSection = (LPCRITICAL_SECTION)(*(code *)PTR__malloc_base_1e5dd2f6d98)(0x28);
    plVar5[3] = (longlong)lpCriticalSection;
    if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
      InitializeCriticalSectionEx(lpCriticalSection,0,1);
      iVar4 = FUN_1e5dd036d40(0,1,0,plVar5 + 7,0);
      if (iVar4 < 0) {
        plVar5[7] = -1;
        plVar5[8] = -1;
      }
      else {
        *(undefined4 *)(plVar5 + 9) = 0;
        lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
        plVar5[5] = lVar7;
        if (lVar7 != 0) {
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0xd38));
          lVar7 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_2);
          *(longlong *)(param_1 + 0xd38) = lVar7;
          uVar8 = 0xc;
          if (lVar7 != 0) {
            *(undefined1 *)(plVar5 + 4) = 0;
            lVar7 = FUN_1e5dd037080(FUN_1e5dcffe370,plVar5 + 3);
            *plVar5 = lVar7;
            if (lVar7 != 0) {
              return 1;
            }
            *(undefined1 *)(plVar5 + 4) = 1;
            puVar6 = (undefined4 *)FUN_1e5dd0c5c70();
            uVar8 = *puVar6;
          }
          plVar5 = *(longlong **)(param_1 + 0xd48);
          if (plVar5 != (longlong *)0x0) {
            s = plVar5[7];
            lVar7 = plVar5[6];
            EnterCriticalSection((LPCRITICAL_SECTION)plVar5[3]);
            lVar3 = plVar5[4];
            *(undefined1 *)(plVar5 + 4) = 1;
            LeaveCriticalSection((LPCRITICAL_SECTION)plVar5[3]);
            if ((char)lVar3 == '\0') {
              FUN_1e5dd0370c0(*plVar5);
            }
            else {
              if (*plVar5 != 0) {
                FUN_1e5dd0370d0(plVar5);
              }
              FUN_1e5dcffe2f0(plVar5 + 3);
              (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0xd48));
            }
            FUN_1e5dcff9c70(lVar7,s);
            closesocket(s);
          }
          *(undefined8 *)(param_1 + 0xd48) = 0;
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0xd38));
          *(undefined8 *)(param_1 + 0xd38) = 0;
          goto LAB_1e5dcffe61d;
        }
      }
    }
    if (plVar5[7] != 0xffffffffffffffff) {
      closesocket(plVar5[7]);
      plVar5[7] = -1;
    }
    if ((LPCRITICAL_SECTION)plVar5[3] != (LPCRITICAL_SECTION)0x0) {
      DeleteCriticalSection((LPCRITICAL_SECTION)plVar5[3]);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar5[3]);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar5[5]);
    if (plVar5[10] != 0) {
      FUN_1e5dd0317d0();
    }
    if (plVar5[8] != 0xffffffffffffffff) {
      closesocket(plVar5[8]);
    }
    plVar5[3] = 0;
    plVar5[4] = 0;
    plVar5[5] = 0;
    plVar5[6] = 0;
    plVar5[7] = 0;
    plVar5[8] = 0;
    plVar5[9] = 0;
    plVar5[10] = 0;
    plVar5[0xb] = 0;
    plVar5[0xc] = 0;
    plVar5[0xd] = 0;
    plVar5[0xe] = 0;
    plVar5[0xf] = 0;
    plVar5[0x10] = 0;
    plVar5[0x11] = 0;
    *(undefined8 *)(param_1 + 0xd48) = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar5);
  }
LAB_1e5dcffe61d:
  puVar6 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar6 = uVar8;
  return 0;
}

