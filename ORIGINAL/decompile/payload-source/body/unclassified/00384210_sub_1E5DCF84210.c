// RVA 0x384210  size 485 B  kind function
// class -
// symbol sub_1E5DCF84210  category unclassified
// body is Hex-Rays output, unmodified: 00384210.c
// RVA 0x384210  EA 0x1E5DCF84210  size 485
// name sub_1E5DCF84210
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF84210(__int64 a1, __int64 a2)
{
  __int16 *v2; // rdi
  __int64 v3; // rbx
  int v4; // r8d
  bool v5; // r15
  _DWORD *v6; // r12
  int v7; // r14d
  __int64 v8; // rbp
  _DWORD *v9; // rsi
  int v10; // ebx
  bool v11; // r13
  int v12; // ebx
  int v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int16 *v20; // [rsp+20h] [rbp-58h]
  bool v23; // [rsp+90h] [rbp+18h]
  int i; // [rsp+98h] [rbp+20h]

  v2 = *(__int16 **)(a1 + 2280);
  v3 = a2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(a2 + 576);
    v20 = &v2[36 * *(unsigned int *)(a1 + 2272)];
    for ( i = v4; v2 < v20; v2 += 36 )
    {
      v5 = 0;
      v6 = nullptr;
      v23 = 0;
      v7 = sub_1E5DCF77760(*(_DWORD *)(v3 + 56) / 0x28u, v4);
      if ( v7 > 32 )
        v7 = 32;
      v8 = 0;
      if ( *(_DWORD *)(v3 + 792) )
      {
        do
        {
          v9 = (_DWORD *)(v3 + 4 * ((unsigned int)v8 + 8 * v8 + 199));
          v10 = v9[8];
          if ( (v10 & 1) != 0 )
          {
            v11 = (v10 & 6) != 0;
            v12 = v9[8] & 8;
            v5 = v12 != 0;
            if ( (*((char *)v2 + 13) == *(_DWORD *)(a1 + 2288)) == v11 && !v12 )
              goto LABEL_21;
            v13 = *v9 - *v2;
            if ( *v2 - *v9 >= 0 )
              v13 = *v2 - *v9;
            v14 = sub_1E5DCF77760(v13, i);
            if ( v14 < v7 )
            {
              v7 = v14;
              v23 = v12 != 0;
              v6 = v9;
            }
            if ( (v2[6] & 1) == 0 )
              goto LABEL_21;
            if ( !v14 )
              goto LABEL_21;
            if ( v12 )
              goto LABEL_21;
            v15 = *v2;
            if ( v15 < *v9 == v11 )
              goto LABEL_21;
            v16 = v9[3];
            v17 = v15 - v16;
            v18 = v16 - v15;
            if ( v17 >= 0 )
              v18 = v17;
            v19 = sub_1E5DCF77760(v18, i);
            if ( v19 >= v7 )
            {
LABEL_21:
              v5 = v23;
            }
            else
            {
              v7 = v19;
              v23 = 0;
              v6 = v9 + 3;
            }
          }
          v3 = a2;
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < *(_DWORD *)(a2 + 792) );
        if ( v6 )
        {
          *((_QWORD *)v2 + 3) = v6;
          if ( v5 )
            *((_BYTE *)v2 + 12) |= 8u;
        }
      }
      v4 = i;
    }
  }
}

