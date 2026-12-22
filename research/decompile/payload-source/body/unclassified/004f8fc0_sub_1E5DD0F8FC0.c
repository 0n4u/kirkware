// RVA 0x4f8fc0  size 441 B  kind function
// class -
// symbol sub_1E5DD0F8FC0  category unclassified
// body is Hex-Rays output, unmodified: 004f8fc0.c
// RVA 0x4F8FC0  EA 0x1E5DD0F8FC0  size 441
// name sub_1E5DD0F8FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F8FC0(__int64 a1, void *a2, size_t a3)
{
  int v6; // ebp
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // r9
  int v11; // r10d
  unsigned __int64 v12; // r8
  _QWORD *v13; // rsi
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  bool v17; // cf
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  int i; // eax
  _OWORD v22[4]; // [rsp+20h] [rbp-88h] BYREF

  v6 = 0;
  if ( a3 > 0x40 )
    return 4294967236LL;
  while ( 1 )
  {
    v8 = v6++;
    if ( v8 > 256 )
    {
      v9 = -60;
      goto LABEL_23;
    }
    v9 = sub_1E5DD0F8D50(a1);
    if ( v9 )
      goto LABEL_23;
    v10 = *(int *)(a1 + 28);
    v11 = 1;
    v12 = 0;
    if ( v10 > 0 )
    {
      v13 = (_QWORD *)(a1 + 48);
      v14 = (_QWORD *)(a1 + 48);
      do
      {
        v15 = *v14;
        v16 = 0;
        v17 = *v14 < v14[1];
        v14 += 5;
        if ( !v17 )
          v16 = v11;
        v11 = v16;
        v18 = v15 + v12;
        if ( *((_DWORD *)v14 - 6) != 1 )
          v18 = v12;
        v12 = v18;
        --v10;
      }
      while ( v10 );
      if ( v11 && v18 >= 0x40 )
        break;
    }
  }
  memset(v22, 0, sizeof(v22));
  v9 = sub_1E5DD1019E0(a1, v22, v18);
  if ( !v9 )
  {
    sub_1E5DD101AA0(a1);
    sub_1E5DD101F30(a1);
    v19 = sub_1E5DD101E70(11);
    v9 = sub_1E5DD101F40(a1, v19, 0);
    if ( !v9 )
    {
      v9 = sub_1E5DD1021D0(a1);
      if ( !v9 )
      {
        v9 = sub_1E5DD1022E0(a1, v22, 64);
        if ( !v9 )
        {
          v20 = sub_1E5DD101E70(11);
          v9 = sub_1E5DD101710(v20, v22, 64, v22);
          if ( !v9 )
          {
            for ( i = 0; i < *(_DWORD *)(a1 + 28); ++i )
            {
              *v13 = 0;
              v13 += 5;
            }
            memmove(a2, v22, a3);
            v9 = 0;
          }
        }
      }
    }
  }
LABEL_23:
  sub_1E5DD1016B0(v22, 64);
  return v9;
}

