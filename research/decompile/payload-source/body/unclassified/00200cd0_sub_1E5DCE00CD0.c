// RVA 0x200cd0  size 143 B  kind function
// class -
// symbol sub_1E5DCE00CD0  category unclassified
// body is Hex-Rays output, unmodified: 00200cd0.c
// RVA 0x200CD0  EA 0x1E5DCE00CD0  size 143
// name sub_1E5DCE00CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE00CD0(int *a1, int a2)
{
  __int64 v2; // rdi
  void *v4; // rbp
  __int64 v5; // r8
  const void *v6; // rdx

  v2 = a2;
  if ( a2 > a1[1] )
  {
    v4 = (void *)sub_1E5DD0CB000(32LL * a2);
    if ( qword_1E5DD3EA8C8 )
      sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v5, 32 * v2);
    v6 = *((const void **)a1 + 1);
    if ( v6 )
    {
      memmove(v4, v6, 32LL * *a1);
      sub_1E5DCDCA910(*((LPVOID *)a1 + 1));
    }
    *((_QWORD *)a1 + 1) = v4;
    a1[1] = v2;
  }
}

