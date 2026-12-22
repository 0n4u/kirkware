// RVA 0x43da70  size 336 B  kind function
// class -
// symbol sub_1E5DD03DA70  category unclassified
// body is Hex-Rays output, unmodified: 0043da70.c
// RVA 0x43DA70  EA 0x1E5DD03DA70  size 336
// name sub_1E5DD03DA70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *__fastcall sub_1E5DD03DA70(__int64 a1, unsigned __int8 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int8 v8; // dl
  unsigned __int8 *v9; // rax
  bool v10; // r9
  char v11; // cl
  char v12; // dl
  unsigned int v13; // r8d
  _BYTE *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int8 v16; // r8
  _BYTE *result; // rax
  __int64 v18; // rcx
  char v19[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
    return nullptr;
  if ( !a3 )
    return nullptr;
  if ( (unsigned __int64)a2 >= a3 )
    return nullptr;
  if ( !*a2 )
    return nullptr;
  if ( a3 - (unsigned __int64)a2 > 0x40000 )
    return nullptr;
  if ( a4 >= 0x10 )
    return nullptr;
  *(_QWORD *)a1 = a2;
  v8 = *a2;
  v9 = a2 + 1;
  v10 = (v8 & 0x20) != 0;
  *(_BYTE *)(a1 + 26) = v10;
  v11 = v8 >> 6;
  v12 = v8 & 0x1F;
  *(_BYTE *)(a1 + 24) = v11;
  if ( v12 == 31 )
    return nullptr;
  *(_BYTE *)(a1 + 25) = v12;
  if ( (unsigned __int64)v9 >= a3 )
    return nullptr;
  v13 = *v9;
  v14 = v9 + 1;
  if ( (v13 & 0x80u) == 0 )
  {
    v15 = v13;
LABEL_23:
    if ( v15 <= a3 - (unsigned __int64)v14 )
    {
      *(_QWORD *)(a1 + 8) = v14;
      result = &v14[v15];
      *(_QWORD *)(a1 + 16) = result;
      return result;
    }
    return nullptr;
  }
  v16 = v13 & 0x7F;
  if ( v16 )
  {
    if ( v16 <= a3 - (unsigned __int64)v14 )
    {
      v15 = 0;
      while ( (v15 & 0xFF000000) == 0 )
      {
        v18 = (unsigned __int8)*v14++;
        v15 = v18 | (v15 << 8);
        if ( !--v16 )
          goto LABEL_23;
      }
    }
    return nullptr;
  }
  if ( !v10 )
    return nullptr;
  *(_QWORD *)(a1 + 8) = v14;
  if ( (unsigned __int64)v14 >= a3 )
    return nullptr;
  while ( *v14 )
  {
    v14 = (_BYTE *)sub_1E5DD03DA70(v19, v14, a3, a4 + 1);
    if ( !v14 || (unsigned __int64)v14 >= a3 )
      return nullptr;
  }
  *(_QWORD *)(a1 + 16) = v14;
  return v14 + 1;
}

