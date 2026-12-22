// RVA 0x3927b0  size 433 B  kind function
// class -
// symbol sub_1E5DCF927B0  category unclassified
// body is Hex-Rays output, unmodified: 003927b0.c
// RVA 0x3927B0  EA 0x1E5DCF927B0  size 433
// name sub_1E5DCF927B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF927B0(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 result; // rax
  int v9; // r13d
  __int16 v10; // r14
  int v11; // ecx
  int v12; // r12d
  int v13; // r14d
  void *v14; // rax
  __int64 v15; // rdi
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 160);
  v4 = *(_QWORD *)(a1 + 1040);
  v6 = *(_QWORD *)(v2 + 48);
  if ( a2 )
  {
    *(_BYTE *)(v4 + 80) = 1;
    v7 = 1448493394;
  }
  else
  {
    *(_BYTE *)(v4 + 64) = 1;
    v7 = 1213612370;
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned int *))(a1 + 672))(a1, v7, v2, &v16);
  v17 = result;
  if ( (_DWORD)result )
    return result;
  v9 = BaseFeature::vfunc2(v2);
  v10 = sub_1E5DCF7A940(v2, &v17);
  result = v17;
  if ( v17 )
    return result;
  result = sub_1E5DCF7AB30(v2, 2);
  v17 = result;
  v11 = result;
  if ( (_DWORD)result )
    goto LABEL_19;
  if ( v10 != 1 )
    return 8;
  v12 = sub_1E5DCF7A760(v2, &v17);
  result = v17;
  if ( !v17 )
  {
    v13 = sub_1E5DCF7A760(v2, &v17);
    result = v17;
    if ( !v17 )
    {
      v14 = sub_1E5DCF7CC10(v6, 56, (int *)&v17);
      v15 = (__int64)v14;
      if ( a2 )
        *(_QWORD *)(v4 + 88) = v14;
      else
        *(_QWORD *)(v4 + 72) = v14;
      result = v17;
      if ( !v17 )
      {
        result = sub_1E5DCF88A90(a1, (unsigned int)(v12 + v9), v15);
        v17 = result;
        v11 = result;
        if ( !(_DWORD)result )
        {
          if ( !v13
            || (result = sub_1E5DCF88F90(a1, (unsigned int)(v13 + v9), v15 + 32, v15, v16),
                v17 = result,
                (v11 = result) == 0) )
          {
            v17 = 0;
LABEL_20:
            if ( a2 )
            {
              *(_BYTE *)(v4 + 81) = 1;
              *(_DWORD *)(a1 + 1048) |= 0x10u;
            }
            else
            {
              *(_BYTE *)(v4 + 65) = 1;
              *(_DWORD *)(a1 + 1048) |= 2u;
            }
            return v17;
          }
        }
LABEL_19:
        if ( v11 )
          return result;
        goto LABEL_20;
      }
    }
  }
  return result;
}

