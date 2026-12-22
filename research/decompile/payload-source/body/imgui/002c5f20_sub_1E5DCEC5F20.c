// RVA 0x2c5f20  size 1227 B  kind function
// class -
// symbol sub_1E5DCEC5F20  category imgui
// body is Hex-Rays output, unmodified: 002c5f20.c
// RVA 0x2C5F20  EA 0x1E5DCEC5F20  size 1227
// name sub_1E5DCEC5F20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEC5F20(__int64 a1)
{
  bool v1; // si
  __int64 v2; // rcx
  __m128 v3; // xmm2
  __int64 v4; // rax
  __m128 v5; // xmm1
  __int128 *v6; // rax
  __int128 *v7; // rcx
  unsigned __int64 v8; // rbx
  signed __int64 v9; // rdx
  char v10; // al
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void *v13; // rcx
  _QWORD *v14; // rdi
  void *v15; // rbx
  _QWORD *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rsi
  __int64 v25; // rbx
  unsigned int v26; // eax
  unsigned int v27; // edi
  __int64 v28; // rdi
  __int64 v29; // rbx
  unsigned int v30; // eax
  unsigned int v31; // esi
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  char *v34; // rbx
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  LPVOID lpMem[3]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v38; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-18h]
  unsigned __int64 v40; // [rsp+60h] [rbp-10h]
  __int64 v41; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v42; // [rsp+A8h] [rbp+38h] BYREF

  v41 = a1;
  v1 = 0;
  v38 = 0;
  v39 = 4;
  v40 = 15;
  strcpy((char *)&v38, "none");
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v3 = (__m128)*(unsigned int *)(v2 + 40);
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  if ( *(_QWORD *)(v2 + 424) || (v4 = 596, *(_QWORD *)(qword_1E5DD3EA8C8 + 19944)) )
    v4 = 548;
  v5 = (__m128)*(unsigned int *)(v2 + v4);
  v5.m128_f32[0] = v5.m128_f32[0] - *(float *)(v2 + 260);
  sub_1E5DCE93ED0("executor", _mm_unpacklo_ps(v3, v5).m128_i64[0], 0, (const void **)&v38);
  v41 = -1431655765 * (unsigned int)(((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  v42 = 0;
  sub_1E5DCE57250(0xAAAAAAAAAAAAAAABuLL, (char *)&v38, (signed int *)&v42, (int *)&v41);
  if ( v39 > 0x1FFFD )
  {
    v39 = 131069;
    v6 = &v38;
    if ( v40 > 0xF )
      v6 = (__int128 *)v38;
    *((_BYTE *)v6 + 131069) = 0;
  }
  v7 = &v38;
  v8 = v40;
  if ( v40 > 0xF )
    v7 = (__int128 *)v38;
  v9 = &unk_1E5DD3EA940 - (_UNKNOWN *)v7;
  do
  {
    v10 = *(_BYTE *)v7;
    *((_BYTE *)v7 + v9) = *(_BYTE *)v7;
    v7 = (__int128 *)((char *)v7 + 1);
  }
  while ( v10 );
  if ( !byte_1E5DD76C534 )
  {
    v41 = 0;
    sub_1E5DCE5EF40((__int64)v7, v9, (float *)&v41);
    v8 = v40;
  }
  if ( HIBYTE(word_1E5DD769EDC) )
  {
    *(_OWORD *)lpMem = 0;
    v11 = (_QWORD *)sub_1E5DD09BEE4(72);
    *v11 = v11;
    v11[1] = v11;
    v11[2] = v11;
    *((_WORD *)v11 + 12) = 257;
    lpMem[0] = v11;
    sub_1E5DCE84350(v12, lpMem);
    v13 = lpMem[0];
    v14 = *((_QWORD **)lpMem[0] + 1);
    if ( !*((_BYTE *)v14 + 25) )
    {
      do
      {
        sub_1E5DCC633E0((__int64)lpMem, (__int64)lpMem, v14[2]);
        v15 = v14;
        v16 = v14;
        v14 = (_QWORD *)*v14;
        std::string::_Tidy_deallocate((__int64)(v16 + 5));
        operator_delete(v15);
      }
      while ( !*((_BYTE *)v14 + 25) );
      v13 = lpMem[0];
    }
    operator_delete(v13);
    v8 = v40;
  }
  if ( sub_1E5DCDD4530(1) )
    v1 = sub_1E5DCDD3420(1);
  if ( v8 > 0xF )
  {
    v17 = (void *)v38;
    if ( v8 + 1 >= 0x1000 )
    {
      v17 = *(void **)(v38 - 8);
      if ( (unsigned __int64)(v38 - (_QWORD)v17 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v17);
  }
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v19, v18, v20);
  sub_1E5DCDCDC50(v22, v21, v23);
  if ( v1 )
  {
    v24 = qword_1E5DD3EA8C8;
    v25 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
    v26 = sub_1E5DCDC6740(
            "TextEditorContextMenu",
            0,
            *(_DWORD *)(*(_QWORD *)(v25 + 248) + 4LL * *(int *)(v25 + 240) - 4));
    v27 = v26;
    if ( *(_DWORD *)(*(_QWORD *)v25 + 16528LL) == v26 )
      sub_1E5DCDDE8A0(v26, 11, (__int64)"TextEditorContextMenu");
    if ( (*(_BYTE *)(v24 + 24564) & 4) != 0 )
      sub_1E5DCDDE510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n", "TextEditorContextMenu", v27);
    sub_1E5DCDD7EE0(v27, 0);
  }
  *(float *)&v41 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v41 + 1) = *(float *)&dword_1E5DD2FAA50 * 8.0;
  sub_1E5DCDC7AC0(2, &v41);
  *(float *)&v41 = *(float *)&dword_1E5DD2FAA50 * 8.0;
  *((float *)&v41 + 1) = *(float *)&dword_1E5DD2FAA50 * 8.0;
  sub_1E5DCDC7AC0(14, &v41);
  v28 = qword_1E5DD3EA8C8;
  *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) |= 2u;
  *(float *)(v28 + 18968) = *(float *)&dword_1E5DD2FAA50 * 280.0;
  *(_DWORD *)(v28 + 18972) = 0;
  *(_DWORD *)(v28 + 18944) = 1;
  if ( *(_DWORD *)(v28 + 19152) <= *(_DWORD *)(v28 + 19168) )
    goto LABEL_45;
  v29 = *(_QWORD *)(v28 + 16456);
  v30 = sub_1E5DCDC6740("TextEditorContextMenu", 0, *(_DWORD *)(*(_QWORD *)(v29 + 248) + 4LL * *(int *)(v29 + 240) - 4));
  v31 = v30;
  if ( *(_DWORD *)(*(_QWORD *)v29 + 16528LL) == v30 )
  {
    sub_1E5DCDDE8A0(v30, 11, (__int64)"TextEditorContextMenu");
    v28 = qword_1E5DD3EA8C8;
  }
  v32 = *(int *)(v28 + 19168);
  if ( *(_DWORD *)(v28 + 19152) > (int)v32 && *(_DWORD *)(56 * v32 + *(_QWORD *)(v28 + 19160)) == v31 )
  {
    sub_1E5DCDC65B0((__int64)lpMem, 20, (int)"##Popup_%08x", v31);
    if ( sub_1E5DCDD0520((unsigned __int8 *)lpMem, nullptr, 67109185) )
    {
      v34 = "open in a separate window";
      if ( byte_1E5DD76C534 )
        v34 = "close separate window";
      if ( sub_1E5DCE1E700("format document", v33, "Ctrl+Shift+F") )
        sub_1E5DCE62140(v36);
      if ( sub_1E5DCE1E700((unsigned __int8 *)v34, v35, nullptr) )
        byte_1E5DD76C534 = byte_1E5DD76C534 == 0;
    }
    sub_1E5DCDD8650();
  }
  else
  {
LABEL_45:
    *(_DWORD *)(v28 + 18936) = 0;
  }
  sub_1E5DCDC7B50(2);
}

