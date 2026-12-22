// RVA 0x46cbc0  size 386 B  kind function
// class -
// symbol sub_1E5DD06CBC0  category unclassified
// body is Hex-Rays output, unmodified: 0046cbc0.c
// RVA 0x46CBC0  EA 0x1E5DD06CBC0  size 386
// name sub_1E5DD06CBC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD06CBC0(_DWORD *a1, unsigned int *a2, __int64 a3)
{
  _QWORD *v3; // rbp
  void *result; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // [rsp+40h] [rbp+0h] BYREF

  v3 = (_QWORD *)((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL);
  memset((void *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 1024), 0, 0x400u);
  result = memset((void *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 48), 0, 0x3D0u);
  if ( a1 )
  {
    if ( a2 )
    {
      *v3 = *a2;
      *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = a2[1];
      v8 = *((unsigned __int8 *)a2 + 8);
      v9 = 0;
      *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = v8;
      *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = (unsigned int)a1[6];
      *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x20) = (unsigned int)a1[4];
      result = (void *)(int)a1[11];
      for ( *(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = result;
            (unsigned int)v9 < a1[7];
            v9 = (unsigned int)(v9 + 1) )
      {
        if ( (v9 & 0x7F) == 0 )
        {
          memset(v3 + 384, 0, 0x400u);
          memset(v3 + 512, 0, 0x400u);
          memset(v3 + 128, 0, 0x400u);
          memset(v3 + 256, 0, 0x400u);
          ++*(_QWORD *)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x30);
          sub_1E5DD06C4E0((__int64)(v3 + 384), (unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL, (__int64)(v3 + 256));
          sub_1E5DD06C4E0((__int64)(v3 + 512), (__int64)(v3 + 256), (__int64)(v3 + 128));
        }
        result = *(void **)(((unsigned __int64)&v10 & 0xFFFFFFFFFFFFFFE0uLL) + 0x400 + 8 * (v9 & 0x7F));
        *(_QWORD *)(a3 + 8 * v9) = result;
      }
    }
  }
  return result;
}

