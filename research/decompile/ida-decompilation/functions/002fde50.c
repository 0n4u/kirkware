// RVA 0x2FDE50  EA 0x1E5DCEFDE50  size 4875
// name sub_1E5DCEFDE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEFDE50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // r11
  int v8; // xmm6_4
  int v9; // xmm7_4
  int v10; // xmm8_4
  __int64 v11; // rcx
  char *v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  bool v15; // si
  void *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  bool v22; // zf
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v25; // r14
  char v26; // si
  void *v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  bool v30; // si
  bool v31; // si
  void *v32; // rcx
  unsigned __int64 v33; // kr00_8
  _UNKNOWN **v34; // [rsp+0h] [rbp-2F8h] BYREF
  __int64 v35; // [rsp+8h] [rbp-2F0h]
  _UNKNOWN **v36; // [rsp+10h] [rbp-2E8h]
  __int64 v37; // [rsp+18h] [rbp-2E0h]
  __int64 v38; // [rsp+20h] [rbp-2D8h]
  unsigned __int64 v39; // [rsp+28h] [rbp-2D0h]
  __int128 v40; // [rsp+60h] [rbp-298h] BYREF
  __m128i si128; // [rsp+70h] [rbp-288h]
  __int64 v42; // [rsp+80h] [rbp-278h] BYREF
  int v43; // [rsp+88h] [rbp-270h]
  __int128 v44; // [rsp+A0h] [rbp-258h] BYREF
  __m128i v45; // [rsp+B0h] [rbp-248h]
  __int128 v46; // [rsp+E0h] [rbp-218h] BYREF
  __m128i v47; // [rsp+F0h] [rbp-208h]
  char v48; // [rsp+140h] [rbp-1B8h] BYREF
  int v49; // [rsp+154h] [rbp-1A4h]
  int v50; // [rsp+158h] [rbp-1A0h]
  int v51; // [rsp+15Ch] [rbp-19Ch]
  _UNKNOWN *retaddr; // [rsp+2F8h] [rbp+0h] BYREF

  if ( !a3 )
    return qword_1E5DD3EA918(a1, a2, 0);
  if ( *(_DWORD *)a3 )
    qword_1E5DD3EA8B0 = a3;
  if ( byte_1E5DD3EA565 )
  {
    sub_1E5DCEF9D60();
    v8 = 0;
    v49 = 0;
    v9 = 0;
    v50 = 0;
    v10 = 0;
    v51 = 0;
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
      v11 = a3;
      v12 = &v48;
      v13 = 2;
      do
      {
        *(_OWORD *)v12 = *(_OWORD *)v11;
        *((_OWORD *)v12 + 1) = *(_OWORD *)(v11 + 16);
        *((_OWORD *)v12 + 2) = *(_OWORD *)(v11 + 32);
        *((_OWORD *)v12 + 3) = *(_OWORD *)(v11 + 48);
        *((_OWORD *)v12 + 4) = *(_OWORD *)(v11 + 64);
        *((_OWORD *)v12 + 5) = *(_OWORD *)(v11 + 80);
        *((_OWORD *)v12 + 6) = *(_OWORD *)(v11 + 96);
        v12 += 128;
        *((_OWORD *)v12 - 1) = *(_OWORD *)(v11 + 112);
        v11 += 128;
        --v13;
      }
      while ( v13 );
      *(_OWORD *)v12 = *(_OWORD *)v11;
      *((_OWORD *)v12 + 1) = *(_OWORD *)(v11 + 16);
      *((_OWORD *)v12 + 2) = *(_OWORD *)(v11 + 32);
      *((_QWORD *)v12 + 6) = *(_QWORD *)(v11 + 48);
      *((_DWORD *)v12 + 14) = *(_DWORD *)(v11 + 56);
      *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
      if ( HIBYTE(word_1E5DD3D4A80) )
      {
        if ( *(_DWORD *)a3 )
        {
          *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A68;
          v14 = dword_1E5DD3D4A70;
        }
        else
        {
          *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A74;
          v14 = dword_1E5DD3D4A7C;
        }
        *(_DWORD *)(a3 + 16) = v14;
      }
      v40 = 0;
      *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
      strcpy((char *)v40, "exploits_cusercmd_restoration");
      v15 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v42, &v40) + 48LL)
         && HIBYTE(word_1E5DD3D4A80);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v16 = (void *)v40;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v16 = *(void **)(v40 - 8);
          if ( (unsigned __int64)(v40 - (_QWORD)v16 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            __debugbreak();
          }
        }
        sub_1E5DD09C290(v16);
      }
      si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
      LOBYTE(v40) = 0;
      v9 = v50;
      v8 = v49;
      v10 = v51;
      if ( v15 )
      {
        *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
        *(_DWORD *)(a3 + 24) = v9;
        *(_DWORD *)(a3 + 20) = v8;
        *(_DWORD *)(a3 + 28) = v10;
      }
    }
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v17);
    if ( sub_1E5DCC125B0(v19, v18) )
    {
      v21 = *(unsigned int *)qword_1E5DD3EA8B0;
      v22 = dword_1E5DD3EA914 == (_DWORD)v21;
      dword_1E5DD3EA914 = *(_DWORD *)qword_1E5DD3EA8B0;
      if ( !v22 )
      {
        if ( *(_BYTE *)qword_1E5DD3EA7E8 )
        {
          v42 = qword_1E5DD3CE98C;
          v43 = dword_1E5DD3CE994;
          sub_1E5DCC12CC0(v21, &v42);
          v42 = qword_1E5DD3CE998;
          v43 = dword_1E5DD3CE9A0;
          sub_1E5DCC12DD0(v23, &v42);
        }
      }
    }
    v25 = qword_1E5DD3EA918(a1, v20, a3);
    if ( byte_1E5DD3D4A94 )
      goto LABEL_66;
    v40 = 0;
    si128 = 0;
    *(_QWORD *)&v40 = sub_1E5DCC108E0(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
    strcpy((char *)v40, "exploits_cusercmd_override");
    v26 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v42, &v40) + 48LL);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v27 = (void *)v40;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v27 = *(void **)(v40 - 8);
        if ( (unsigned __int64)(v40 - (_QWORD)v27 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v27);
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
    LOBYTE(v40) = 0;
    if ( v26 )
    {
      if ( *(_DWORD *)a3 )
      {
        *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A68;
        v28 = dword_1E5DD3D4A70;
      }
      else
      {
        *(_QWORD *)(a3 + 8) = qword_1E5DD3D4A74;
        v28 = dword_1E5DD3D4A7C;
      }
      *(_DWORD *)(a3 + 16) = v28;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(
        qword_1E5DD3EA8A8,
        &qword_1E5DD3D4A74);
LABEL_55:
      v46 = 0;
      v47 = 0;
      *(_QWORD *)&v46 = sub_1E5DCC108E0(0x20u);
      v47 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
      strcpy((char *)v46, "exploits_cusercmd_restoration");
      v31 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v42, &v46) + 48LL)
         && HIBYTE(word_1E5DD3D4A80);
      if ( v47.m128i_i64[1] > 0xFuLL )
      {
        v32 = (void *)v46;
        if ( (unsigned __int64)(v47.m128i_i64[1] + 1) >= 0x1000 )
        {
          v32 = *(void **)(v46 - 8);
          if ( (unsigned __int64)(v46 - (_QWORD)v32 - 8) > 0x1F )
          {
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCEFF159LL);
          }
        }
        sub_1E5DD09C290(v32);
      }
      if ( v31 )
      {
        v24 = (unsigned int)dword_1E5DD3D4A84;
        *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
        *(_DWORD *)(a3 + 24) = v9;
        *(_DWORD *)(a3 + 20) = v8;
        *(_DWORD *)(a3 + 28) = v10;
      }
      word_1E5DD3D4A80 = 0;
LABEL_66:
      sub_1E5DCDBF370(v24, a3);
      return v25;
    }
    if ( !(_BYTE)word_1E5DD3D4A80 )
    {
      qword_1E5DD3D4A74 = *(_QWORD *)(a3 + 8);
      dword_1E5DD3D4A7C = *(_DWORD *)(a3 + 16);
      goto LABEL_55;
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA8A8 + 160LL))(
        qword_1E5DD3EA8A8,
        &qword_1E5DD3D4A74);
      if ( !*(_DWORD *)a3 )
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)qword_1E5DD3EA7D8 + 104LL))(
          qword_1E5DD3EA7D8,
          &qword_1E5DD3D4A74);
    }
    v44 = 0;
    v45 = 0;
    *(_QWORD *)&v44 = sub_1E5DCC108E0(0x20u);
    v45 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
    strcpy((char *)v44, "exploits_cusercmd_restoration");
    v30 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v42, &v44) + 48LL)
       && HIBYTE(word_1E5DD3D4A80);
    if ( v45.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v44, (void *)v44, v45.m128i_i64[1]);
    if ( v30 )
    {
      *(_DWORD *)(a3 + 32) = dword_1E5DD3D4A84;
      *(_DWORD *)(a3 + 24) = v9;
      *(_DWORD *)(a3 + 20) = v8;
      *(_DWORD *)(a3 + 28) = v10;
    }
    word_1E5DD3D4A80 = 0;
    sub_1E5DCDBF370(v29, a3);
    return 0;
  }
  else
  {
    v33 = __readeflags();
    v39 = v33;
    v38 = 183;
    v37 = 15338687;
    v35 = a4;
    v36 = &retaddr;
    v34 = &retaddr;
    _InterlockedExchange64((volatile __int64 *)&v34, (__int64)&v34);
    v34 = (_UNKNOWN **)a3;
    v35 = v37;
    v36 = v4;
    v37 = 3137224;
    return sub_1E5DD970B6B(a1, a2, a3, a4);
  }
}

