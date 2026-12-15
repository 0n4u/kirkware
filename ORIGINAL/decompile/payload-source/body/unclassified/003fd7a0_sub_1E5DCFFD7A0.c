// RVA 0x3fd7a0  size 804 B  kind function
// class -
// symbol sub_1E5DCFFD7A0  category unclassified
// body is Hex-Rays output, unmodified: 003fd7a0.c
// RVA 0x3FD7A0  EA 0x1E5DCFFD7A0  size 804
// name sub_1E5DCFFD7A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFD7A0(__int64 a1, __int128 *a2, _BYTE *a3, int *a4)
{
  unsigned int v4; // esi
  bool v6; // r15
  __int64 v8; // rdx
  __int64 v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // rdx
  int v14; // eax
  int v15; // edi
  __int64 v16; // rbp
  void *v17; // rdx
  __int64 (__fastcall *v18)(__int64, void *, __int64); // rax
  int v19; // eax
  unsigned int v20; // edi
  __int64 (__fastcall *v21)(__int64, LPVOID, _QWORD); // rax
  __int64 v22; // rcx
  __int128 *v24; // rax
  __int64 v25; // r8
  __int128 v26[3]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  *a4 = 0;
  v6 = 0;
  *a3 = 0;
  v8 = *(_QWORD *)(a1 + 800);
  lpMem = nullptr;
  v11 = 0;
  v12 = 0;
  if ( v8 )
  {
    v26[0] = *a2;
    v12 = sub_1E5DD006FE0(a1 + 2712, v8, v26);
  }
  v13 = *(_QWORD *)(a1 + 808);
  if ( v13 )
  {
    v26[0] = *a2;
    v11 = sub_1E5DD006FE0(a1 + 2760, v13, v26);
  }
  if ( !v12 && !v11 )
  {
    v14 = sub_1E5DD0332E0(a1, a2);
    v15 = v14;
    if ( *(_BYTE *)(a1 + 474) || v14 == 56 )
    {
      v19 = sub_1E5DD033180(a1, &lpMem);
      if ( v19 )
      {
        if ( !v15 )
          v15 = v19;
        goto LABEL_42;
      }
      v6 = lpMem != nullptr;
      if ( lpMem )
      {
        v15 = 0;
        *(_BYTE *)(a1 + 474) = 1;
        goto LABEL_11;
      }
    }
    else if ( v14 == 92 )
    {
      goto LABEL_42;
    }
    if ( !v15 )
    {
LABEL_11:
      if ( !*(_BYTE *)(a1 + 474) || (unsigned __int8)sub_1E5DCFE7A30(a1) )
      {
        if ( *(_BYTE *)(a1 + 4947) && !(unsigned __int8)sub_1E5DD033560(a1) )
          sub_1E5DCFF9AF0(a1, 0, 8u);
        goto LABEL_46;
      }
      v16 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL);
      if ( v6 )
      {
        v20 = 2;
      }
      else
      {
        if ( !*(_QWORD *)(a1 + 448) )
        {
          if ( *(_QWORD *)(a1 + 440) )
          {
            off_1E5DD2F6DA0(lpMem);
            v17 = *(void **)(a1 + 440);
            lpMem = v17;
            *(_QWORD *)(a1 + 440) = 0;
            if ( v16 && (v18 = *(__int64 (__fastcall **)(__int64, void *, __int64))(v16 + 136)) != nullptr )
            {
              v15 = v18(a1, v17, 1);
              if ( !v15 )
                goto LABEL_25;
            }
            else
            {
              v15 = 47;
            }
            *a3 = 1;
            v15 = sub_1E5DCFFB790(a1, v15, 1u);
            if ( v15 )
            {
LABEL_46:
              off_1E5DD2F6DA0(lpMem);
              *a4 = v15;
              return v4;
            }
          }
LABEL_25:
          if ( *(_DWORD *)(a1 + 96) != 15 )
            *(_DWORD *)(a1 + 96) = 15;
          v4 = -1;
          goto LABEL_46;
        }
        off_1E5DD2F6DA0(lpMem);
        v20 = 3;
        lpMem = *(LPVOID *)(a1 + 448);
        *(_QWORD *)(a1 + 448) = 0;
      }
      sub_1E5DCFFB790(a1, 0, 0);
      if ( v16 && (v21 = *(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(v16 + 136)) != nullptr )
      {
        v15 = v21(a1, lpMem, v20);
        if ( !v15 )
        {
          if ( *(_DWORD *)(a1 + 96) != 2 )
            *(_DWORD *)(a1 + 96) = 2;
          v4 = -1;
        }
      }
      else
      {
        v15 = 47;
      }
      goto LABEL_46;
    }
LABEL_42:
    v22 = *(_QWORD *)(a1 + 24);
    if ( (*(_BYTE *)(*(_QWORD *)(v22 + 992) + 156LL) & 2) == 0 && v15 != 92 )
      sub_1E5DD004D60(v22, 2);
    sub_1E5DCFFB790(a1, v15, 1u);
    goto LABEL_46;
  }
  v26[0] = *a2;
  sub_1E5DD007700(a1, v26);
  if ( *(_DWORD *)(a1 + 96) != 14 )
    *(_DWORD *)(a1 + 96) = 14;
  v24 = (__int128 *)sub_1E5DD010AE0(v26);
  v25 = v12;
  v26[0] = *v24;
  if ( v12 < v11 )
    v25 = v11;
  sub_1E5DCFFB440(a1, v26, v25, 11);
  return 0;
}

