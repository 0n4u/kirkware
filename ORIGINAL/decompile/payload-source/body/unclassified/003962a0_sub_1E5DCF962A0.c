// RVA 0x3962a0  size 1453 B  kind function
// class -
// symbol sub_1E5DCF962A0  category unclassified
// body is Hex-Rays output, unmodified: 003962a0.c
// RVA 0x3962A0  EA 0x1E5DCF962A0  size 1453
// name sub_1E5DCF962A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF962A0(__int64 a1, char a2)
{
  __int64 v2; // r13
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r15
  _QWORD *v13; // rax
  __int16 v14; // ax
  int v15; // r14d
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rdi
  unsigned int v20; // ecx
  __int64 v21; // rcx
  int v22; // eax
  __int64 (__fastcall *v23)(__int64); // rax
  unsigned int v24; // eax
  unsigned int v26; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+80h] [rbp+50h] BYREF

  v2 = *(_QWORD *)a1;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 152LL);
  sub_1E5DCF7CD10(v5, *(_QWORD *)(a1 + 168));
  v6 = *(_QWORD *)(a1 + 184);
  v7 = 0;
  *(_QWORD *)(a1 + 168) = 0;
  sub_1E5DCF7CD10(v5, v6);
  v8 = *(_QWORD *)(a1 + 320);
  *(_QWORD *)(a1 + 184) = 0;
  sub_1E5DCF7CD10(v5, v8);
  v9 = *(_QWORD *)(a1 + 336);
  *(_QWORD *)(a1 + 320) = 0;
  sub_1E5DCF7CD10(v5, v9);
  v10 = *(_QWORD *)(a1 + 408);
  *(_QWORD *)(a1 + 336) = 0;
  if ( v10 )
    sub_1E5DCF8C8C0(v10);
  sub_1E5DCF95130((__int64 *)(a1 + 344));
  *(_QWORD *)(a1 + 416) = -1;
  v11 = *(_QWORD *)(v2 + 144);
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 16);
    v13 = sub_1E5DCF7CC10(v12, 944, (int *)&v26);
    v7 = (__int64)v13;
    if ( !v26 )
    {
      v13[2] = v12;
      *((_DWORD *)v13 + 161) = 32;
      v13[81] = sub_1E5DCF7CD80(v12, 24, 0, 32, 0, (int *)&v26);
      if ( v26 )
      {
        sub_1E5DCF7CD10(v12, v7);
        v7 = 0;
      }
    }
  }
  *(_QWORD *)(a1 + 408) = v7;
  *(_DWORD *)(a1 + 164) = *(unsigned __int16 *)(v2 + 388);
  *(_DWORD *)(a1 + 180) = *(unsigned __int16 *)(v2 + 390);
  *(_DWORD *)(a1 + 160) = 0;
  *(_DWORD *)(a1 + 176) = 0;
  *(_QWORD *)(a1 + 192) = 0;
  *(_DWORD *)(a1 + 316) = *(_DWORD *)(v2 + 976);
  *(_WORD *)(a1 + 328) = *(_WORD *)(v2 + 386);
  *(_WORD *)(a1 + 137) = 0;
  *(_QWORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 168) = sub_1E5DCF7CE50(v5, 20, 0, *(_DWORD *)(a1 + 164), 0, (int *)&v27);
  if ( !v27 )
  {
    *(_QWORD *)(a1 + 184) = sub_1E5DCF7CE50(v5, 20, 0, *(_DWORD *)(a1 + 180), 0, (int *)&v27);
    if ( !v27 )
    {
      *(_QWORD *)(a1 + 320) = sub_1E5DCF7CE50(v5, 4, 0, *(_DWORD *)(a1 + 316), 0, (int *)&v27);
      if ( !v27 )
      {
        *(_QWORD *)(a1 + 336) = sub_1E5DCF7CE50(v5, 4, 0, *(unsigned __int16 *)(a1 + 328), 0, (int *)&v27);
        if ( !v27 )
        {
          v14 = *(_WORD *)(v2 + 384);
          *(_QWORD *)(a1 + 352) = 0;
          *(_QWORD *)(a1 + 360) = 0;
          *(_QWORD *)(a1 + 368) = 0;
          *(_QWORD *)(a1 + 376) = 0;
          *(_QWORD *)(a1 + 384) = 0;
          v15 = (unsigned __int16)(v14 + 4);
          *(_QWORD *)(a1 + 392) = 0;
          *(_QWORD *)(a1 + 400) = 0;
          *(_QWORD *)(a1 + 344) = v5;
          *(_QWORD *)(a1 + 360) = sub_1E5DCF7CE50(v5, 8, 0, v15, 0, (int *)&v26);
          if ( v26
            || (*(_QWORD *)(a1 + 368) = sub_1E5DCF7CE50(v5, 8, 0, v15, 0, (int *)&v26), v26)
            || (*(_QWORD *)(a1 + 376) = sub_1E5DCF7CE50(v5, 8, 0, v15, 0, (int *)&v26), v26)
            || (*(_QWORD *)(a1 + 384) = sub_1E5DCF7CE50(v5, 1, 0, v15, 0, (int *)&v26), v26)
            || (*(_QWORD *)(a1 + 392) = sub_1E5DCF7CE50(v5, 2, 0, 0, 0, (int *)&v26), (v16 = v26) != 0) )
          {
            sub_1E5DCF95130((__int64 *)(a1 + 344));
            v16 = v26;
          }
          else
          {
            *(_WORD *)(a1 + 352) = v15;
            *(_WORD *)(a1 + 354) = 0;
          }
          v27 = v16;
          if ( !v16 )
          {
            *(_WORD *)(a1 + 356) = v15;
            *(_OWORD *)(a1 + 248) = xmmword_1E5DD197740;
            *(_OWORD *)(a1 + 264) = xmmword_1E5DD197750;
            *(_OWORD *)(a1 + 280) = xmmword_1E5DD197760;
            *(_OWORD *)(a1 + 296) = xmmword_1E5DD197770;
            *(_DWORD *)(a1 + 312) = 1;
            v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 144) + 8LL) + 312LL);
            *(_QWORD *)(v2 + 992) = v17;
            if ( !v17 )
              *(_QWORD *)(v2 + 992) = sub_1E5DCF8E5E0;
            v18 = *(_QWORD *)a1;
            v19 = *(_QWORD *)(a1 + 408);
            v20 = sub_1E5DCF8CFB0(v19, *(_QWORD *)a1, a1);
            if ( v20 )
              return v20;
            *(_DWORD *)(v19 + 640) = 0;
            *(_DWORD *)(v19 + 28) = 0;
            *(_QWORD *)(v19 + 744) = 64;
            *(_DWORD *)(v19 + 752) = 0;
            *(_BYTE *)(v19 + 756) = 0;
            *(_DWORD *)(v19 + 832) = 0x4000;
            *(_BYTE *)(v19 + 829) = a2;
            *(_QWORD *)(v19 + 380) = 0;
            *(_DWORD *)(v19 + 388) = 0;
            *(_WORD *)(v19 + 416) = 0;
            *(_QWORD *)(v19 + 420) = 0x10000;
            v21 = *(_QWORD *)(v18 + 952);
            v22 = *(_DWORD *)(v18 + 944);
            *(_QWORD *)(v19 + 664) = v21;
            *(_DWORD *)(v19 + 672) = v22;
            *(_QWORD *)(v19 + 680) = 0;
            *(_DWORD *)(v19 + 688) = 0;
            *(_QWORD *)(v19 + 696) = 0;
            *(_DWORD *)(v19 + 704) = 0;
            if ( *(_DWORD *)(v18 + 944) )
            {
              *(_QWORD *)(v19 + 528) = v21;
              *(_DWORD *)(v19 + 540) = v22;
              *(_DWORD *)(v19 + 536) = 0;
              *(_DWORD *)(v19 + 520) = 1;
              v23 = *(__int64 (__fastcall **)(__int64))(v18 + 992);
              if ( v23 == sub_1E5DCF8E5E0 )
                v24 = sub_1E5DCF8E5E0(v19);
              else
                v24 = v23(v19);
              *(_DWORD *)(a1 + 416) = v24;
              v20 = v24;
              if ( v24 )
                return v20;
            }
            else
            {
              v20 = 0;
              *(_DWORD *)(a1 + 416) = 0;
            }
            *(_DWORD *)(a1 + 160) = *(_DWORD *)(v19 + 600);
            *(_DWORD *)(a1 + 176) = *(_DWORD *)(v19 + 616);
            *(_DWORD *)(a1 + 192) = *(_DWORD *)(v19 + 632);
            *(_DWORD *)(a1 + 196) = *(_DWORD *)(v19 + 636);
            *(_OWORD *)(a1 + 200) = *(_OWORD *)(v19 + 664);
            *(_OWORD *)(a1 + 216) = *(_OWORD *)(v19 + 680);
            *(_OWORD *)(a1 + 232) = *(_OWORD *)(v19 + 696);
            return v20;
          }
        }
      }
    }
  }
  sub_1E5DCF961C0((__int64 *)a1);
  return v27;
}

