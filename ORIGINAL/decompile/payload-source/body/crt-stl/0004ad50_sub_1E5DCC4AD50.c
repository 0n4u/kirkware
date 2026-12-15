// RVA 0x4ad50  size 362 B  kind function
// class -
// symbol sub_1E5DCC4AD50  category crt-stl
// body is Hex-Rays output, unmodified: 0004ad50.c
// RVA 0x4AD50  EA 0x1E5DCC4AD50  size 362
// name sub_1E5DCC4AD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC4AD50(__int64 *a1, char *a2)
{
  __int64 v2; // r8
  __int64 v4; // r9
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rdx
  int *v9; // rdx
  char v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 result; // rax
  int *v14; // rsi
  int v15; // r9d
  int v16; // r8d
  int v17; // r10d
  int v18; // ebp
  _QWORD v19[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1[3];
  v4 = *a1;
  if ( v2 >= 0 )
    v6 = v4 + 4 * ((unsigned __int64)v2 >> 5);
  else
    v6 = v4 - (4 * ((unsigned __int64)~v2 >> 5) + 4);
  v19[0] = v6;
  v19[1] = v2 & 0x1F;
  v7 = sub_1E5DCC4F250(a1, v19, 1);
  v8 = *a1;
  if ( v7 >= 0 )
    v9 = (int *)(v8 + 4 * ((unsigned __int64)v7 >> 5));
  else
    v9 = (int *)(v8 - (4 * ((unsigned __int64)~v7 >> 5) + 4));
  v10 = *a2;
  v11 = v7 & 0x1F;
  v12 = ((_DWORD)v11 + 1) & 0x1F;
  result = (unsigned __int64)(v11 + 1) >> 5;
  v14 = &v9[result];
  if ( v9 != v14 || v11 != v12 )
  {
    v15 = *v9;
    v16 = -1 << v11;
    v17 = ~(-1 << v11);
    v18 = -(v10 != 0);
    if ( v9 == v14 )
    {
      result = v18 & v16 & (0xFFFFFFFF >> (32 - ((v11 + 1) & 0x1F)))
             | v15 & (v17 | ~(0xFFFFFFFF >> (32 - ((v11 + 1) & 0x1F))));
      *v9 = result;
    }
    else
    {
      *v9 = v18 & v16 | v17 & v15;
      result = (unsigned __int64)memset(v9 + 1, (unsigned __int8)-(v10 != 0), 4 * result - 4);
      if ( v12 )
      {
        result = v18 & (0xFFFFFFFF >> (32 - v12)) | *v14 & ~(0xFFFFFFFF >> (32 - v12));
        *v14 = result;
      }
    }
  }
  return result;
}

