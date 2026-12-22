// RVA 0x3006d0  size 413 B  kind function
// class -
// symbol sub_1E5DCF006D0  category unclassified
// body is Hex-Rays output, unmodified: 003006d0.c
// RVA 0x3006D0  EA 0x1E5DCF006D0  size 413
// name sub_1E5DCF006D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF006D0(__int64 a1)
{
  unsigned int v2; // edi
  unsigned __int64 i; // rbx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rbp
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  LPVOID v11; // rax
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  for ( i = 0; _InterlockedCompareExchange(&dword_1E5DD3EA928, 1, 0); ++i )
    Sleep(i >= 0x20);
  if ( !hHeap )
  {
    v2 = 2;
    goto LABEL_20;
  }
  v4 = 0;
  if ( !HIDWORD(qword_1E5DD781548) )
    goto LABEL_8;
  v5 = *(_QWORD *)&lpMem;
  v6 = *(_QWORD **)&lpMem;
  while ( a1 != *v6 )
  {
    ++v4;
    v6 += 7;
    if ( v4 >= HIDWORD(qword_1E5DD781548) )
      goto LABEL_8;
  }
  if ( v4 == -1 )
  {
LABEL_8:
    v2 = 4;
  }
  else
  {
    v7 = 56LL * v4;
    if ( (*(_BYTE *)(*(_QWORD *)&lpMem + v7 + 32) & 2) != 0 )
    {
      sub_1E5DCEFFEF0((__int64)v13, v4, 0);
      v2 = sub_1E5DCF00100(v4, 0);
      sub_1E5DCF00080((__int64)v13);
      if ( v2 )
        goto LABEL_20;
      v5 = *(_QWORD *)&lpMem;
    }
    sub_1E5DCEFF500(*(unsigned __int64 **)(v5 + v7 + 16));
    v8 = HIDWORD(qword_1E5DD781548) - 1;
    if ( v4 < HIDWORD(qword_1E5DD781548) - 1 )
    {
      v9 = 56LL * v8;
      v10 = *(_QWORD *)&lpMem;
      *(_OWORD *)(*(_QWORD *)&lpMem + 56LL * v4) = *(_OWORD *)(v9 + *(_QWORD *)&lpMem);
      *(_OWORD *)(v10 + v7 + 16) = *(_OWORD *)(v9 + v10 + 16);
      *(_OWORD *)(v10 + v7 + 32) = *(_OWORD *)(v9 + v10 + 32);
      *(_QWORD *)(v10 + v7 + 48) = *(_QWORD *)(v9 + v10 + 48);
    }
    HIDWORD(qword_1E5DD781548) = v8;
    if ( (unsigned int)qword_1E5DD781548 >> 1 >= 0x20 && (unsigned int)qword_1E5DD781548 >> 1 >= v8 )
    {
      v11 = HeapReAlloc(hHeap, 0, *(LPVOID *)&lpMem, 56 * ((unsigned __int64)(unsigned int)qword_1E5DD781548 >> 1));
      if ( v11 )
      {
        LODWORD(qword_1E5DD781548) = (unsigned int)qword_1E5DD781548 >> 1;
        *(_QWORD *)&lpMem = v11;
      }
    }
  }
LABEL_20:
  _InterlockedExchange(&dword_1E5DD3EA928, 0);
  return v2;
}

