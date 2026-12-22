// RVA 0x8b900  size 258 B  kind function
// class -
// symbol sub_1E5DCC8B900  category unknown
// body is Hex-Rays output, unmodified: 0008b900.c
// RVA 0x8B900  EA 0x1E5DCC8B900  size 258
// name sub_1E5DCC8B900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC8B900(__int64 a1, unsigned int a2, int a3)
{
  int v6; // edi
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // rcx
  char *v11; // rdx
  char *v12; // rax
  _BYTE *v13; // rcx
  int v14; // r8d

  *(_DWORD *)(a1 + 116) = 0;
  v6 = a3;
  while ( v6 )
  {
    v7 = *(char *)(a1 + 120);
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 120) - 48) > 9u )
      break;
    v8 = v7 - 48;
    if ( v7 == 47 )
      break;
    v9 = *(_DWORD *)(a1 + 116);
    v10 = (unsigned int)(0x7FFFFFFF - v8);
    if ( v9 > (int)v10 / 10 )
      sub_1E5DCC88F10(v10, a2);
    v11 = *(char **)(a1 + 16);
    --v6;
    v12 = *(char **)a1;
    *(_DWORD *)(a1 + 116) = v8 + 10 * v9;
    if ( v12 != v11 )
    {
      if ( *v12 == 92 )
      {
        v13 = v12 + 1;
        if ( v12 + 1 != v11 )
        {
          if ( (v14 = *(_DWORD *)(a1 + 128), (v14 & 8) == 0) && (*v13 == 40 || *v13 == 41)
            || (v14 & 0x10) == 0 && (*v13 == 123 || *v13 == 125) )
          {
            ++v12;
          }
        }
      }
      *(_QWORD *)a1 = v12 + 1;
    }
    sub_1E5DCC88F20((char **)a1);
  }
  return v6 != a3;
}

