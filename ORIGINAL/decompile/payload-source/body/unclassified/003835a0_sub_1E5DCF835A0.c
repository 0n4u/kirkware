// RVA 0x3835a0  size 314 B  kind function
// class -
// symbol sub_1E5DCF835A0  category unclassified
// body is Hex-Rays output, unmodified: 003835a0.c
// RVA 0x3835A0  EA 0x1E5DCF835A0  size 314
// name sub_1E5DCF835A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF835A0(unsigned __int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r11
  int v7; // r12d
  int v8; // ecx
  int v9; // edi
  int v10; // r14d
  int v11; // ebp
  int v12; // r15d
  int v13; // ecx
  _DWORD *v14; // rbx
  unsigned __int64 v15; // rsi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  _DWORD *v19; // rcx
  unsigned __int64 v20; // rdx
  int v21; // eax
  int v22; // eax
  int v23; // [rsp+50h] [rbp+8h]

  if ( a1 <= a2 )
  {
    v4 = a4;
    if ( *(_DWORD *)(a3 + 28) <= *(_DWORD *)(a4 + 28) )
    {
      v4 = a3;
      a3 = a4;
    }
    v7 = *(_DWORD *)(v4 + 24);
    v8 = *(_DWORD *)(a3 + 24);
    v9 = *(_DWORD *)(v4 + 28);
    v10 = v7 - v9;
    v11 = *(_DWORD *)(a3 + 28);
    v12 = v8 - v11;
    if ( v7 == v8 || v9 == v11 )
    {
      v19 = (_DWORD *)(a1 + 24);
      v20 = (a2 - a1) / 0x30 + 1;
      do
      {
        v21 = v19[1];
        if ( v21 > v9 )
        {
          if ( v21 < v11 )
            v22 = v7;
          else
            v22 = v12 + v21;
        }
        else
        {
          v22 = v10 + v21;
        }
        *v19 = v22;
        v19 += 12;
        --v20;
      }
      while ( v20 );
    }
    else
    {
      v23 = sub_1E5DCF753E0(v8 - v7, v11 - v9);
      v13 = v23;
      v14 = (_DWORD *)(a1 + 24);
      v15 = (a2 - a1) / 0x30 + 1;
      do
      {
        v16 = v14[1];
        if ( v16 > v9 )
        {
          if ( v16 < v11 )
          {
            v18 = sub_1E5DCF77760(v16 - v9, v13);
            v13 = v23;
            v17 = v7 + v18;
          }
          else
          {
            v17 = v12 + v16;
          }
        }
        else
        {
          v17 = v10 + v16;
        }
        *v14 = v17;
        v14 += 12;
        --v15;
      }
      while ( v15 );
    }
  }
}

