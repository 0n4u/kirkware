// RVA 0x227170  size 234 B  kind function
// class -
// symbol sub_1E5DCE27170  category crt-stl
// body is Hex-Rays output, unmodified: 00227170.c
// RVA 0x227170  EA 0x1E5DCE27170  size 234
// name sub_1E5DCE27170
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE27170(int *a1, int a2)
{
  int v4; // ecx
  int v5; // eax
  int v6; // esi
  __int64 v7; // r8
  void *v8; // r14
  const void *v9; // rdx

  v4 = a1[1];
  if ( a2 <= v4 )
  {
    *a1 = a2;
  }
  else
  {
    if ( v4 )
      v5 = v4 + v4 / 2;
    else
      v5 = 8;
    v6 = a2;
    if ( v5 > a2 )
      v6 = v5;
    if ( v6 <= v4 )
    {
      *a1 = a2;
    }
    else
    {
      v8 = (void *)sub_1E5DD0CB000(160LL * v6);
      if ( qword_1E5DD3EA8C8 )
        sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v7, 160LL * v6);
      v9 = *((const void **)a1 + 1);
      if ( v9 )
      {
        memmove(v8, v9, 160LL * *a1);
        sub_1E5DCDCA910(*((LPVOID *)a1 + 1));
      }
      *((_QWORD *)a1 + 1) = v8;
      a1[1] = v6;
      *a1 = a2;
    }
  }
}

