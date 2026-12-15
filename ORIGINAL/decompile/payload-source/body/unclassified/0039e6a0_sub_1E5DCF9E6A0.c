// RVA 0x39e6a0  size 512 B  kind function
// class -
// symbol sub_1E5DCF9E6A0  category unclassified
// body is Hex-Rays output, unmodified: 0039e6a0.c
// RVA 0x39E6A0  EA 0x1E5DCF9E6A0  size 512
// name sub_1E5DCF9E6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9E6A0(__int64 a1, __int64 a2, unsigned int a3, char a4, _DWORD *a5)
{
  unsigned int v6; // ebx
  int v8; // r12d
  unsigned int v9; // ecx
  int v10; // r8d
  __int64 v11; // r13
  int v12; // eax
  _DWORD *v13; // rsi
  _DWORD *v15; // rsi
  char v16; // si
  _QWORD *v17; // rax
  _QWORD *v18; // rdx
  unsigned int v19; // r14d
  _DWORD *v20; // r15
  _QWORD *v21; // rcx
  _BYTE v22[56]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v23; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0;
  v8 = a2;
  v9 = 0;
  v10 = *(_DWORD *)(a1 + 8);
  v11 = *(_QWORD *)(a1 + 120);
  if ( (v10 & 8) == 0 )
    goto LABEL_20;
  v12 = *(_DWORD *)(a1 + 4) & 0x7FFF0000;
  if ( (a4 & 0x10) != 0 )
  {
    if ( !v12 && (v10 & 0x8000) == 0 || (*(_BYTE *)(a1 + 1048) & 0x10) != 0 )
    {
      if ( *(_BYTE *)(a1 + 400) )
      {
        if ( a3 )
        {
          v13 = a5;
          do
          {
            LOBYTE(a2) = 1;
            (*(void (__fastcall **)(__int64, __int64, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(a1 + 720) + 336LL))(
              a1,
              a2,
              v6 + v8,
              v22,
              &v23);
            ++v6;
            *v13++ = v23;
          }
          while ( v6 < a3 );
          return 0;
        }
        return 0;
      }
      goto LABEL_20;
    }
    return 7;
  }
  if ( (v12 || (v10 & 0x8000) != 0) && (*(_BYTE *)(a1 + 1048) & 2) == 0 )
    return 7;
  if ( *(_WORD *)(a1 + 346) )
  {
    if ( a3 )
    {
      v15 = a5;
      do
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(a1 + 720) + 336LL))(
          a1,
          0,
          v6 + v8,
          v22,
          &v23);
        ++v6;
        *v15++ = v23;
      }
      while ( v6 < a3 );
    }
    return 0;
  }
LABEL_20:
  v16 = a4;
  if ( a3 )
  {
    v17 = *(_QWORD **)(a1 + 128);
    v18 = v17;
    v19 = 0;
    v20 = a5;
    if ( v11 )
    {
      while ( 1 )
      {
        if ( v17 )
        {
          v21 = nullptr;
          if ( (a4 & 1) == 0 )
            v21 = v17;
          if ( v21 && *v21 != *(_QWORD *)(v11 + 8) )
            break;
        }
        v9 = sub_1E5DCFA23A0(v11, v18);
        if ( v9 )
          return v9;
        ++v19;
        *v20++ = *(_DWORD *)(((v16 & 0x10 | 0x140uLL) >> 2) + v11);
        if ( v19 >= a3 )
          return v9;
        v17 = *(_QWORD **)(a1 + 128);
        a4 = v16;
        v18 = v17;
      }
      return 35;
    }
    else
    {
      return 37;
    }
  }
  return v9;
}

