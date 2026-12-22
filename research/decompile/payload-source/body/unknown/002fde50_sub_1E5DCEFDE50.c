// RVA 0x2fde50  size 4875 B  kind function
// class -
// symbol sub_1E5DCEFDE50  category unknown
// body is Hex-Rays output, unmodified: 002fde50.c
// RVA 0x2FDE50  EA 0x1E5DCEFDE50  size 4875
// name sub_1E5DCEFDE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEFDE50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // xmm6_4
  int v8; // xmm7_4
  int v9; // xmm8_4
  __int64 v10; // rcx
  char *v11; // rdx
  __int64 v12; // rax
  int v13; // eax
  bool v14; // si
  void *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rcx
  __int64 v23; // rcx
  char v24; // r14
  char v25; // si
  void *v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  bool v29; // si
  bool v30; // si
  void *v31; // rcx
  unsigned __int64 v32; // kr00_8
  __int64 v33[6]; // [rsp+0h] [rbp-2F8h] BYREF
  __int64 v34; // [rsp+50h] [rbp-2A8h]
  __int128 v35; // [rsp+60h] [rbp-298h] BYREF
  __m128i si128; // [rsp+70h] [rbp-288h]
  __int64 v37; // [rsp+80h] [rbp-278h] BYREF
  int v38; // [rsp+88h] [rbp-270h]
  __int128 v39; // [rsp+A0h] [rbp-258h] BYREF
  __m128i v40; // [rsp+B0h] [rbp-248h]
  __int128 v41; // [rsp+E0h] [rbp-218h] BYREF
  __m128i v42; // [rsp+F0h] [rbp-208h]
  char v43; // [rsp+140h] [rbp-1B8h] BYREF
  int v44; // [rsp+154h] [rbp-1A4h]
  int v45; // [rsp+158h] [rbp-1A0h]
  int v46; // [rsp+15Ch] [rbp-19Ch]
  _UNKNOWN *retaddr; // [rsp+2F8h] [rbp+0h] BYREF

  if ( !a3 )
    return qword_1E5DD3EA918(a1, a2, 0);
  if ( *(_DWORD *)a3 )
    qword_1E5DD3EA8B0 = a3;
  if ( byte_1E5DD3EA565 )
  {
    sub_1E5DCEF9D60();
    v7 = 0;
    v44 = 0;
    v8 = 0;
    v45 = 0;
    v9 = 0;
    v46 = 0;
    if ( byte_1E5DD3D4A94 )
    {
      qword_1E5DD3D4A74 = *(_QWORD *)(a3 + 8);
      dword_1E5DD3D4A7C = *(_DWORD *)(a3 + 16);
      qword_1E5DD3CE98C = *(_QWORD *)(a3 + 8);
      dword_1E5DD3CE994 = *(_DWORD *)(a3 + 16);
      qword_1E5DD3CE998 = *(_QWORD *)(a3 + 8);
      dword_1E5DD3CE9A0 = *(_DWORD *)(a3 + 16);
    }
    else
    {
      if ( !HIBYTE(word_1E5DD3D4A80) )
      {
        dword_1E5DD3D4A84 = *(_DWORD *)(a3 + 32);
        sub_1E5DCEFC560(a3);
        *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
        qword_1E5DD3CE9A4 = *(_QWORD *)(a3 + 8);
        dword_1E5DD3CE9AC = *(_DWORD *)(a3 + 16);
      }
      v10 = a3;
      v11 = &v43;
      v12 = 2;
      do
      {
        *(_OWORD *)v11 = *(_OWORD *)v10;
        *((_OWORD *)v11 + 1) = *(_OWORD *)(v10 + 16);
        *((_OWORD *)v11 + 2) = *(_OWORD *)(v10 + 32);
        *((_OWORD *)v11 + 3) = *(_OWORD *)(v10 + 48);
        *((_OWORD *)v11 + 4) = *(_OWORD *)(v10 + 64);
        *((_OWORD *)v11 + 5) = *(_OWORD *)(v10 + 80);
        *((_OWORD *)v11 + 6) = *(_OWORD *)(v10 + 96);
        v11 += 128;
        *((_OWORD *)v11 - 1) = *(_OWORD *)(v10 + 112);
        v10 += 128;
        --v12;
      }
      while ( v12 );
      *(_OWORD *)v11 = *(_OWORD *)v10;
      *((_OWORD *)v11 + 1) = *(_OWORD *)(v10 + 16);
      *((_OWORD *)v11 + 2) = *(_OWORD *)(v10 + 32);
      *((_QWORD *)v11 + 6) = *(_QWORD *)(v10 + 48);
      *((_DWORD *)v11 + 14) = *(_DWORD *)(v10 + 56);
      *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
      if ( HIBYTE(word_1E5DD3D4A80) )
      {
        if ( *(_DWORD *)a3 )
        {
          *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A68;
          v13 = dword_1E5DD3D4A70;
        }
        else
        {
          *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A74;
          v13 = dword_1E5DD3D4A7C;
        }
        *(_DWORD *)(a3 + 16) = v13;
      }
      v35 = 0;
      *(_QWORD *)&v35 = operator_new(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
      strcpy((char *)v35, "exploits_cusercmd_restoration");
      v14 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v37, &v35) + 48LL)
         && HIBYTE(word_1E5DD3D4A80);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v15 = (void *)v35;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v15 = *(void **)(v35 - 8);
          if ( (unsigned __int64)(v35 - (_QWORD)v15 - 8) > 0x1F )
          {
            v34 = 0;
            invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(v15);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v35) = 0;
      v8 = v45;
      v7 = v44;
      v9 = v46;
      if ( v14 )
      {
        *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
        *(_DWORD *)(a3 + 24) = v8;
        *(_DWORD *)(a3 + 20) = v7;
        *(_DWORD *)(a3 + 28) = v9;
      }
    }
    v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v16);
    if ( sub_1E5DCC125B0(v18, v17) )
    {
      v20 = *(unsigned int *)qword_1E5DD3EA8B0;
      v21 = dword_1E5DD3EA914 == (_DWORD)v20;
      dword_1E5DD3EA914 = *(_DWORD *)qword_1E5DD3EA8B0;
      if ( !v21 )
      {
        if ( *(_BYTE *)qword_1E5DD3EA7E8 )
        {
          v37 = qword_1E5DD3CE98C;
          v38 = dword_1E5DD3CE994;
          sub_1E5DCC12CC0(v20, &v37);
          v37 = qword_1E5DD3CE998;
          v38 = dword_1E5DD3CE9A0;
          sub_1E5DCC12DD0(v22, &v37);
        }
      }
    }
    v24 = qword_1E5DD3EA918(a1, v19, a3);
    if ( byte_1E5DD3D4A94 )
      goto LABEL_66;
    v35 = 0;
    si128 = 0;
    *(_QWORD *)&v35 = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    strcpy((char *)v35, "exploits_cusercmd_override");
    v25 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v37, &v35) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v26 = (void *)v35;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v26 = *(void **)(v35 - 8);
        if ( (unsigned __int64)(v35 - (_QWORD)v26 - 8) > 0x1F )
        {
          v34 = 0;
          invalid_parameter_noinfo_noreturn();
        }
      }
      operator_delete(v26);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v35) = 0;
    if ( v25 )
    {
      if ( *(_DWORD *)a3 )
      {
        *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A68;
        v27 = dword_1E5DD3D4A70;
      }
      else
      {
        *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A74;
        v27 = dword_1E5DD3D4A7C;
      }
      *(_DWORD *)(a3 + 16) = v27;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(
        qword_1E5DD3EA8A8,
        &qword_1E5DD3D4A74);
LABEL_55:
      v41 = 0;
      v42 = 0;
      *(_QWORD *)&v41 = operator_new(0x20u);
      v42 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
      strcpy((char *)v41, "exploits_cusercmd_restoration");
      v30 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v37, &v41) + 48LL)
         && HIBYTE(word_1E5DD3D4A80);
      if ( v42.m128i_i64[1] > 0xFuLL )
      {
        v31 = (void *)v41;
        if ( (unsigned __int64)(v42.m128i_i64[1] + 1) >= 0x1000 )
        {
          v31 = *(void **)(v41 - 8);
          if ( (unsigned __int64)(v41 - (_QWORD)v31 - 8) > 0x1F )
          {
            v34 = 0;
            invalid_parameter_noinfo_noreturn();
          }
        }
        operator_delete(v31);
      }
      if ( v30 )
      {
        v23 = (unsigned int)dword_1E5DD3D4A84;
        *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
        *(_DWORD *)(a3 + 24) = v8;
        *(_DWORD *)(a3 + 20) = v7;
        *(_DWORD *)(a3 + 28) = v9;
      }
      word_1E5DD3D4A80 = 0;
LABEL_66:
      sub_1E5DCDBF370(v23, a3);
      return v24;
    }
    if ( !(_BYTE)word_1E5DD3D4A80 )
    {
      qword_1E5DD3D4A74 = *(_QWORD *)(a3 + 8);
      dword_1E5DD3D4A7C = *(_DWORD *)(a3 + 16);
      goto LABEL_55;
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(
        qword_1E5DD3EA8A8,
        &qword_1E5DD3D4A74);
      if ( !*(_DWORD *)a3 )
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA7D8 + 104LL))(
          qword_1E5DD3EA7D8,
          &qword_1E5DD3D4A74);
    }
    v39 = 0;
    v40 = 0;
    *(_QWORD *)&v39 = operator_new(0x20u);
    v40 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
    strcpy((char *)v39, "exploits_cusercmd_restoration");
    v29 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v37, &v39) + 48LL)
       && HIBYTE(word_1E5DD3D4A80);
    if ( v40.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v39, (void *)v39, v40.m128i_i64[1]);
    if ( v29 )
    {
      *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
      *(_DWORD *)(a3 + 24) = v8;
      *(_DWORD *)(a3 + 20) = v7;
      *(_DWORD *)(a3 + 28) = v9;
    }
    word_1E5DD3D4A80 = 0;
    sub_1E5DCDBF370(v28, a3);
    return 0;
  }
  else
  {
    v32 = __readeflags();
    v33[5] = v32;
    v33[4] = 183;
    v33[3] = 15338687;
    v33[1] = a4;
    v33[2] = (__int64)&retaddr;
    v33[0] = (__int64)&retaddr;
    _InterlockedExchange64(v33, (__int64)v33);
    return sub_1E5DD970B6B(a1, a2, a3, a4);
  }
}

