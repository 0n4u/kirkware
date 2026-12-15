// RVA 0x46dfd0  size 410 B  kind function
// class -
// symbol sub_1E5DD06DFD0  category unclassified
// body is Hex-Rays output, unmodified: 0046dfd0.c
// RVA 0x46DFD0  EA 0x1E5DD06DFD0  size 410
// name sub_1E5DD06DFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD06DFD0(_DWORD *a1, unsigned int *a2, __int64 a3)
{
  void *result; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rbp
  _QWORD v10[128]; // [rsp+20h] [rbp-1418h] BYREF
  _QWORD v11[128]; // [rsp+420h] [rbp-1018h] BYREF
  _BYTE v12[1024]; // [rsp+820h] [rbp-C18h] BYREF
  __m128i v13[64]; // [rsp+C20h] [rbp-818h] BYREF
  __m128i v14[64]; // [rsp+1020h] [rbp-418h] BYREF

  memset(v11, 0, sizeof(v11));
  result = memset(&v10[6], 0, 0x3D0u);
  if ( a1 )
  {
    if ( a2 )
    {
      v10[0] = *a2;
      v10[1] = a2[1];
      v7 = *((unsigned __int8 *)a2 + 8);
      v8 = 0;
      v10[2] = v7;
      v10[3] = (unsigned int)a1[6];
      v10[4] = (unsigned int)a1[4];
      result = (void *)(int)a1[11];
      v10[5] = result;
      if ( a1[7] )
      {
        v9 = v10[6];
        do
        {
          if ( (v8 & 0x7F) == 0 )
          {
            memset(v13, 0, sizeof(v13));
            memset(v14, 0, sizeof(v14));
            memset(v11, 0, sizeof(v11));
            memset(v12, 0, sizeof(v12));
            v10[6] = ++v9;
            sub_1E5DD06D7E0(v13, (__int64)v10, (__int64)v12);
            sub_1E5DD06D7E0(v14, (__int64)v12, (__int64)v11);
          }
          result = (void *)v11[v8 & 0x7F];
          *(_QWORD *)(a3 + 8 * v8) = result;
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < a1[7] );
      }
    }
  }
  return result;
}

