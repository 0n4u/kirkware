// RVA 0x398450  size 418 B  kind function
// class -
// symbol sub_1E5DCF98450  category unclassified
// body is Hex-Rays output, unmodified: 00398450.c
// RVA 0x398450  EA 0x1E5DCF98450  size 418
// name sub_1E5DCF98450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF98450(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // r11d
  _DWORD *v12; // r14
  unsigned __int8 *v13; // r8
  int *v14; // rdi
  __int64 v15; // r15
  int v16; // r9d
  __int64 v17; // r10
  int v18; // edx
  __int64 v19; // rcx
  int v20; // eax
  _DWORD v22[16]; // [rsp+30h] [rbp-88h] BYREF

  v3 = *(_QWORD *)(a1 + 736);
  v6 = a1;
  if ( !v3 )
    return 6;
  v8 = *(unsigned int *)(v3 + 4);
  if ( a2 > (unsigned int)v8 )
    a2 = *(_DWORD *)(v3 + 4);
  v9 = 0;
  if ( (_DWORD)v8 )
  {
    do
    {
      v10 = -1;
      v11 = -1;
      v12 = *(_DWORD **)(v3 + 168 + 24 * v9 + 8);
      v13 = (unsigned __int8 *)(v3 + 168 + 24 * v9);
      v14 = *((int **)v13 + 2);
      v15 = v9;
      if ( (unsigned int)v9 >= a2 )
        v16 = (v12[*v13 - 1] - *v12) / 2;
      else
        v16 = *(_DWORD *)(v15 * 4 + a3);
      v17 = *v13;
      v18 = 0;
      v19 = 0;
      if ( *v13 )
      {
        while ( 1 )
        {
          if ( v16 == v12[v19] )
          {
            v20 = v14[v19];
            goto LABEL_20;
          }
          if ( v16 < v12[v19] )
            break;
          v11 = v18;
          v10 = v19;
          ++v18;
          ++v19;
          if ( v18 >= (int)v17 )
          {
            v20 = v14[v17 - 1];
            goto LABEL_20;
          }
        }
        if ( v11 < 0 )
          goto LABEL_19;
        if ( v19 >= 0 )
          v20 = sub_1E5DCF77650(v16 - v12[v10], v14[v19] - v14[v10], v12[v19] - v12[v10]);
        else
          v20 = v14[v17 - 1];
      }
      else
      {
LABEL_19:
        v20 = *v14;
      }
LABEL_20:
      v8 = *(unsigned int *)(v3 + 4);
      v9 = (unsigned int)(v9 + 1);
      v22[v15] = v20;
    }
    while ( (unsigned int)v9 < (unsigned int)v8 );
    v6 = a1;
  }
  return sub_1E5DCF9CBC0(v6, v8, v22);
}

