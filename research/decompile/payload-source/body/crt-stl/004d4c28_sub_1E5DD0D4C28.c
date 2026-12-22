// RVA 0x4d4c28  size 283 B  kind function
// class -
// symbol sub_1E5DD0D4C28  category crt-stl
// body is Hex-Rays output, unmodified: 004d4c28.c
// RVA 0x4D4C28  EA 0x1E5DD0D4C28  size 283
// name sub_1E5DD0D4C28
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D4C28(__int64 a1, __int64 a2, _BYTE *a3, unsigned int a4, int a5, int a6, int a7)
{
  unsigned int v11; // r9d
  unsigned int v12; // ebx
  _BYTE v14[8]; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v15[3]; // [rsp+50h] [rbp-19h] BYREF
  char v16; // [rsp+68h] [rbp-1h]
  _QWORD v17[2]; // [rsp+70h] [rbp+7h] BYREF
  LPVOID lpMem; // [rsp+80h] [rbp+17h]
  __int64 v19; // [rsp+88h] [rbp+1Fh]
  __int64 v20; // [rsp+90h] [rbp+27h]
  char v21; // [rsp+98h] [rbp+2Fh]

  v17[0] = 0;
  v17[1] = 0;
  lpMem = nullptr;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  sub_1E5DD0C6E88(v15, nullptr);
  v11 = 65001;
  if ( *(_DWORD *)(v15[1] + 12LL) == 65001 )
  {
    if ( v16 )
      *(_DWORD *)(v15[0] + 936LL) &= ~2u;
  }
  else if ( (unsigned int)sub_1E5DD0E2760() )
  {
    if ( v16 )
      *(_DWORD *)(v15[0] + 936LL) &= ~2u;
    v11 = 0;
  }
  else
  {
    if ( v16 )
      *(_DWORD *)(v15[0] + 936LL) &= ~2u;
    v11 = 1;
  }
  if ( (unsigned int)sub_1E5DD0D2E50(a3, (__int64)v17, (__int64)v14, v11) )
    v12 = -1;
  else
    v12 = sub_1E5DD0D4D9C(a1, a2, lpMem, a4, a5, a6, a7);
  if ( v21 )
    sub_1E5DD0E06E0(lpMem);
  return v12;
}

