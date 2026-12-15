// RVA 0x39b500  size 553 B  kind function
// class -
// symbol sub_1E5DCF9B500  category unclassified
// body is Hex-Rays output, unmodified: 0039b500.c
// RVA 0x39B500  EA 0x1E5DCF9B500  size 553
// name sub_1E5DCF9B500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9B500(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // eax
  unsigned int v8; // r8d
  __int16 v9; // bp
  unsigned int v10; // esi
  __int16 v11; // ax
  __int16 v12; // r14
  unsigned int v13; // eax
  __int64 result; // rax
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+58h] [rbp+10h] BYREF

  (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, __int64))(a4 + 8))(a1, 0, 0, a3);
  *(_QWORD *)(a1 + 144) = a2;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 152) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 168) = 0;
  *(_WORD *)(a1 + 180) = 0;
  *(_BYTE *)(a1 + 182) = 0;
  v7 = sub_1E5DCF9C190(a2, "%!PS-AdobeFont", 14);
  v18 = v7;
  v8 = v7;
  if ( !v7 || (_BYTE)v7 == 2 && (v18 = sub_1E5DCF9C190(a2, "%!FontType", 10), (v8 = v18) == 0) )
  {
    v18 = sub_1E5DCF7AAD0(a2, 0);
    v8 = v18;
    if ( !v18 )
    {
      v9 = 0;
      v10 = 0;
      v11 = sub_1E5DCF7A940(a2, &v19);
      v8 = v19;
      v12 = v11;
      if ( !v19 )
      {
        if ( (unsigned __int16)(v11 + 0x7FFF) <= 1u )
        {
          v13 = sub_1E5DCF7A800(a2, &v19);
          v8 = v19;
          if ( !v19 )
            v10 = v13;
        }
        v9 = v12;
      }
      v18 = v8;
      if ( !v8 )
      {
        if ( v9 == -32767 )
        {
          *(_BYTE *)(a1 + 180) = 1;
        }
        else
        {
          v18 = sub_1E5DCF7AAD0(a2, 0);
          v8 = v18;
          if ( v18 )
            goto LABEL_17;
          v10 = *(_DWORD *)(a2 + 8);
        }
        if ( !*(_QWORD *)(a2 + 32) )
        {
          *(_QWORD *)(a1 + 152) = *(_QWORD *)a2 + *(unsigned int *)(a2 + 12);
          *(_DWORD *)(a1 + 160) = v10;
          *(_BYTE *)(a1 + 181) = 1;
          v18 = sub_1E5DCF7AB30(a2, v10);
          v8 = v18;
          if ( v18 )
            goto LABEL_17;
LABEL_22:
          v16 = *(_QWORD *)(a1 + 152);
          v17 = *(unsigned int *)(a1 + 160);
          *(_QWORD *)(a1 + 8) = v16;
          *(_QWORD *)(a1 + 16) = v16 + v17;
          *(_QWORD *)a1 = v16;
          return v8;
        }
        v15 = (void *)sub_1E5DCF7CD20(a3, v10, (int *)&v18);
        v8 = v18;
        *(_QWORD *)(a1 + 152) = v15;
        if ( !v8 )
        {
          v18 = sub_1E5DCF7A320(a2, v15, v10);
          v8 = v18;
          if ( !v18 )
          {
            *(_DWORD *)(a1 + 160) = v10;
            goto LABEL_22;
          }
        }
      }
    }
  }
LABEL_17:
  if ( !*(_BYTE *)(a1 + 181) )
  {
    sub_1E5DCF7CD10(a3, *(_QWORD *)(a1 + 152));
    result = v18;
    *(_QWORD *)(a1 + 152) = 0;
    return result;
  }
  return v8;
}

