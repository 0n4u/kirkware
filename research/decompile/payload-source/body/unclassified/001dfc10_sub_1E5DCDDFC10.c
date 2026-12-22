// RVA 0x1dfc10  size 140 B  kind function
// class -
// symbol sub_1E5DCDDFC10  category unclassified
// body is Hex-Rays output, unmodified: 001dfc10.c
// RVA 0x1DFC10  EA 0x1E5DCDDFC10  size 140
// name sub_1E5DCDDFC10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDDFC10(int *a1, int a2)
{
  __int64 v2; // rdi
  void *v4; // rsi
  __int64 v5; // r8
  const void *v6; // rdx

  v2 = a2;
  if ( a2 > a1[1] )
  {
    v4 = (void *)sub_1E5DD0CB000(28LL * a2);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v5, 28 * v2);
    v6 = *((const void **)a1 + 1);
    if ( v6 )
    {
      memmove(v4, v6, 28LL * *a1);
      sub_1E5DCDCA910(*((LPVOID *)a1 + 1));
    }
    *((_QWORD *)a1 + 1) = v4;
    a1[1] = v2;
  }
}

