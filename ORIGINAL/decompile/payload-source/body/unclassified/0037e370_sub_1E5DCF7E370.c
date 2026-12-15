// RVA 0x37e370  size 558 B  kind function
// class -
// symbol sub_1E5DCF7E370  category unclassified
// body is Hex-Rays output, unmodified: 0037e370.c
// RVA 0x37E370  EA 0x1E5DCF7E370  size 558
// name sub_1E5DCF7E370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E370(__int64 a1, _QWORD *a2, bool *a3, unsigned int a4, int a5, __int64 a6, __int64 *a7)
{
  __int64 v7; // r12
  __int64 v8; // rsi
  __int64 v11; // r14
  unsigned int v12; // edi
  size_t v13; // rbp
  __int64 v14; // rbx
  void *v15; // rax
  __int64 v16; // rbp
  void (__fastcall *v17)(__int64); // rax
  __int64 i; // rdx
  __int64 v21; // r8
  __int64 (__fastcall *v22)(_QWORD, __int64, _QWORD); // rax
  unsigned int v23; // eax
  __int64 v24; // [rsp+70h] [rbp+8h]

  v7 = 0;
  v8 = *(_QWORD *)(a1 + 16);
  v24 = *(_QWORD *)(a1 + 24);
  v11 = 0;
  v12 = 0;
  v13 = *(int *)(v24 + 56);
  v14 = 0;
  if ( (int)v13 > 0 )
  {
    v15 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v8 + 8))(v8, (unsigned int)v13);
    v12 = 64;
    v14 = (__int64)v15;
    if ( v15 )
    {
      memset(v15, 0, v13);
      v7 = v14;
LABEL_7:
      *(_QWORD *)(v14 + 144) = a1;
      *(_QWORD *)(v14 + 152) = v8;
      *(_QWORD *)(v14 + 160) = *a2;
      if ( *a3 )
        *(_DWORD *)(v14 + 8) |= 0x400u;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(v8 + 8))(v8, 104);
      if ( v11 )
      {
        *(_OWORD *)v11 = 0;
        v12 = 0;
        *(_OWORD *)(v11 + 16) = 0;
        *(_OWORD *)(v11 + 32) = 0;
        *(_OWORD *)(v11 + 48) = 0;
        *(_OWORD *)(v11 + 64) = 0;
        *(_OWORD *)(v11 + 80) = 0;
        *(_QWORD *)(v11 + 96) = 0;
        *(_QWORD *)(v14 + 208) = v11;
        *(_QWORD *)(v11 + 80) = 0;
        if ( a5 > 0 )
        {
          for ( i = 0; i < a5; ++i )
          {
            v21 = *(_QWORD *)(v14 + 208);
            if ( *(_QWORD *)(v21 + 80) )
              break;
            if ( *(_DWORD *)a6 == 1768842098 )
              *(_QWORD *)(v21 + 80) = *(_QWORD *)(a6 + 8);
            a6 += 16;
          }
        }
        v16 = v24;
        *(_DWORD *)(*(_QWORD *)(v14 + 208) + 92LL) = -1;
        v22 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v24 + 72);
        if ( v22 )
          v12 = v22(*a2, v14, a4);
        *a2 = *(_QWORD *)(v14 + 160);
        *a3 = (*(_DWORD *)(v14 + 8) & 0x400) != 0;
        if ( !v12 )
        {
          v23 = sub_1E5DCF7BBD0(v14);
          if ( !v23 || (_BYTE)v23 == 38 )
            goto LABEL_19;
          v12 = v23;
        }
        goto LABEL_12;
      }
      v12 = 64;
LABEL_11:
      v16 = v24;
LABEL_12:
      v7 = 0;
      goto LABEL_13;
    }
LABEL_6:
    v7 = v14;
    if ( v12 )
      goto LABEL_11;
    goto LABEL_7;
  }
  if ( (v13 & 0x80000000) == 0LL )
    goto LABEL_6;
  v12 = 6;
  v16 = *(_QWORD *)(a1 + 24);
LABEL_13:
  sub_1E5DCF7B8D0(v14, v8);
  v17 = *(void (__fastcall **)(__int64))(v16 + 80);
  if ( v17 )
    v17(v14);
  if ( v11 )
    (*(void (__fastcall **)(__int64, __int64))(v8 + 16))(v8, v11);
  if ( v14 )
    (*(void (__fastcall **)(__int64, __int64))(v8 + 16))(v8, v14);
LABEL_19:
  *a7 = v7;
  return v12;
}

