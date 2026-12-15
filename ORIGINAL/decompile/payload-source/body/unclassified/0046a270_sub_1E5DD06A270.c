// RVA 0x46a270  size 366 B  kind function
// class -
// symbol sub_1E5DD06A270  category unclassified
// body is Hex-Rays output, unmodified: 0046a270.c
// RVA 0x46A270  EA 0x1E5DD06A270  size 366
// name sub_1E5DD06A270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD06A270(_DWORD *a1, unsigned int *a2, __int64 a3)
{
  void *result; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int128 v10; // [rsp+20h] [rbp-1018h] BYREF
  __int64 v11; // [rsp+30h] [rbp-1008h]
  __int64 v12; // [rsp+38h] [rbp-1000h]
  __int64 v13; // [rsp+40h] [rbp-FF8h]
  void *v14; // [rsp+48h] [rbp-FF0h]
  _QWORD v15[122]; // [rsp+50h] [rbp-FE8h] BYREF
  _BYTE v16[1024]; // [rsp+420h] [rbp-C18h] BYREF
  __int128 v17[64]; // [rsp+820h] [rbp-818h] BYREF
  _QWORD v18[128]; // [rsp+C20h] [rbp-418h] BYREF

  memset(v16, 0, sizeof(v16));
  result = memset(v15, 0, sizeof(v15));
  if ( a1 )
  {
    if ( a2 )
    {
      *(_QWORD *)&v10 = *a2;
      *((_QWORD *)&v10 + 1) = a2[1];
      v7 = *((unsigned __int8 *)a2 + 8);
      v8 = 0;
      v11 = v7;
      v12 = (unsigned int)a1[6];
      v13 = (unsigned int)a1[4];
      result = (void *)(int)a1[11];
      v14 = result;
      if ( a1[7] )
      {
        v9 = v15[0];
        do
        {
          if ( (v8 & 0x7F) == 0 )
          {
            v15[0] = ++v9;
            memset(v17, 0, sizeof(v17));
            memset(v18, 0, sizeof(v18));
            sub_1E5DD069390((__int64)v16, &v10, (__int64)v17);
            sub_1E5DD069390((__int64)v16, v17, (__int64)v18);
          }
          result = (void *)v18[v8 & 0x7F];
          *(_QWORD *)(a3 + 8 * v8) = result;
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < a1[7] );
      }
    }
  }
  return result;
}

