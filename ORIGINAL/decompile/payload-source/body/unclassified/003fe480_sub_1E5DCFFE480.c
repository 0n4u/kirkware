// RVA 0x3fe480  size 708 B  kind function
// class -
// symbol sub_1E5DCFFE480  category unclassified
// body is Hex-Rays output, unmodified: 003fe480.c
// RVA 0x3FE480  EA 0x1E5DCFFE480  size 708
// name sub_1E5DCFFE480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCFFE480(__int64 a1, __int64 a2, int a3, _OWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rsi
  int v14; // r15d
  struct _RTL_CRITICAL_SECTION *v15; // rax
  SOCKET v16; // rcx
  struct _RTL_CRITICAL_SECTION *v17; // rcx
  SOCKET v18; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rsi
  SOCKET v28; // rbp
  __int64 v29; // r12
  char v30; // bl
  struct _RTL_CRITICAL_SECTION *v31; // rcx
  void *v32; // rcx

  v8 = off_1E5DD2F6DB8(1);
  *(_QWORD *)(a1 + 3400) = v8;
  v13 = (_QWORD *)v8;
  v14 = 12;
  if ( !v8 )
  {
LABEL_14:
    *(_DWORD *)sub_1E5DD0C5C70(v10, v9, v11, v12) = v14;
    return 0;
  }
  *(_DWORD *)(a1 + 3416) = a3;
  *(_BYTE *)(a1 + 3424) = 0;
  *(_DWORD *)(a1 + 3420) = 0;
  *(_QWORD *)(a1 + 3392) = 0;
  *(_QWORD *)v8 = 0;
  *(_OWORD *)(v8 + 24) = 0;
  *(_OWORD *)(v8 + 40) = 0;
  *(_OWORD *)(v8 + 56) = 0;
  *(_OWORD *)(v8 + 72) = 0;
  *(_OWORD *)(v8 + 88) = 0;
  *(_OWORD *)(v8 + 104) = 0;
  *(_OWORD *)(v8 + 120) = 0;
  *(_QWORD *)(v8 + 136) = v8;
  *(_DWORD *)(v8 + 36) = a3;
  *(_BYTE *)(v8 + 32) = 1;
  *(_OWORD *)(v8 + 88) = *a4;
  *(_OWORD *)(v8 + 104) = a4[1];
  *(_OWORD *)(v8 + 120) = a4[2];
  v15 = (struct _RTL_CRITICAL_SECTION *)off_1E5DD2F6D98(40);
  v13[3] = v15;
  if ( !v15 )
  {
LABEL_5:
    v16 = v13[7];
    if ( v16 != -1 )
    {
      closesocket(v16);
      v13[7] = -1;
    }
    v17 = (struct _RTL_CRITICAL_SECTION *)v13[3];
    if ( v17 )
    {
      DeleteCriticalSection(v17);
      off_1E5DD2F6DA0((LPVOID)v13[3]);
    }
    off_1E5DD2F6DA0((LPVOID)v13[5]);
    if ( v13[10] )
      sub_1E5DD0317D0();
    v18 = v13[8];
    if ( v18 != -1 )
      closesocket(v18);
    *(_OWORD *)(v13 + 3) = 0;
    *(_OWORD *)(v13 + 5) = 0;
    *(_OWORD *)(v13 + 7) = 0;
    *(_OWORD *)(v13 + 9) = 0;
    *(_OWORD *)(v13 + 11) = 0;
    *(_OWORD *)(v13 + 13) = 0;
    *(_OWORD *)(v13 + 15) = 0;
    v13[17] = 0;
    *(_QWORD *)(a1 + 3400) = 0;
    off_1E5DD2F6DA0(v13);
    goto LABEL_14;
  }
  InitializeCriticalSectionEx(v15, 0, 1u);
  if ( (int)sub_1E5DD036D40(0, 1, 0, (int)v13 + 56, 0) < 0 )
  {
    v13[7] = -1;
    v13[8] = -1;
    goto LABEL_5;
  }
  *((_DWORD *)v13 + 18) = 0;
  v20 = off_1E5DD2F6DB0(a2);
  v13[5] = v20;
  if ( !v20 )
    goto LABEL_5;
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 3384));
  v21 = off_1E5DD2F6DB0(a2);
  *(_QWORD *)(a1 + 3384) = v21;
  if ( !v21 )
  {
LABEL_19:
    v27 = *(_QWORD *)(a1 + 3400);
    if ( v27 )
    {
      v28 = *(_QWORD *)(v27 + 56);
      v29 = *(_QWORD *)(v27 + 48);
      EnterCriticalSection(*(LPCRITICAL_SECTION *)(v27 + 24));
      v30 = *(_BYTE *)(v27 + 32);
      v31 = *(struct _RTL_CRITICAL_SECTION **)(v27 + 24);
      *(_BYTE *)(v27 + 32) = 1;
      LeaveCriticalSection(v31);
      if ( v30 )
      {
        if ( *(_QWORD *)v27 )
          sub_1E5DD0370D0(v27);
        sub_1E5DCFFE2F0(v27 + 24);
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 3400));
      }
      else
      {
        sub_1E5DD0370C0(*(_QWORD *)v27);
      }
      sub_1E5DCFF9C70(v29, v28);
      closesocket(v28);
    }
    v32 = *(void **)(a1 + 3384);
    *(_QWORD *)(a1 + 3400) = 0;
    off_1E5DD2F6DA0(v32);
    *(_QWORD *)(a1 + 3384) = 0;
    goto LABEL_14;
  }
  *((_BYTE *)v13 + 32) = 0;
  v22 = sub_1E5DD037080((LPCWSTR)sub_1E5DCFFE370);
  *v13 = v22;
  if ( !v22 )
  {
    *((_BYTE *)v13 + 32) = 1;
    v14 = *(_DWORD *)sub_1E5DD0C5C70(v24, v23, v25, v26);
    goto LABEL_19;
  }
  return 1;
}

