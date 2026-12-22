// RVA 0x3762a0  size 230 B  kind function
// class -
// symbol sub_1E5DCF762A0  category unclassified
// body is Hex-Rays output, unmodified: 003762a0.c
// RVA 0x3762A0  EA 0x1E5DCF762A0  size 230
// name sub_1E5DCF762A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF762A0(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebp
  bool v4; // sf
  int v5; // ebp
  unsigned int v6; // edi
  char *v7; // rax
  char *v8; // rsi
  __int64 v9; // rax

  v2 = *(_QWORD *)a1;
  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 && !*(_QWORD *)(a1 + 64) )
  {
    v4 = (v3 & 0x40000000) != 0;
    v5 = 2 * v3;
    v6 = 0;
    if ( v4 )
    {
      v6 = 6;
      goto LABEL_15;
    }
    if ( v5 )
    {
      if ( v5 > 0xFFFFFFF )
      {
        v6 = 10;
LABEL_15:
        *(_QWORD *)(a1 + 64) = 0;
        return v6;
      }
      v7 = (char *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v2 + 8))(v2, (unsigned int)(8 * v5));
      v6 = 64;
      v8 = v7;
      if ( v7 && (v6 = 0, v5 > 0) )
      {
        memset(v7, 0, 8 * v5);
        *(_QWORD *)(a1 + 64) = v8;
      }
      else
      {
        *(_QWORD *)(a1 + 64) = v7;
        if ( v6 )
          return v6;
      }
    }
    else
    {
      v8 = nullptr;
      *(_QWORD *)(a1 + 64) = 0;
    }
    v9 = *(unsigned int *)(a1 + 8);
    *(_BYTE *)(a1 + 20) = 1;
    *(_QWORD *)(a1 + 72) = &v8[8 * v9];
    sub_1E5DCF75DF0(a1);
    return v6;
  }
  return 0;
}

