// RVA 0x375e70  size 717 B  kind function
// class -
// symbol sub_1E5DCF75E70  category unclassified
// body is Hex-Rays output, unmodified: 00375e70.c
// RVA 0x375E70  EA 0x1E5DCF75E70  size 717
// name sub_1E5DCF75E70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF75E70(__int64 a1, int a2, int a3)
{
  __int64 v3; // r13
  char v7; // bp
  unsigned int v8; // ebx
  __int64 v9; // r14
  unsigned int v10; // edx
  __int64 v11; // rbp
  unsigned int v12; // esi
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // r8d
  unsigned int v19; // edx
  unsigned int v20; // esi
  unsigned int v21; // esi
  __int64 v22; // rax
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a1;
  v7 = 0;
  v8 = ((__int64 (*)(void))sub_1E5DCF762A0)();
  if ( v8 )
    goto LABEL_40;
  v9 = *(unsigned int *)(a1 + 8);
  v10 = a2 + *(unsigned __int16 *)(a1 + 26) + *(unsigned __int16 *)(a1 + 98);
  if ( v10 > (unsigned int)v9 )
  {
    if ( v10 > 0xFFFF )
    {
LABEL_30:
      v8 = 10;
      goto LABEL_41;
    }
    v11 = *(_QWORD *)(a1 + 32);
    v12 = v9 + ((unsigned int)v9 >> 1);
    if ( v10 >= v12 )
      v12 = v10;
    v13 = (v12 + 7) & 0xFFFFFFF8;
    if ( (unsigned int)v13 > 0xFFFF )
      v13 = 0xFFFF;
    v8 = 0;
    if ( (int)v9 < 0 )
    {
      v8 = 6;
      *(_QWORD *)(a1 + 32) = v11;
      goto LABEL_41;
    }
    if ( !(_DWORD)v13 )
    {
      if ( v11 )
        (*(void (__fastcall **)(__int64, _QWORD))(v3 + 16))(v3, *(_QWORD *)(a1 + 32));
      v24 = 0;
      *(_QWORD *)(a1 + 32) = 0;
LABEL_22:
      v16 = sub_1E5DCF7CE50(v3, 1, v9, v13, *(_QWORD *)(a1 + 40), (__int64)&v24);
      v8 = v24;
      *(_QWORD *)(a1 + 40) = v16;
      if ( !v8 )
      {
        if ( !*(_BYTE *)(a1 + 20) )
        {
LABEL_26:
          v7 = 1;
          *(_DWORD *)(a1 + 8) = v13;
          goto LABEL_27;
        }
        v17 = sub_1E5DCF7CE50(v3, 8, 2 * (int)v9, 2 * (int)v13, *(_QWORD *)(a1 + 64), (__int64)&v24);
        v8 = v24;
        *(_QWORD *)(a1 + 64) = v17;
        if ( !v8 )
        {
          memmove((void *)(8 * v13 + v17), (const void *)(8 * v9 + v17), 8 * v9);
          *(_QWORD *)(a1 + 72) = 8 * v13 + *(_QWORD *)(a1 + 64);
          goto LABEL_26;
        }
      }
LABEL_41:
      sub_1E5DCF76420(a1);
      return v8;
    }
    v14 = (unsigned int)(8 * v13);
    if ( (_DWORD)v9 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v3 + 24))(
              v3,
              (unsigned int)(8 * v9),
              v14,
              *(_QWORD *)(a1 + 32));
      if ( !v15 )
      {
        v8 = 64;
        *(_QWORD *)(a1 + 32) = v11;
        goto LABEL_41;
      }
    }
    else
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v3 + 8))(v3, (unsigned int)v14);
      v8 = 64;
      if ( !v15 )
        goto LABEL_15;
      v8 = 0;
    }
    if ( (int)v13 > (int)v9 )
      memset((void *)(v15 + 8 * (int)v9), 0, 8 * ((int)v13 - (int)v9));
LABEL_15:
    v24 = v8;
    *(_QWORD *)(a1 + 32) = v15;
    if ( v8 )
      goto LABEL_41;
    goto LABEL_22;
  }
LABEL_27:
  v24 = sub_1E5DCF762A0(a1);
  v8 = v24;
  if ( v24 )
    goto LABEL_40;
  v18 = *(_DWORD *)(a1 + 12);
  v19 = a3 + *(unsigned __int16 *)(a1 + 96) + *(unsigned __int16 *)(a1 + 24);
  if ( v19 <= v18 )
  {
    if ( !v7 )
      goto LABEL_40;
  }
  else
  {
    if ( v19 > 0xFFFF )
      goto LABEL_30;
    v20 = v18 + (v18 >> 1);
    if ( v19 >= v20 )
      v20 = a3 + *(unsigned __int16 *)(a1 + 96) + *(unsigned __int16 *)(a1 + 24);
    v21 = (v20 + 3) & 0xFFFFFFFC;
    if ( v21 > 0xFFFF )
      v21 = 0xFFFF;
    v22 = sub_1E5DCF7CE50(v3, 2, v18, v21, *(_QWORD *)(a1 + 48), (__int64)&v24);
    v8 = v24;
    *(_QWORD *)(a1 + 48) = v22;
    if ( v8 )
      goto LABEL_41;
    *(_DWORD *)(a1 + 12) = v21;
  }
  sub_1E5DCF75DF0(a1);
LABEL_40:
  if ( v8 )
    goto LABEL_41;
  return v8;
}

