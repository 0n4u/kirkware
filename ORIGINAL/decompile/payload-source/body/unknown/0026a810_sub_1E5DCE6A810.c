// RVA 0x26a810  size 212 B  kind function
// class -
// symbol sub_1E5DCE6A810  category unknown
// body is Hex-Rays output, unmodified: 0026a810.c
// RVA 0x26A810  EA 0x1E5DCE6A810  size 212
// name sub_1E5DCE6A810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6A810(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v6; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 result; // rax
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF
  char v13; // [rsp+40h] [rbp-18h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v4 = a1[1];
  v6 = *a1;
  v12[0] = a4;
  v12[1] = a4;
  v13 = 0;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((v4 - v6) >> 3);
  v9 = a2 + 2;
  if ( v8 <= a2 + 2 )
  {
    for ( ; v6 != v4; v6 += 24 )
    {
      *(_QWORD *)v6 = a4;
      *(_QWORD *)(v6 + 8) = a4;
      *(_BYTE *)(v6 + 16) = 0;
    }
    if ( v9 != v8 )
      sub_1E5DCE6C120((_DWORD)a1, (unsigned int)&v14, a1[1], a2 - v8 + 2, (__int64)v12);
  }
  else
  {
    v10 = v6 + 24 * v9;
    if ( v10 != v4 )
    {
      a1[1] = v10;
      v4 = v6 + 24 * v9;
    }
    for ( ; v6 != v4; v6 += 24 )
    {
      *(_QWORD *)v6 = a4;
      *(_QWORD *)(v6 + 8) = a4;
      *(_BYTE *)(v6 + 16) = 0;
    }
  }
  result = *a1;
  *(_QWORD *)(*a1 + 24) = a3;
  *((_DWORD *)a1 + 18) = 0;
  return result;
}

