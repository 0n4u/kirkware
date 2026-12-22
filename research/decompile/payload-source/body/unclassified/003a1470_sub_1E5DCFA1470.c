// RVA 0x3a1470  size 420 B  kind function
// class -
// symbol sub_1E5DCFA1470  category unclassified
// body is Hex-Rays output, unmodified: 003a1470.c
// RVA 0x3A1470  EA 0x1E5DCFA1470  size 420
// name sub_1E5DCFA1470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA1470(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v4; // r14
  int v9; // ebx
  __int64 result; // rax
  int v11; // ecx
  unsigned __int8 v12; // al
  int v13; // ecx
  int v14; // edx
  int v15; // ebx
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  unsigned int v20; // edx
  _BYTE v21[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2[6];
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = BaseFeature::vfunc2((__int64)a2);
  if ( a4 )
  {
    v9 = sub_1E5DCF7A760((__int64)a2, &v22);
    result = v22;
    if ( v22 )
      goto LABEL_23;
    v11 = 5;
  }
  else
  {
    v9 = (unsigned __int16)sub_1E5DCF7A940((__int64)a2, &v22);
    result = v22;
    if ( v22 )
      goto LABEL_23;
    v11 = 3;
  }
  *(_DWORD *)(a1 + 12) = v11;
  if ( !v9 )
    goto LABEL_22;
  v12 = sub_1E5DCF7A430((__int64)a2, &v22);
  if ( !v22 )
  {
    if ( (unsigned __int8)(v12 - 1) > 3u )
    {
LABEL_17:
      v22 = 8;
      goto LABEL_23;
    }
    v13 = *(_DWORD *)(a1 + 12);
    v14 = v12 * (v9 + 1);
    *(_DWORD *)(a1 + 16) = v9;
    *(_BYTE *)(a1 + 20) = v12;
    *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 8) + v14 + v13;
    v22 = sub_1E5DCF7AB30((__int64)a2, v14 - (unsigned int)v12);
    if ( !v22 )
    {
      v15 = 0;
      v16 = sub_1E5DCF7A320(*(_QWORD *)a1, v21, *(unsigned __int8 *)(a1 + 20));
      if ( !v16 && *(_BYTE *)(a1 + 20) )
      {
        v17 = v21;
        v18 = *(unsigned __int8 *)(a1 + 20);
        do
        {
          v19 = *v17++;
          v15 = v19 | (v15 << 8);
          --v18;
        }
        while ( v18 );
        v22 = 0;
        goto LABEL_16;
      }
      v22 = v16;
      if ( !v16 )
      {
LABEL_16:
        if ( !v15 )
          goto LABEL_17;
        v20 = v15 - 1;
        *(_DWORD *)(a1 + 28) = v15 - 1;
        if ( a3 )
          result = sub_1E5DCF79FB0(a2, v20, (_QWORD *)(a1 + 40));
        else
          result = sub_1E5DCF7AB30((__int64)a2, v20);
        v22 = result;
LABEL_22:
        if ( !(_DWORD)result )
          return result;
      }
    }
  }
LABEL_23:
  sub_1E5DCF7CD10(v4, *(_QWORD *)(a1 + 32));
  result = v22;
  *(_QWORD *)(a1 + 32) = 0;
  return result;
}

