// RVA 0x200b60  size 225 B  kind function
// class -
// symbol sub_1E5DCE00B60  category unclassified
// body is Hex-Rays output, unmodified: 00200b60.c
// RVA 0x200B60  EA 0x1E5DCE00B60  size 225
// name sub_1E5DCE00B60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE00B60(int *a1, _OWORD *a2)
{
  int v4; // ecx
  int v5; // edi
  int v6; // eax
  void *v7; // rbp
  __int64 v8; // r8
  const void *v9; // rdx
  __int64 result; // rax
  __int64 v11; // rcx

  v4 = a1[1];
  if ( *a1 == v4 )
  {
    v5 = *a1 + 1;
    if ( v4 )
      v6 = v4 + v4 / 2;
    else
      v6 = 8;
    if ( v6 > v5 )
      v5 = v6;
    if ( v5 > v4 )
    {
      v7 = (void *)sub_1E5DD0CB000(32LL * v5);
      if ( qword_1E5DD3EA8C8 )
        sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v8, 32LL * v5);
      v9 = *((const void **)a1 + 1);
      if ( v9 )
      {
        memmove(v7, v9, 32LL * *a1);
        sub_1E5DCDCA910(*((LPVOID *)a1 + 1));
      }
      *((_QWORD *)a1 + 1) = v7;
      a1[1] = v5;
    }
  }
  result = *((_QWORD *)a1 + 1);
  v11 = 32LL * *a1;
  *(_OWORD *)(v11 + result) = *a2;
  *(_OWORD *)(v11 + result + 16) = a2[1];
  ++*a1;
  return result;
}

