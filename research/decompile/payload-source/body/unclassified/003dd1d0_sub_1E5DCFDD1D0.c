// RVA 0x3dd1d0  size 439 B  kind function
// class -
// symbol sub_1E5DCFDD1D0  category unclassified
// body is Hex-Rays output, unmodified: 003dd1d0.c
// RVA 0x3DD1D0  EA 0x1E5DCFDD1D0  size 439
// name sub_1E5DCFDD1D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDD1D0(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, const char *); // r8
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, _QWORD); // rax
  unsigned int v11; // eax
  int v12; // ecx
  void (__fastcall *v13)(__int64); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(__int64, const char *); // r8
  void (__fastcall *v18)(__int64); // rax
  void (__fastcall *v19)(_QWORD); // rax

  if ( !a1 )
    return 35;
  v4 = 6;
  if ( (*(_DWORD *)(a1 + 8) & 0x100) == 0 )
    return v4;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 40LL);
  if ( v5 == -2 )
    return v4;
  v6 = -2;
  if ( !v5 )
  {
    v7 = *(_QWORD *)(a1 + 144);
    v8 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v7 + 48LL);
    if ( v8 )
      v5 = v8(v7, "multi-masters");
    v9 = -2;
    if ( v5 )
      v9 = v5;
    *(_QWORD *)(*(_QWORD *)(a1 + 208) + 40LL) = v9;
    if ( !v5 )
      return v4;
  }
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD))(v5 + 56);
  if ( !v10 )
    return v4;
  v11 = v10(a1, a2);
  v4 = v11;
  if ( v11 && v11 != -1 )
    goto LABEL_19;
  v12 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 4) = (unsigned __int16)*(_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) |= a2 << 16;
  *(_DWORD *)(a1 + 8) = v12 & 0xFFFF7FFF;
  v13 = *(void (__fastcall **)(__int64))(v5 + 88);
  if ( v13 )
  {
    if ( v4 == -1 )
    {
      if ( (v12 & 0x8000) != 0 )
      {
        v13(a1);
        return 0;
      }
      return 0;
    }
    ((void (__fastcall *)(__int64, _QWORD))v13)(a1, v12 & 0x8000);
LABEL_19:
    if ( !v4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(a1 + 208) + 48LL);
        if ( v15 != -2 )
        {
          if ( v15 )
            goto LABEL_28;
          v16 = *(_QWORD *)(a1 + 144);
          v17 = *(__int64 (__fastcall **)(__int64, const char *))(*(_QWORD *)v16 + 48LL);
          if ( v17 )
            v15 = v17(v16, "metrics-variations");
          if ( v15 )
            v6 = v15;
          *(_QWORD *)(*(_QWORD *)(a1 + 208) + 48LL) = v6;
          if ( v15 )
          {
LABEL_28:
            v18 = *(void (__fastcall **)(__int64))(v15 + 56);
            if ( v18 )
              v18(a1);
          }
        }
      }
      v19 = *(void (__fastcall **)(_QWORD))(a1 + 192);
      if ( v19 )
      {
        v19(*(_QWORD *)(a1 + 184));
        *(_QWORD *)(a1 + 184) = 0;
      }
    }
    return v4;
  }
  if ( v4 != -1 )
    goto LABEL_19;
  return 0;
}

