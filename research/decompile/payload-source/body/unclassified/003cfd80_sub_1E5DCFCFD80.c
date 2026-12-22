// RVA 0x3cfd80  size 627 B  kind function
// class -
// symbol sub_1E5DCFCFD80  category unclassified
// body is Hex-Rays output, unmodified: 003cfd80.c
// RVA 0x3CFD80  EA 0x1E5DCFCFD80  size 627
// name sub_1E5DCFCFD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCFD80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r13
  int v5; // r14d
  __int64 v9; // rdi
  unsigned int v10; // ebx
  int v11; // eax
  __int64 result; // rax
  unsigned int v13; // r9d
  __int64 v14; // rbp
  __int64 v15; // rbx
  _DWORD *v16; // rax
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  *(_QWORD *)(a2 + 216) = 0;
  *(_DWORD *)(a2 + 224) = 0;
  v9 = a1;
  v10 = BaseFeature::vfunc2(a1);
  v11 = sub_1E5DCF7A760(v9, &v17);
  if ( v17 )
    return v17;
  while ( v11 == 2001684038 )
  {
    result = sub_1E5DCF7AAD0(v9, v10);
    v17 = result;
    if ( (_DWORD)result )
      return result;
    result = sub_1E5DCFD3D20(v9, a2);
LABEL_8:
    v17 = result;
    if ( (_DWORD)result )
      return result;
    v9 = *(_QWORD *)(a2 + 160);
    v10 = BaseFeature::vfunc2(v9);
    v11 = sub_1E5DCF7A760(v9, &v17);
    if ( v17 )
      return v17;
  }
  if ( v11 == 2001684018 )
  {
    result = sub_1E5DCF7AAD0(v9, v10);
    v17 = result;
    if ( (_DWORD)result )
      return result;
    result = sub_1E5DCFD3190(v9, a2, a3, a4);
    goto LABEL_8;
  }
  if ( v11 != 0x10000
    && v11 != 1953784678
    && v11 != 1330926671
    && v11 != 1953658213
    && v11 != 1954115633
    && v11 != -1519689116
    && v11 != -1519619212
    && v11 != 0x20000 )
  {
    return 2;
  }
  *(_DWORD *)(a2 + 216) = 1953784678;
  if ( v11 != 1953784678 )
  {
    *(_DWORD *)(a2 + 220) = 0x10000;
    *(_DWORD *)(a2 + 224) = 1;
    v16 = (_DWORD *)sub_1E5DCF7CD20(v4, 4, (int *)&v17);
    *(_QWORD *)(a2 + 232) = v16;
    if ( !v17 )
      *v16 = v10;
    return v17;
  }
  result = sub_1E5DCF7A4A0((__int64 *)v9, byte_1E5DD1AD290, a2 + 216);
  v17 = result;
  if ( (_DWORD)result )
    return result;
  v13 = *(_DWORD *)(a2 + 224);
  if ( !v13 )
    return 8;
  if ( v13 > *(_DWORD *)(v9 + 8) >> 5 )
    return 10;
  *(_QWORD *)(a2 + 232) = sub_1E5DCF7CD80(v4, 4, 0, v13, 0, (int *)&v17);
  if ( v17 )
    return v17;
  result = sub_1E5DCF79E20((__int64 *)v9, 4 * *(_DWORD *)(a2 + 224));
  v17 = result;
  if ( !(_DWORD)result )
  {
    if ( *(int *)(a2 + 224) > 0 )
    {
      v14 = 0;
      do
      {
        v15 = *(_QWORD *)(a2 + 232);
        *(_DWORD *)(v15 + v14) = sub_1E5DCF7A060(v9);
        v14 += 4;
        ++v5;
      }
      while ( v5 < *(_DWORD *)(a2 + 224) );
    }
    sub_1E5DCF79F60((_QWORD *)v9);
    return v17;
  }
  return result;
}

