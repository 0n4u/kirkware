// RVA 0x1f620  size 85 B  kind function
// class -
// symbol sub_1E5DCC1F620  category unclassified
// body is Hex-Rays output, unmodified: 0001f620.c
// RVA 0x1F620  EA 0x1E5DCC1F620  size 85
// name sub_1E5DCC1F620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC1F620(__int64 a1, int a2, __int64 a3, int a4, int a5)
{
  int v5; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  char v10; // [rsp+30h] [rbp-18h] BYREF

  v5 = a5;
  if ( a5 < 0 )
  {
    v5 = 6;
LABEL_4:
    v7 = sub_1E5DCC205D0((unsigned int)&v10, a2, a3, a4, v5);
    v8 = *(_QWORD *)v7;
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(v7 + 8);
    *(_QWORD *)a1 = v8;
    return a1;
  }
  if ( a5 < 1000000000 )
    goto LABEL_4;
  *(_QWORD *)a1 = a3;
  *(_DWORD *)(a1 + 8) = 132;
  return a1;
}

