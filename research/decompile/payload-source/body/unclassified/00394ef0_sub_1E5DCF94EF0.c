// RVA 0x394ef0  size 395 B  kind function
// class -
// symbol sub_1E5DCF94EF0  category unclassified
// body is Hex-Rays output, unmodified: 00394ef0.c
// RVA 0x394EF0  EA 0x1E5DCF94EF0  size 395
// name sub_1E5DCF94EF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF94EF0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // eax
  unsigned int v6; // esi
  char v7; // cl
  unsigned int v8; // eax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbp
  int v11; // eax
  char v12; // r8
  int v13; // edx
  int v14; // eax
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // [rsp+40h] [rbp+8h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(a1 + 672))(a1, 1735162214, a2, a1 + 1024);
  if ( (_BYTE)result == 0x8E )
  {
    *(_DWORD *)(a1 + 1024) = 0;
    v5 = 0;
  }
  else
  {
    if ( (_DWORD)result )
      return result;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 208) + 80LL) )
      v5 = 0;
    else
      v5 = BaseFeature::vfunc2(a2);
  }
  *(_DWORD *)(a1 + 1028) = v5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, unsigned int *))(a1 + 672))(a1, 1819239265, a2, &v17) )
    return 144;
  v6 = v17;
  v7 = (*(_WORD *)(a1 + 306) != 0) + 1;
  if ( v17 > 0x10000 << v7 )
  {
    v6 = 0x10000 << ((*(_WORD *)(a1 + 306) != 0) + 1);
    v17 = v6;
  }
  v8 = *(_DWORD *)(a1 + 16) + 1;
  *(_DWORD *)(a1 + 1088) = v6 >> v7;
  if ( v6 >> v7 < v8 )
  {
    v9 = *(_QWORD *)(a1 + 248);
    v6 = v8 << v7;
    v10 = v9 + 16LL * *(unsigned __int16 *)(a1 + 244);
    v11 = BaseFeature::vfunc2(a2);
    v12 = 0;
    v13 = 0x7FFFFFFF;
    if ( v9 >= v10 )
      goto LABEL_18;
    do
    {
      if ( *(_DWORD *)(v9 + 8) - v11 > 0 && *(_DWORD *)(v9 + 8) - v11 < v13 )
      {
        v13 = *(_DWORD *)(v9 + 8) - v11;
        v12 = 1;
      }
      v9 += 16LL;
    }
    while ( v9 < v10 );
    if ( !v12 )
LABEL_18:
      v13 = *(_DWORD *)(a2 + 8) - v11;
    if ( v6 > v13 )
    {
      v15 = *(_DWORD *)(a1 + 1088);
      v6 = v17;
      v16 = v15 - 1;
      if ( !v15 )
        v16 = 0;
      *(_DWORD *)(a1 + 16) = v16;
    }
    else
    {
      v14 = *(_DWORD *)(a1 + 16) + 1;
      v17 = v6;
      *(_DWORD *)(a1 + 1088) = v14;
    }
  }
  return sub_1E5DCF79FB0((__int64 *)a2, v6, (_QWORD *)(a1 + 1096));
}

