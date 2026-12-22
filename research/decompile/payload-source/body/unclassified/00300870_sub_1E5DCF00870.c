// RVA 0x300870  size 279 B  kind function
// class -
// symbol sub_1E5DCF00870  category unclassified
// body is Hex-Rays output, unmodified: 00300870.c
// RVA 0x300870  EA 0x1E5DCF00870  size 279
// name sub_1E5DCF00870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF00870(__int64 a1, int a2)
{
  unsigned __int64 i; // rbx
  unsigned int v5; // ebx
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0; _InterlockedCompareExchange(&dword_1E5DD3EA928, 1, 0); ++i )
    Sleep(i >= 0x20);
  if ( hHeap )
  {
    if ( a1 )
    {
      v6 = 0;
      if ( !HIDWORD(qword_1E5DD781548) )
        goto LABEL_10;
      v7 = *(_QWORD **)&lpMem;
      while ( a1 != *v7 )
      {
        ++v6;
        v7 += 7;
        if ( v6 >= HIDWORD(qword_1E5DD781548) )
          goto LABEL_10;
      }
      if ( v6 == -1 )
      {
LABEL_10:
        v5 = 4;
      }
      else if ( ((*(unsigned __int8 *)(56LL * v6 + *(_QWORD *)&lpMem + 32) >> 1) & 1) == a2 )
      {
        v5 = 6 - (a2 != 0);
      }
      else
      {
        sub_1E5DCEFFEF0((__int64)v9, v6, 1);
        v5 = sub_1E5DCF00100(v6, a2);
        sub_1E5DCF00080((__int64)v9);
      }
    }
    else
    {
      v5 = sub_1E5DCF00210(a2);
    }
  }
  else
  {
    v5 = 2;
  }
  _InterlockedExchange(&dword_1E5DD3EA928, 0);
  return v5;
}

