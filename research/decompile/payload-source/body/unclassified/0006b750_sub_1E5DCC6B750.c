// RVA 0x6b750  size 259 B  kind function
// class -
// symbol sub_1E5DCC6B750  category unclassified
// body is Hex-Rays output, unmodified: 0006b750.c
// RVA 0x6B750  EA 0x1E5DCC6B750  size 259
// name sub_1E5DCC6B750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC6B750(__int64 a1, const void *a2, unsigned __int64 a3, int a4)
{
  unsigned int v5; // ebx
  char *v8; // rsi
  __int64 v9; // rdx
  char *v10; // rcx

  v5 = a4 & 0xFFFFFFDF;
  if ( a3 > 0x7FFFFFFF )
  {
    sub_1E5DD09CFE8();
    JUMPOUT(0x1E5DCC6B852LL);
  }
  if ( !a3 || (a4 & 6) == 6 )
  {
    *(_QWORD *)(a1 + 104) = 0;
  }
  else
  {
    v8 = (char *)operator_new(a3);
    memmove(v8, a2, a3);
    *(_QWORD *)(a1 + 104) = &v8[a3];
    if ( (v5 & 4) == 0 )
    {
      **(_QWORD **)(a1 + 24) = v8;
      **(_QWORD **)(a1 + 56) = v8;
      **(_DWORD **)(a1 + 80) = a3;
    }
    if ( (v5 & 2) == 0 )
    {
      v9 = *(_QWORD *)(a1 + 104);
      v10 = v8;
      if ( (v5 & 0x18) != 0 )
        v10 = *(char **)(a1 + 104);
      **(_QWORD **)(a1 + 32) = v8;
      **(_QWORD **)(a1 + 64) = v10;
      **(_DWORD **)(a1 + 88) = v9 - (_DWORD)v10;
      if ( (v5 & 4) != 0 )
      {
        **(_QWORD **)(a1 + 24) = v8;
        **(_QWORD **)(a1 + 56) = v8;
        **(_DWORD **)(a1 + 80) = 0;
      }
    }
    v5 |= 1u;
  }
  *(_DWORD *)(a1 + 112) = v5;
}

