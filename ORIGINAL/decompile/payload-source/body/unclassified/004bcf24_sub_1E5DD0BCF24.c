// RVA 0x4bcf24  size 229 B  kind function
// class -
// symbol sub_1E5DD0BCF24  category unclassified
// body is Hex-Rays output, unmodified: 004bcf24.c
// RVA 0x4BCF24  EA 0x1E5DD0BCF24  size 229
// name sub_1E5DD0BCF24
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DD0BCF24(_QWORD *a1, ULONG64 *a2, __int64 a3, _QWORD *a4)
{
  int v4; // ebp
  int v9; // r14d
  ULONG64 v10; // rdi
  __int64 v11; // rbx
  PRUNTIME_FUNCTION v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned int v15; // r9d
  _DWORD *v16; // rdx
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a3 + 12);
  v9 = sub_1E5DD0BE628(a3, a2);
  *a4 = *a1;
  while ( v4 )
  {
    v10 = a2[1];
    v11 = *(int *)(a3 + 16) + 20LL * (unsigned int)--v4;
    if ( v9 > *(_DWORD *)(v11 + v10 + 4) && v9 <= *(_DWORD *)(v11 + v10 + 8) )
    {
      v12 = RtlLookupFunctionEntry(*a2, &ImageBase, nullptr);
      v13 = 0;
      v14 = ImageBase + *(int *)(v11 + v10 + 16);
      v15 = *(_DWORD *)(v11 + v10 + 12);
      if ( v15 )
      {
        v16 = (_DWORD *)(v14 + 12);
        while ( *v16 != (unsigned __int64)v12->BeginAddress )
        {
          v13 = (unsigned int)(v13 + 1);
          v16 += 5;
          if ( (unsigned int)v13 >= v15 )
            goto LABEL_8;
        }
LABEL_11:
        *a4 = *(_QWORD *)(*(int *)(v14 + 20 * v13 + 16) + *a1);
        return a4;
      }
LABEL_8:
      if ( (unsigned int)v13 < v15 )
        goto LABEL_11;
    }
  }
  return a4;
}

