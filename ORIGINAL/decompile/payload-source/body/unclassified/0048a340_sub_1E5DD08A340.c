// RVA 0x48a340  size 203 B  kind function
// class -
// symbol sub_1E5DD08A340  category unclassified
// body is Hex-Rays output, unmodified: 0048a340.c
// RVA 0x48A340  EA 0x1E5DD08A340  size 203
// name sub_1E5DD08A340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A340(__int64 a1)
{
  __int64 result; // rax
  int v3; // edi
  int v4; // eax
  int v5; // eax
  _QWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)a1 > 1u )
    return 8;
  v3 = 6;
  if ( *(_QWORD *)(a1 + 16) != -1 )
  {
    v4 = sub_1E5DD091390();
    if ( !v4 || !*(_QWORD *)(a1 + 16) )
      return 11;
    v3 = v4 + 6;
  }
  if ( *(_QWORD *)(a1 + 24) == -1 )
  {
LABEL_10:
    v6 = *(_QWORD **)(a1 + 32);
    if ( v6 && *v6 != -1 )
    {
      v7 = 0;
      while ( v7 != 8 )
      {
        result = sub_1E5DD091470(&v8, &v6[v7]);
        if ( (_DWORD)result )
          return result;
        v6 = *(_QWORD **)(a1 + 32);
        v7 += 2;
        v3 += v8;
        if ( v6[v7] == -1 )
        {
          *(_DWORD *)(a1 + 4) = (v3 + 3) & 0xFFFFFFFC;
          return 0;
        }
      }
    }
    return 11;
  }
  v5 = sub_1E5DD091390();
  if ( v5 )
  {
    v3 += v5;
    goto LABEL_10;
  }
  return 11;
}

