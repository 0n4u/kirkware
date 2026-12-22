// RVA 0x3a4da0  size 1255 B  kind function
// class -
// symbol sub_1E5DCFA4DA0  category unclassified
// body is Hex-Rays output, unmodified: 003a4da0.c
// RVA 0x3A4DA0  EA 0x1E5DCFA4DA0  size 1255
// name sub_1E5DCFA4DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA4DA0(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  unsigned int v3; // esi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // r12
  unsigned int v9; // r8d
  unsigned __int8 *v10; // rcx
  int v11; // edx
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // edi
  void *v15; // rax
  __int64 v16; // r14
  unsigned __int8 *v17; // rdi
  int v18; // ebx
  unsigned int v19; // r14d
  __int64 v20; // r9
  unsigned __int8 *v21; // rcx
  int i; // edx
  int v23; // eax
  int v24; // r8d
  int v25; // edx
  int v26; // eax
  unsigned __int8 *v27; // rdx
  unsigned int v28; // edi
  int v29; // eax
  void *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rbx
  unsigned int v36; // edi
  __int64 v37; // rbx
  unsigned int v38; // eax
  __int64 v39; // rsi
  __int64 v40; // rax
  int v41; // eax
  unsigned int v42; // ecx
  int v43; // eax
  unsigned int v44; // ecx
  int v45; // eax
  __int64 v46; // rcx
  unsigned int v48; // [rsp+20h] [rbp-E0h] BYREF
  char v49; // [rsp+24h] [rbp-DCh]
  unsigned int v50; // [rsp+28h] [rbp-D8h]
  __int64 v51; // [rsp+30h] [rbp-D0h]
  __int64 v52; // [rsp+38h] [rbp-C8h]
  unsigned __int8 *v53; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h]
  _BYTE v56[808]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v57; // [rsp+388h] [rbp+288h]
  __int64 v58; // [rsp+440h] [rbp+340h] BYREF
  int v59; // [rsp+448h] [rbp+348h]
  int v60; // [rsp+44Ch] [rbp+34Ch]
  _BYTE v61[720]; // [rsp+450h] [rbp+350h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  v50 = a2;
  v51 = 0;
  v49 = 0;
  v5 = *(_QWORD *)(v2 + 488);
  v48 = 0;
  v6 = *(_QWORD *)(v2 + 152);
  v58 = v5;
  v52 = *(_QWORD *)(v2 + 224);
  v7 = *(_QWORD *)(v2 + 208);
  v55 = v6;
  v8 = *(_QWORD **)(v7 + 80);
  if ( v8 )
  {
    v48 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int8 **))*v8)(v8[1], a2, &v53);
    if ( v48 || (v9 = *(_DWORD *)(v2 + 420), v54 < v9) )
    {
      v16 = 0;
      goto LABEL_47;
    }
    v10 = v53;
    v11 = *(_DWORD *)(v2 + 420);
    v12 = 0;
    if ( v9 )
    {
      do
      {
        v13 = *v10++;
        v12 = v13 | (v12 << 8);
        --v11;
      }
      while ( v11 );
    }
    v14 = v54 - v9;
    v15 = (void *)sub_1E5DCF7CD20(v6, v54 - v9, (int *)&v48);
    v51 = (__int64)v15;
    if ( !v48 )
      memmove(v15, &v53[*(unsigned int *)(v2 + 420)], v14);
    (*(void (__fastcall **)(_QWORD, unsigned __int8 **))(*v8 + 8LL))(v8[1], &v53);
    v16 = v51;
    if ( !v48 )
    {
LABEL_31:
      v31 = *(_QWORD *)(v2 + 464) + 16LL * v12;
      v32 = v12;
      *(_DWORD *)(a1 + 1652) = *(_DWORD *)v31;
      v33 = *(_QWORD *)(v31 + 8);
      *(_QWORD *)(a1 + 1664) = 0;
      *(_QWORD *)(a1 + 1672) = 0;
      *(_QWORD *)(a1 + 1656) = v33;
      v34 = *(_QWORD *)(v2 + 440) + 252LL * v12;
      *(_OWORD *)(a1 + 1680) = *(_OWORD *)(v34 + 216);
      *(_QWORD *)(a1 + 1696) = *(_QWORD *)(v34 + 232);
      v35 = *(unsigned int *)(v34 + 4);
      *(_DWORD *)(a1 + 1648) = v35;
      if ( (int)v35 < 0 )
      {
        v35 = 0;
      }
      else
      {
        if ( (unsigned int)v35 > v14 )
        {
          v48 = 9;
          goto LABEL_47;
        }
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(v52 + 32))(v16, v14, 4330);
      }
      v36 = v14 - v35;
      v37 = v16 + v35;
      if ( *(_BYTE *)(a1 + 94) )
      {
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(v52 + 24) + 16LL))(a1, v37, v36);
      }
      else
      {
        LOBYTE(v32) = 1;
        (*(void (__fastcall **)(_BYTE *, __int64, __int64))(v52 + 48))(v56, a1, v32);
        (*(void (__fastcall **)(__int64, __int64, _BYTE *))(v52 + 56))(v2, v34, v61);
        v39 = v52;
        v57 = v61;
        v38 = (*(__int64 (__fastcall **)(_BYTE *, __int64, _QWORD))(*(_QWORD *)(v52 + 24) + 24LL))(v56, v37, v36);
        v48 = v38;
        if ( (_BYTE)v38 != 0xA4 )
        {
LABEL_41:
          if ( !v38 && v8 && *(_QWORD *)(*v8 + 16LL) )
          {
            v41 = sub_1E5DCF79A50(*(_DWORD *)(a1 + 56));
            v42 = *(_DWORD *)(a1 + 64);
            v58 = (unsigned int)(v41 >> 16);
            v43 = sub_1E5DCF79A50(v42);
            v44 = *(_DWORD *)(a1 + 68);
            v59 = v43 >> 16;
            v45 = sub_1E5DCF79A50(v44);
            v46 = v8[1];
            v60 = v45 >> 16;
            v48 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*v8 + 16LL))(v46, v50, 0, &v58);
            *(_DWORD *)(a1 + 56) = (_DWORD)v58 << 16;
            *(_DWORD *)(a1 + 64) = v59 << 16;
            *(_DWORD *)(a1 + 68) = v60 << 16;
          }
          goto LABEL_47;
        }
        v40 = *(_QWORD *)(a1 + 16);
        v49 = 1;
        *(_BYTE *)(v40 + 248) = 0;
        v38 = (*(__int64 (__fastcall **)(_BYTE *, __int64, _QWORD))(*(_QWORD *)(v39 + 24) + 24LL))(v56, v37, v36);
      }
      v48 = v38;
      goto LABEL_41;
    }
  }
  else
  {
    v17 = *(unsigned __int8 **)(v2 + 488);
    v18 = *(_DWORD *)(v2 + 420) + *(_DWORD *)(v2 + 424);
    v53 = v17;
    v19 = sub_1E5DCF7AAD0((__int64)v17, (unsigned int)(*(_DWORD *)(v2 + 448) + *(_DWORD *)(v2 + 416) + a2 * v18));
    if ( v19 || (v19 = sub_1E5DCF79E20((__int64 *)v17, 2 * v18)) != 0 )
    {
      v12 = v50;
      v28 = v50;
      v3 = v50;
    }
    else
    {
      v20 = *(unsigned int *)(v2 + 420);
      v12 = 0;
      v21 = *((unsigned __int8 **)v17 + 7);
      for ( i = v20; i; --i )
      {
        v23 = *v21++;
        v12 = v23 | (v12 << 8);
      }
      v24 = *(_DWORD *)(v2 + 424);
      v25 = v24;
      if ( v24 )
      {
        do
        {
          v26 = *v21++;
          v3 = v26 | (v3 << 8);
          --v25;
        }
        while ( v25 );
        v27 = &v21[v20];
        v28 = 0;
        do
        {
          v29 = *v27++;
          v28 = v29 | (v28 << 8);
          --v24;
        }
        while ( v24 );
      }
      else
      {
        v28 = 0;
      }
      if ( v12 >= *(_DWORD *)(v2 + 432) || v28 > *((_DWORD *)v53 + 2) )
      {
        v19 = 9;
        sub_1E5DCF79F60(v53);
      }
      else
      {
        if ( v3 > v28 )
          v19 = 9;
        sub_1E5DCF79F60(v53);
      }
    }
    v48 = v19;
    if ( v19 || (v14 = v28 - v3) == 0 )
    {
      v16 = v51;
      goto LABEL_47;
    }
    v30 = (void *)sub_1E5DCF7CD20(v55, v14, (int *)&v48);
    v16 = (__int64)v30;
    if ( !v48 )
    {
      v48 = sub_1E5DCF7A3B0(v58, v3 + *(_DWORD *)(v2 + 448), v30, v14);
      if ( !v48 )
        goto LABEL_31;
    }
  }
LABEL_47:
  sub_1E5DCF7CD10(v55, v16);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 249LL) = v49;
  return v48;
}

