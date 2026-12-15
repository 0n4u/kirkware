// RVA 0x4e9800  size 868 B  kind function
// class -
// symbol sub_1E5DD0E9800  category unknown
// body is Hex-Rays output, unmodified: 004e9800.c
// RVA 0x4E9800  EA 0x1E5DD0E9800  size 868
// name sub_1E5DD0E9800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E9800(__m128i *lpMem, int a2)
{
  unsigned int v2; // esi
  __m128i *v5; // rdi
  const __m128i *v6; // rax
  const __m128i *v7; // r13
  __int64 *v8; // r14
  __int16 v9; // r12
  unsigned int v10; // ebp
  __int64 v12; // rax
  unsigned __int64 v13; // r13
  __int64 *i; // rbx
  __int64 v15; // rbx
  void *v16; // rbx
  unsigned __int64 v17; // rbx
  _QWORD *v18; // r14
  __int64 v19; // r14
  unsigned __int64 v20; // r14
  _WORD *v21; // rax
  _WORD *v22; // rbx

  v2 = 0;
  if ( lpMem )
  {
    v5 = lpMem;
    v6 = sub_1E5DD0BE248(lpMem, 0x3Du);
    v7 = v6;
    if ( !v6 || v6 == lpMem )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0E06E0(lpMem);
      return -1;
    }
    v8 = (__int64 *)qword_1E5DD3E59E0;
    v9 = v6->m128i_i16[1];
    if ( qword_1E5DD3E59E0 == (LPVOID)qword_1E5DD3E59E8 )
    {
      v8 = (__int64 *)sub_1E5DD0E9B64(qword_1E5DD3E59E0);
      qword_1E5DD3E59E0 = v8;
    }
    if ( !v8 )
    {
      if ( a2 && qword_1E5DD3E59D8 )
      {
        if ( !sub_1E5DD0D900C() )
        {
          *(_DWORD *)sub_1E5DD0C5C70() = 22;
LABEL_12:
          v10 = -1;
LABEL_13:
          sub_1E5DD0E06E0(lpMem);
          return v10;
        }
        v8 = (__int64 *)qword_1E5DD3E59E0;
        if ( qword_1E5DD3E59E0 == (LPVOID)qword_1E5DD3E59E8 )
        {
          v8 = (__int64 *)sub_1E5DD0E9B64(qword_1E5DD3E59E0);
          qword_1E5DD3E59E0 = v8;
        }
        goto LABEL_21;
      }
      if ( !v9 )
        goto LABEL_39;
      if ( qword_1E5DD3E59D8 )
        goto LABEL_20;
      qword_1E5DD3E59D8 = (__int64)sub_1E5DD0E22D0(1u, 8u);
      sub_1E5DD0E06E0(nullptr);
      if ( !qword_1E5DD3E59D8 )
        goto LABEL_12;
      v8 = (__int64 *)qword_1E5DD3E59E0;
      if ( !qword_1E5DD3E59E0 )
      {
LABEL_20:
        qword_1E5DD3E59E0 = sub_1E5DD0E22D0(1u, 8u);
        sub_1E5DD0E06E0(nullptr);
        v8 = (__int64 *)qword_1E5DD3E59E0;
        if ( !qword_1E5DD3E59E0 )
          goto LABEL_12;
LABEL_21:
        if ( !v8 )
          goto LABEL_12;
      }
    }
    v12 = *v8;
    v13 = ((char *)v7 - (char *)lpMem) >> 1;
    for ( i = v8; ; v12 = *i )
    {
      if ( !v12 )
      {
        v15 = -(i - v8);
        goto LABEL_29;
      }
      if ( !(unsigned int)sub_1E5DD0E6700((__int64)lpMem, v12, v13)
        && (*(_WORD *)(*i + 2 * v13) == 61 || !*(_WORD *)(*i + 2 * v13)) )
      {
        break;
      }
      ++i;
    }
    v15 = i - v8;
LABEL_29:
    if ( v15 >= 0 && *v8 )
    {
      sub_1E5DD0E06E0((LPVOID)v8[v15]);
      if ( !v9 )
      {
        while ( v8[v15] )
        {
          v8[v15] = v8[v15 + 1];
          ++v15;
        }
        v16 = (void *)sub_1E5DD0E9C60(v8);
        sub_1E5DD0E06E0(nullptr);
        if ( v16 )
          qword_1E5DD3E59E0 = v16;
LABEL_45:
        if ( a2 )
        {
          v19 = -1;
          do
            ++v19;
          while ( lpMem->m128i_i16[v19] );
          v20 = v19 + 2;
          v21 = sub_1E5DD0E22D0(v20, 2u);
          v22 = v21;
          if ( !v21 )
          {
            sub_1E5DD0E06E0(nullptr);
LABEL_53:
            sub_1E5DD0E06E0(v5);
            return v2;
          }
          if ( (unsigned int)sub_1E5DD0E6670(v21, v20, (__int64)lpMem) )
            invalid_parameter_noinfo_noreturn();
          v22[v13] = 0;
          if ( !SetEnvironmentVariableW(v22, (LPCWSTR)((unsigned __int64)&v22[v13 + 1] & -(__int64)(v9 != 0))) )
          {
            *(_DWORD *)sub_1E5DD0C5C70() = 42;
            sub_1E5DD0E06E0(v22);
            v2 = -1;
            goto LABEL_53;
          }
          sub_1E5DD0E06E0(v22);
        }
        sub_1E5DD0E06E0(v5);
        return 0;
      }
      v8[v15] = (__int64)lpMem;
LABEL_44:
      v5 = nullptr;
      goto LABEL_45;
    }
    if ( v9 )
    {
      v17 = -v15;
      if ( v17 + 2 < v17 )
        goto LABEL_12;
      if ( v17 + 2 >= 0x1FFFFFFFFFFFFFFFLL )
        goto LABEL_12;
      v18 = (_QWORD *)sub_1E5DD0E9C60(v8);
      sub_1E5DD0E06E0(nullptr);
      if ( !v18 )
        goto LABEL_12;
      v18[v17] = lpMem;
      v18[v17 + 1] = 0;
      qword_1E5DD3E59E0 = v18;
      goto LABEL_44;
    }
LABEL_39:
    v10 = 0;
    goto LABEL_13;
  }
  *(_DWORD *)sub_1E5DD0C5C70() = 22;
  return -1;
}

