/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eff80
 * RVA: 0x4EFF80
 * Ghidra symbol: tls_callback_1
 * Signature: undefined tls_callback_1(void)
 */

void tls_callback_1(undefined8 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined8 *lpMem;
  longlong lVar3;
  undefined8 *lpMem_00;
  HANDLE pvVar4;
  longlong *lpMem_01;
  
  if (param_2 != 3) {
    return;
  }
  if (DAT_1e5dd2f9b80 == 0xffffffff) {
    lpMem_00 = (undefined8 *)0x0;
  }
  else {
    lpMem_00 = TlsGetValue(DAT_1e5dd2f9b80);
  }
  if (lpMem_00 == (undefined8 *)0x0) {
LAB_1e5dd0f1d4b:
    if (lpMem_00 != (undefined8 *)0x0) {
      LOCK();
      piVar1 = (int *)(lpMem_00 + 1);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        (**(code **)*lpMem_00)(lpMem_00,0);
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,lpMem_00);
      }
    }
    return;
  }
  do {
    if (lpMem_00[6] != 0) {
      lpMem_01 = (longlong *)lpMem_00[3];
      if (lpMem_01 == (longlong *)0x0) goto LAB_1e5dd0f1ce4;
      goto LAB_1e5dd0f1c90;
    }
    do {
      if (lpMem_00[3] == 0) {
        FUN_1e5dd0f1560(&DAT_1e5dd3e6378,FUN_1e5dd0f1930);
        if (DAT_1e5dd2f9b80 != 0xffffffff) {
          TlsSetValue(DAT_1e5dd2f9b80,(LPVOID)0x0);
        }
        goto LAB_1e5dd0f1d4b;
      }
      lpMem_01 = (longlong *)lpMem_00[3];
LAB_1e5dd0f1c90:
      do {
        lpMem_00[3] = lpMem_01[1];
        if ((longlong *)*lpMem_01 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*lpMem_01 + 8))();
          lpMem = (undefined8 *)*lpMem_01;
          (**(code **)*lpMem)(lpMem,0);
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,lpMem);
        }
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,lpMem_01);
        lpMem_01 = (longlong *)lpMem_00[3];
      } while (lpMem_01 != (longlong *)0x0);
LAB_1e5dd0f1ce4:
    } while (lpMem_00[6] == 0);
    do {
      lVar3 = *(longlong *)lpMem_00[5];
      if ((*(longlong *)(lVar3 + 0x30) != 0) && (*(longlong *)(lVar3 + 0x38) != 0)) {
        (**(code **)(lVar3 + 0x28))();
      }
      FUN_1e5dd0f1150(lpMem_00 + 5);
    } while (lpMem_00[6] != 0);
  } while( true );
}

