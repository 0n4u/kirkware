// RVA 0x213130  size 208 B  kind function
// class -
// symbol sub_1E5DCE13130  category unknown
// body is Hex-Rays output, unmodified: 00213130.c
// RVA 0x213130  EA 0x1E5DCE13130  size 208
// name sub_1E5DCE13130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE13130(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // r8d
  unsigned __int16 *v7; // rdx
  unsigned __int16 *v8; // r10
  unsigned __int16 *i; // r9
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a3;
  v5 = a2;
  v6 = 0;
  *(_BYTE *)(a1 + 3718) = 1;
  v7 = (unsigned __int16 *)(v3 + 2LL * a2);
  v8 = &v7[v4];
  for ( i = v7; !v8 || i < v8; ++i )
  {
    v10 = *i;
    if ( !*i )
      break;
    if ( v10 >= 0x80u )
      v6 += 3 - (v10 < 0x800u);
    else
      ++v6;
  }
  *(_DWORD *)(a1 + 16) -= v6;
  *(_DWORD *)(a1 + 12) -= v4;
  v11 = (unsigned __int16 *)(v3 + 2 + 2 * (v4 + v5));
  for ( result = *(unsigned __int16 *)(v3 + 2 * (v4 + v5)); (_WORD)result; ++v11 )
  {
    *v7++ = result;
    result = *v11;
  }
  *v7 = 0;
  return result;
}

