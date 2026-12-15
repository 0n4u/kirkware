// RVA 0x39e9a0  size 274 B  kind function
// class -
// symbol sub_1E5DCF9E9A0  category unclassified
// body is Hex-Rays output, unmodified: 0039e9a0.c
// RVA 0x39E9A0  EA 0x1E5DCF9E9A0  size 274
// name sub_1E5DCF9E9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9E9A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  _QWORD *v5; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  __int64 v11; // rsi
  __int64 v12; // rbx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rax

  v3 = *(_QWORD *)(a1 + 1000);
  v5 = *(_QWORD **)(a1 + 144);
  if ( *(_BYTE *)(v3 + 36) == 2 )
  {
    v7 = (_QWORD *)sub_1E5DCF75B70(v5[1], (__int64)"sfnt");
    v8 = sub_1E5DCF7CFC0(v7, (__int64)"glyph-dict", 0);
    if ( v8 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 8);
      if ( v9 )
        return v9(a1, a2);
    }
    return 0;
  }
  LOBYTE(a3) = 1;
  v11 = sub_1E5DCF7CFC0(v5, (__int64)"postscript-cmaps", a3);
  if ( !v11 )
    return 0;
  v12 = 0;
  if ( !*(_DWORD *)(v3 + 32) )
    return 0;
  while ( 1 )
  {
    v13 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 1240) + 2 * v12);
    if ( (unsigned __int16)v13 <= 0x186u )
    {
      v15 = (*(__int64 (**)(void))(v11 + 40))();
    }
    else
    {
      v14 = (unsigned int)(v13 - 391);
      v15 = (unsigned int)v14 >= *(_DWORD *)(v3 + 1472) ? 0LL : *(_QWORD *)(*(_QWORD *)(v3 + 1480) + 8 * v14);
    }
    if ( v15 && !(unsigned int)sub_1E5DD16BEE0(a2, v15) )
      break;
    v12 = (unsigned int)(v12 + 1);
    if ( (unsigned int)v12 >= *(_DWORD *)(v3 + 32) )
      return 0;
  }
  return (unsigned int)v12;
}

