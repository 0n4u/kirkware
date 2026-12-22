// RVA 0x37f410  size 361 B  kind function
// class -
// symbol sub_1E5DCF7F410  category unclassified
// body is Hex-Rays output, unmodified: 0037f410.c
// RVA 0x37F410  EA 0x1E5DCF7F410  size 361
// name sub_1E5DCF7F410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7F410(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  _DWORD *v12; // r8
  _BYTE *v13; // rdx
  unsigned __int64 i; // r9

  result = sub_1E5DCF82C60(a2, a3);
  v8 = result;
  if ( !(_DWORD)result )
  {
    if ( (*(_BYTE *)(a2 + 4456) & 1) == 0 )
    {
      result = sub_1E5DCF81320(a2, 0);
      v8 = result;
      if ( (_DWORD)result )
        return result;
      sub_1E5DCF80B90(a2, a4, 0);
    }
    if ( (*(_BYTE *)(a2 + 4456) & 2) == 0 )
    {
      result = sub_1E5DCF81320(a2, 1);
      v8 = result;
      if ( (_DWORD)result )
        return result;
      sub_1E5DCF80B90(a2, a4, 1);
    }
    if ( (*(_BYTE *)(a2 + 4456) & 1) == 0 )
    {
      sub_1E5DCF80630(a2, 0);
      sub_1E5DCF80340(a2, 0);
      sub_1E5DCF82640(v9, 0);
      sub_1E5DCF82870(a2, 0);
    }
    if ( (*(_BYTE *)(a2 + 4456) & 2) == 0 )
    {
      sub_1E5DCF80630(a2, 1);
      sub_1E5DCF80340(a2, 1);
      sub_1E5DCF82640(v10, 1);
      sub_1E5DCF82870(a2, 1);
    }
    v11 = *(_QWORD *)(a2 + 32);
    v12 = *(_DWORD **)(a3 + 8);
    v13 = *(_BYTE **)(a3 + 16);
    for ( i = v11 + 48LL * *(int *)(a2 + 28); v11 < i; ++v13 )
    {
      *v12 = *(_DWORD *)(v11 + 16);
      v12[1] = *(_DWORD *)(v11 + 20);
      if ( (*(_WORD *)v11 & 1) != 0 )
        *v13 = 0;
      else
        *v13 = ((*(_WORD *)v11 & 2) != 0) + 1;
      v11 += 48LL;
      v12 += 2;
    }
    return v8;
  }
  return result;
}

