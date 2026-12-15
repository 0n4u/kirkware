// RVA 0x8c6d0  size 521 B  kind function
// class -
// symbol sub_1E5DCC8C6D0  category unknown
// body is Hex-Rays output, unmodified: 0008c6d0.c
// RVA 0x8C6D0  EA 0x1E5DCC8C6D0  size 521
// name sub_1E5DCC8C6D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC8C6D0(__int64 a1, __int64 a2, char a3, int a4)
{
  bool v9; // r14
  __int64 v10; // rsi
  unsigned __int8 **v11; // r13
  unsigned __int8 *v12; // rax
  bool v13; // r15
  int v14; // eax
  int v15; // ebp
  __int64 v16; // rdx
  _QWORD v17[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v19[24]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h]
  _QWORD v21[3]; // [rsp+58h] [rbp-40h] BYREF
  int v22; // [rsp+A8h] [rbp+10h]

  if ( *(_DWORD *)(a2 + 52) == 1 )
    return sub_1E5DCC8D720();
  v9 = 0;
  sub_1E5DCC8CC80(&v18, a1);
  v10 = *(_QWORD *)(a1 + 128) + 16LL * *(unsigned int *)(a2 + 48);
  v22 = *(_DWORD *)v10;
  v11 = *(unsigned __int8 ***)(v10 + 8);
  v12 = *(unsigned __int8 **)a1;
  v17[0] = *(_QWORD *)a1;
  v13 = !a4 || *v11 != v12;
  v14 = *(_DWORD *)(a2 + 36);
  if ( v14 < 0 || v14 > a4 )
  {
    if ( a4 < *(_DWORD *)(a2 + 32) )
    {
      if ( !v13 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
        v15 = v22;
        goto LABEL_25;
      }
      goto LABEL_17;
    }
    if ( !a3 )
    {
      v9 = sub_1E5DCC8AF00((unsigned __int8 **)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL));
      if ( !v9 )
      {
        if ( v13 )
        {
          sub_1E5DCC8B770((_QWORD *)a1, &v18);
LABEL_17:
          *(_DWORD *)v10 = a4 + 1;
          *(_QWORD *)(v10 + 8) = v17;
          v16 = *(_QWORD *)(a2 + 16);
          v15 = v22;
          goto LABEL_25;
        }
LABEL_27:
        v15 = v22;
LABEL_28:
        *(_QWORD *)a1 = v18;
        if ( (_BYTE *)(a1 + 8) != v19 )
        {
          sub_1E5DCC8D9B0(a1 + 8, v19);
          *(_QWORD *)(a1 + 32) = v20;
        }
        if ( (_QWORD *)(a1 + 40) != v21 )
          sub_1E5DCC8D0C0(a1 + 40, v21[0], (__int64)(v21[1] - v21[0]) >> 4);
        goto LABEL_21;
      }
LABEL_20:
      v15 = v22;
      goto LABEL_21;
    }
    if ( v13 )
    {
      *(_DWORD *)v10 = a4 + 1;
      *(_QWORD *)(v10 + 8) = v17;
      v9 = sub_1E5DCC8AF00((unsigned __int8 **)a1, *(_QWORD *)(a2 + 16));
      if ( v9 )
        goto LABEL_20;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_27;
    }
    v15 = v22;
    *(_DWORD *)v10 = v22;
    *(_QWORD *)(v10 + 8) = v11;
    sub_1E5DCC8B770((_QWORD *)a1, &v18);
    goto LABEL_24;
  }
  v15 = v22;
LABEL_24:
  v16 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_25:
  v9 = sub_1E5DCC8AF00((unsigned __int8 **)a1, v16);
  if ( !v9 )
    goto LABEL_28;
LABEL_21:
  *(_DWORD *)v10 = v15;
  *(_QWORD *)(v10 + 8) = v11;
  sub_1E5DCC20360((__int64)v21);
  sub_1E5DCC2E490((__int64)v19);
  return v9;
}

