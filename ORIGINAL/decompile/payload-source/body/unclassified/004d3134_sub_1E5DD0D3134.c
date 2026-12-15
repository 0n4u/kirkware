// RVA 0x4d3134  size 361 B  kind function
// class -
// symbol sub_1E5DD0D3134  category unclassified
// body is Hex-Rays output, unmodified: 004d3134.c
// RVA 0x4D3134  EA 0x1E5DD0D3134  size 361
// name sub_1E5DD0D3134
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3134(_BYTE *a1, __int64 a2, _BYTE *a3, __int64 a4, __int64 a5, __int128 *a6)
{
  __int64 v6; // r15
  unsigned int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // rdi
  _WORD *v14; // rbx
  int v15; // eax
  _QWORD v17[3]; // [rsp+38h] [rbp-59h] BYREF
  char v18; // [rsp+50h] [rbp-41h]
  _QWORD v19[2]; // [rsp+58h] [rbp-39h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-29h]
  __int64 v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  char v23; // [rsp+80h] [rbp-11h]
  _QWORD v24[4]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+17h]
  char v26; // [rsp+B0h] [rbp+1Fh]
  char v27; // [rsp+E8h] [rbp+57h] BYREF

  v6 = (__int64)a6;
  sub_1E5DD0C6E88(v17, a6);
  v11 = *(_DWORD *)(v17[1] + 24LL);
  if ( a1 && a2 && (*a1 = 0, a3) && a4 )
  {
    v19[0] = 0;
    v19[1] = 0;
    lpMem = nullptr;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    if ( (unsigned int)sub_1E5DD0D2E50(a3, (__int64)v19, (__int64)&v27, v11) )
    {
      v13 = 0;
    }
    else
    {
      v14 = (_WORD *)sub_1E5DD0E0740(2 * a2);
      if ( v14 && sub_1E5DD0DDF08((_DWORD)v14, a2, (_DWORD)lpMem, a4, a5, v6) )
      {
        v24[0] = a1;
        v24[1] = a2;
        v24[2] = a1;
        v24[3] = a2;
        v25 = 0;
        v26 = 0;
        v15 = sub_1E5DD0D2FF0(v14, (__int64)v24, (__int64)&v27, v11);
        v13 = v25;
        if ( v15 )
          v13 = 0;
      }
      else
      {
        v13 = 0;
      }
      sub_1E5DD0E06E0(v14);
    }
    if ( v23 )
      sub_1E5DD0E06E0(lpMem);
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v12);
    v13 = 0;
  }
  if ( v18 )
    *(_DWORD *)(v17[0] + 936LL) &= ~2u;
  return v13;
}

