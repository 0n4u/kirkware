// RVA 0x388f90  size 595 B  kind function
// class -
// symbol sub_1E5DCF88F90  category unclassified
// body is Hex-Rays output, unmodified: 00388f90.c
// RVA 0x388F90  EA 0x1E5DCF88F90  size 595
// name sub_1E5DCF88F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF88F90(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v5; // r15
  __int64 v8; // r14
  __int64 result; // rax
  char v10; // bl
  unsigned int v11; // edi
  int v12; // r9d
  char v13; // r12
  unsigned int v14; // ebp
  __int64 v15; // r14
  unsigned int v16; // ebx
  unsigned int v17; // edi
  int v18; // ecx
  __int64 v19; // rcx
  unsigned int v20; // edx
  unsigned int v21; // ebx
  unsigned int v22; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 160);
  v8 = *(_QWORD *)(v5 + 48);
  result = sub_1E5DCF7AAD0(v5, a2);
  v22 = result;
  if ( (_DWORD)result )
    return result;
  v10 = sub_1E5DCF7A430(v5, &v22);
  result = v22;
  if ( v22 )
    return result;
  v11 = (unsigned __int8)sub_1E5DCF7A430(v5, &v22);
  result = v22;
  if ( v22 )
    return result;
  if ( v10 )
  {
    if ( v10 != 1 )
      return 8;
    v12 = sub_1E5DCF7A760(v5, &v22);
    *(_DWORD *)a3 = v12;
  }
  else
  {
    v12 = (unsigned __int16)sub_1E5DCF7A940(v5, &v22);
    *(_DWORD *)a3 = v12;
  }
  result = v22;
  if ( v22 )
    return result;
  if ( (v11 & 0xC0) != 0 )
    return 8;
  v13 = v11 & 0xF;
  v14 = ((v11 >> 4) & 3) + 1;
  if ( v14 * v12 > a5 )
    return 8;
  *(_QWORD *)(a3 + 16) = sub_1E5DCF7CE50(v8, 4, 0, v12, 0, (int *)&v22);
  result = v22;
  if ( !v22 )
  {
    *(_QWORD *)(a3 + 8) = sub_1E5DCF7CE50(v8, 4, 0, *(_DWORD *)a3, 0, (int *)&v22);
    result = v22;
    if ( !v22 )
    {
      v15 = 0;
      if ( *(_DWORD *)a3 )
      {
        while ( 1 )
        {
          v16 = 0;
          v17 = 0;
          if ( v14 )
            break;
LABEL_19:
          v20 = v16 >> (v13 + 1);
          if ( v20 >= *(_DWORD *)a4 )
            return 8;
          v21 = ((1 << (v13 + 1)) - 1) & v16;
          *(_DWORD *)(4 * v15 + *(_QWORD *)(a3 + 8)) = v20;
          if ( v21 >= *(_DWORD *)(32LL * v20 + *(_QWORD *)(a4 + 8)) )
            return 8;
          *(_DWORD *)(4 * v15 + *(_QWORD *)(a3 + 16)) = v21;
LABEL_22:
          v15 = (unsigned int)(v15 + 1);
          if ( (unsigned int)v15 >= *(_DWORD *)a3 )
            return v22;
        }
        while ( 1 )
        {
          v18 = (unsigned __int8)sub_1E5DCF7A430(v5, &v22);
          result = v22;
          if ( v22 )
            break;
          ++v17;
          v16 = v18 | (v16 << 8);
          if ( v17 >= v14 )
          {
            if ( v16 != -1 )
              goto LABEL_19;
            v19 = 4 * v15;
            *(_DWORD *)(v19 + *(_QWORD *)(a3 + 8)) = 0xFFFF;
            *(_DWORD *)(v19 + *(_QWORD *)(a3 + 16)) = 0xFFFF;
            goto LABEL_22;
          }
        }
      }
    }
  }
  return result;
}

