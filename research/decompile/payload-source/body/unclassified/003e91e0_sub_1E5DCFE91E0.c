// RVA 0x3e91e0  size 355 B  kind function
// class -
// symbol sub_1E5DCFE91E0  category unclassified
// body is Hex-Rays output, unmodified: 003e91e0.c
// RVA 0x3E91E0  EA 0x1E5DCFE91E0  size 355
// name sub_1E5DCFE91E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCFE91E0(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v5; // r9
  int v6; // esi
  int v7; // eax
  __int64 v8; // rdx
  _BYTE *v9; // rcx
  const char *v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  _BYTE v15[2064]; // [rsp+30h] [rbp-848h] BYREF
  va_list va; // [rsp+898h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a1 )
  {
    if ( *(_BYTE *)(a1 + 2649) )
    {
      v5 = *(_QWORD *)(a1 + 4776);
      if ( (!v5 || *(int *)(v5 + 8) >= 1) && a2 && *(int *)(*(_QWORD *)a2 + 12LL) >= 1 )
      {
        v6 = 0;
        if ( v5 )
          v6 = sub_1E5DCFE9AA0(v15, 2048, "[%s] ", *(const char **)v5);
        v7 = *(_DWORD *)(a2 + 32);
        v8 = 2048 - v6;
        v9 = &v15[v6];
        v10 = **(const char ***)a2;
        if ( v7 )
          v11 = sub_1E5DCFE9AA0(v9, v8, "[%s-%d] ", v10, v7);
        else
          v11 = sub_1E5DCFE9AA0(v9, v8, "[%s] ", v10);
        v12 = (int)(v11 + v6 + sub_1E5DCFE9BB0(&v15[v11 + v6], 2048 - (v11 + v6), a3, (__int64 *)va));
        v14 = v12 + 1;
        v15[v12] = 10;
        if ( (unsigned __int64)(v12 + 1) >= 0x802 )
          sub_1E5DD09CAD8(v13);
        v15[v14] = 0;
        sub_1E5DCFE8FC0(a1, 0, (__int64)v15, v14);
      }
    }
  }
}

