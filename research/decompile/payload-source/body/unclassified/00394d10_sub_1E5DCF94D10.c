// RVA 0x394d10  size 465 B  kind function
// class -
// symbol sub_1E5DCF94D10  category unclassified
// body is Hex-Rays output, unmodified: 00394d10.c
// RVA 0x394D10  EA 0x1E5DCF94D10  size 465
// name sub_1E5DCF94D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF94D10(__int64 a1, __int64 *a2)
{
  unsigned __int8 *v4; // rcx
  unsigned __int8 *v5; // rsi
  unsigned int v6; // ebp
  unsigned __int8 *v7; // r15
  unsigned int v8; // ecx
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 v11; // rcx
  unsigned int v13; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h]

  v15 = a2[6];
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, unsigned int *))(a1 + 672))(a1, 1751412088, a2, &v14);
  if ( v13 || v14 < 8 )
    return 0;
  v13 = sub_1E5DCF79FB0(a2, v14, (_QWORD *)(a1 + 1104));
  if ( !v13 )
  {
    v4 = *(unsigned __int8 **)(a1 + 1104);
    v5 = v4 + 8;
    v6 = v4[3] | (v4[2] << 8);
    v7 = &v4[v14];
    v8 = v4[7] | ((v4[6] | ((v4[5] | (v4[4] << 8)) << 8)) << 8);
    v9 = (unsigned __int16)v8;
    if ( v8 < 0xFFFF0000 )
      v9 = v8;
    v10 = 0;
    if ( v6 - 1 > 0xFE
      || (_DWORD)v9 != ((*(_DWORD *)(a1 + 16) + 5) & 0xFFFFFFFC)
      || (*(_QWORD *)(a1 + 1128) = sub_1E5DCF7CD80(v15, 8, 0, v6, 0, (int *)&v13), v13) )
    {
      sub_1E5DCF7AA80((__int64)a2, (_QWORD *)(a1 + 1104));
      *(_DWORD *)(a1 + 1112) = 0;
    }
    else
    {
      v11 = 0;
      do
      {
        if ( &v5[v9] > v7 )
          break;
        ++v10;
        *(_QWORD *)(v11 + *(_QWORD *)(a1 + 1128)) = v5;
        v11 += 8;
        v5 += v9;
      }
      while ( v10 < v6 );
      sub_1E5DD0CFB00(*(_QWORD *)(a1 + 1128), v10, 8, sub_1E5DCF91AB0);
      *(_DWORD *)(a1 + 1112) = v14;
      *(_DWORD *)(a1 + 1116) = v10;
      *(_DWORD *)(a1 + 1120) = v9;
    }
  }
  return v13;
}

