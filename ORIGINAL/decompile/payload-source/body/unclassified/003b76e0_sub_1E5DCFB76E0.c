// RVA 0x3b76e0  size 881 B  kind function
// class -
// symbol sub_1E5DCFB76E0  category unclassified
// body is Hex-Rays output, unmodified: 003b76e0.c
// RVA 0x3B76E0  EA 0x1E5DCFB76E0  size 881
// name sub_1E5DCFB76E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFB76E0(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbp
  int v4; // eax
  int v5; // r15d
  char v6; // si
  __int64 v8; // rdi
  __int64 v9; // r13
  unsigned __int64 result; // rax
  int v11; // edi
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  int v15; // esi
  int v16; // r13d
  int v17; // r14d
  int v18; // r8d
  int v19; // esi
  int *v20; // rsi
  int *v21; // r12
  int v22; // eax
  int v23; // ecx
  bool v24; // al
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF
  int v26; // [rsp+90h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+20h] BYREF

  v2 = *(_QWORD **)(a1 + 240);
  v4 = *(_DWORD *)(a1 + 168);
  v5 = *(_DWORD *)(a1 + 164);
  v6 = 0;
  v25 = 0;
  v27 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  v8 = v2[101];
  v26 = v4;
  if ( *(_QWORD *)(a1 + 248) != v8 )
  {
    *(_QWORD *)(a1 + 248) = v8;
    v6 = 1;
  }
  if ( !*(_BYTE *)(a1 + 12) && *(_DWORD *)(v2[100] + 4376LL) )
  {
    v9 = *(_QWORD *)(a1 + 648);
    result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD, __int64 *, _QWORD))(*(_QWORD *)(v2[1] + 736LL)
                                                                                          + 136LL))(
               v2[1],
               &v25,
               0,
               &v27,
               0);
    *(_DWORD *)(a1 + 8) = result;
    if ( (_DWORD)result )
      return result;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(v9 + 24))(
           v8 + 568,
           *(unsigned int *)(v8 + 552),
           v25,
           v27) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(v9 + 8))(v2[100], v8, v25, v27);
      v6 = 1;
    }
    *(_QWORD *)(a1 + 104) = *(_QWORD *)(v8 + 576);
    *(_BYTE *)(a1 + 97) = 0;
    *(_DWORD *)(a1 + 144) = *(_DWORD *)(v8 + 552);
    *(_DWORD *)(a1 + 148) = v25;
    *(_QWORD *)(a1 + 152) = v27;
  }
  v11 = *(_DWORD *)(a1 + 92);
  v12 = *(unsigned __int16 *)(*(_QWORD *)(v2[1] + 128LL) + 26LL) << 16;
  if ( v11 != v12 )
  {
    *(_DWORD *)(a1 + 92) = v12;
    v6 = 1;
    v11 = v12;
  }
  v13 = *(_DWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 256) = v13 & 1;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a1 + 20) || *(_QWORD *)(a2 + 8) != *(_QWORD *)(a1 + 28) )
  {
    v6 = 1;
    *(_OWORD *)(a1 + 20) = *(_OWORD *)a2;
    *(_QWORD *)(a1 + 36) = 0;
    *(_OWORD *)(a1 + 44) = *(_OWORD *)a2;
    *(_QWORD *)(a1 + 60) = *(_QWORD *)(a2 + 16);
    *(_DWORD *)(a1 + 80) = 0x10000;
    *(_QWORD *)(a1 + 68) = 0x10000;
    *(_DWORD *)(a1 + 76) = 0;
  }
  result = *(unsigned __int8 *)(a1 + 258);
  v14 = v13 & 2;
  if ( (_DWORD)result == v14 )
  {
    if ( !v6 )
      return result;
  }
  else
  {
    *(_BYTE *)(a1 + 258) = v14 != 0;
  }
  v15 = *(_DWORD *)(a1 + 160);
  v16 = 4915200;
  if ( !v15 )
    v15 = 1000;
  if ( v11 < 0x40000 )
    v11 = 0x40000;
  v17 = 65536000 / v15;
  v18 = *(_DWORD *)(v2[101] + 404LL) << 16;
  *(_DWORD *)(a1 + 292) = v18;
  if ( v18 <= 0 )
  {
    v18 = sub_1E5DCF753E0(4915200, v17);
    *(_DWORD *)(a1 + 292) = v18;
  }
  if ( v5 <= 0 )
  {
    v21 = (int *)(a1 + 260);
    v20 = (int *)(a1 + 300);
    sub_1E5DCFB6C70(v17, v11, v18, (int *)(a1 + 300), 0, *(_BYTE *)(a1 + 258), (int *)(a1 + 260));
  }
  else
  {
    v19 = v15 << 16;
    if ( v5 <= (int)sub_1E5DCF753E0(v19, v11) )
      v5 = sub_1E5DCF753E0(v19, v11);
    v20 = (int *)(a1 + 300);
    *(_DWORD *)(a1 + 300) = 0;
    v21 = (int *)(a1 + 260);
    if ( v5 && v17 >= 655 )
      *v20 = v5 / 2;
  }
  if ( (int)(*(_DWORD *)(v2[101] + 400LL) << 16) <= 0 || *(_DWORD *)(a1 + 292) <= *(_DWORD *)(v2[101] + 400LL) << 17 )
    v16 = 7208960;
  v22 = sub_1E5DCF753E0(v16, v17);
  v23 = v26;
  *(_DWORD *)(a1 + 296) = v22;
  sub_1E5DCFB6C70(v17, v11, v22, (int *)(a1 + 304), v23, *(_BYTE *)(a1 + 258), v21);
  v24 = *v20 || *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 257) = v24;
  *(_BYTE *)(a1 + 308) = 0;
  return sub_1E5DCFB6610((int *)(a1 + 312), a1);
}

