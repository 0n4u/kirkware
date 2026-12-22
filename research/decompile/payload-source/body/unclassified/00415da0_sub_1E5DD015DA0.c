// RVA 0x415da0  size 348 B  kind function
// class -
// symbol sub_1E5DD015DA0  category unclassified
// body is Hex-Rays output, unmodified: 00415da0.c
// RVA 0x415DA0  EA 0x1E5DD015DA0  size 348
// name sub_1E5DD015DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015DA0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r9d
  unsigned int v13; // eax
  int v14; // ecx
  __int16 v15; // dx
  unsigned int v16; // r8d
  __int16 v17; // dx
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v19[10]; // [rsp+28h] [rbp-40h]

  if ( a1 == -1 && a2 == -1 && a3 == -1 )
    return sub_1E5DD015F00(a4);
  v8 = 0;
  v9 = 0;
  if ( a1 != -1 )
  {
    v18 = a1;
    v9 = 1;
    v19[0] = 1792;
  }
  if ( a2 != -1 )
  {
    v10 = 2LL * v9++;
    *(_QWORD *)&v19[2 * v10 - 2] = a2;
    v19[2 * v10] = 1792;
  }
  if ( a3 != -1 )
  {
    v11 = 2LL * v9++;
    *(_QWORD *)&v19[2 * v11 - 2] = a3;
    v19[2 * v11] = 1040;
  }
  result = sub_1E5DD015800((__int64)&v18, v9, a4);
  if ( (int)result > 0 )
  {
    v12 = 0;
    if ( a1 != -1 )
    {
      v12 = 1;
      LOBYTE(v8) = (v19[0] & 0x3030000) != 0;
      v13 = v8;
      v8 |= 4u;
      if ( (v19[0] & 0x4040000) == 0 )
        v8 = v13;
    }
    if ( a2 != -1 )
    {
      v14 = v8 | 8;
      v15 = HIWORD(v19[4 * v12]);
      if ( (v15 & 0x303) == 0 )
        v14 = v8;
      ++v12;
      v8 = v14 | 4;
      if ( (v15 & 0x404) == 0 )
        v8 = v14;
    }
    v16 = v8;
    if ( a3 != -1 )
    {
      v8 |= 2u;
      v17 = HIWORD(v19[4 * v12]);
      if ( (v17 & 0x10) == 0 )
        v8 = v16;
      if ( (v17 & 0x407) != 0 )
        v8 |= 4u;
    }
    return v8;
  }
  return result;
}

