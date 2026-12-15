// RVA 0x5375a0  size 1440 B  kind function
// class -
// symbol sub_1E5DD1375A0  category unclassified
// body is Hex-Rays output, unmodified: 005375a0.c
// RVA 0x5375A0  EA 0x1E5DD1375A0  size 1440
// name sub_1E5DD1375A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1375A0(__int64 a1, int a2, int a3, int a4)
{
  int v4; // r10d
  int v6; // r12d
  unsigned __int64 v8; // rdi
  unsigned __int16 *v9; // rsi
  unsigned __int64 i; // rbx
  int v12; // ecx
  unsigned __int64 v13; // rdi
  unsigned __int16 *v14; // rsi
  unsigned __int64 j; // rbx
  int v16; // ecx
  __int16 *v17; // r14
  unsigned __int64 v18; // rdi
  __int16 *v19; // rsi
  unsigned __int64 k; // rbx
  _WORD *v21; // rsi
  __int64 v22; // rcx
  char v23; // al
  int v24; // ebx
  unsigned int v25; // edi
  bool v26; // zf
  __int64 v27; // rax
  void *v28; // rax
  char v29[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v30; // [rsp+24h] [rbp-DCh]
  int v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+38h] [rbp-C8h]
  int v34; // [rsp+3Ch] [rbp-C4h]
  int v35; // [rsp+40h] [rbp-C0h]
  int v36; // [rsp+44h] [rbp-BCh]
  int v37; // [rsp+48h] [rbp-B8h]
  int v38; // [rsp+4Ch] [rbp-B4h]
  int v39; // [rsp+50h] [rbp-B0h]
  int v40; // [rsp+54h] [rbp-ACh]
  int v41; // [rsp+58h] [rbp-A8h]
  int v42; // [rsp+5Ch] [rbp-A4h]
  int v43; // [rsp+60h] [rbp-A0h]
  int v44; // [rsp+64h] [rbp-9Ch]
  int v45; // [rsp+68h] [rbp-98h]
  int v46; // [rsp+6Ch] [rbp-94h]
  int v47; // [rsp+70h] [rbp-90h]
  int v48; // [rsp+74h] [rbp-8Ch]
  int v49; // [rsp+78h] [rbp-88h]
  int v50; // [rsp+7Ch] [rbp-84h]
  int v51; // [rsp+80h] [rbp-80h]
  int v52; // [rsp+84h] [rbp-7Ch]
  int v53; // [rsp+88h] [rbp-78h]
  int v54; // [rsp+8Ch] [rbp-74h]
  int v55; // [rsp+90h] [rbp-70h]
  int v56; // [rsp+94h] [rbp-6Ch]
  int v57; // [rsp+98h] [rbp-68h]
  int v58; // [rsp+9Ch] [rbp-64h]
  int v59; // [rsp+A0h] [rbp-60h]
  int v60; // [rsp+A4h] [rbp-5Ch]
  int v61; // [rsp+A8h] [rbp-58h]
  int v62; // [rsp+ACh] [rbp-54h]
  int v63; // [rsp+B0h] [rbp-50h]
  int v64; // [rsp+B4h] [rbp-4Ch]
  int v65; // [rsp+B8h] [rbp-48h]
  int v66; // [rsp+BCh] [rbp-44h]
  int v67; // [rsp+C0h] [rbp-40h]
  int v68; // [rsp+C4h] [rbp-3Ch]
  int v69; // [rsp+C8h] [rbp-38h]
  int v70; // [rsp+CCh] [rbp-34h]
  int v71; // [rsp+D0h] [rbp-30h]
  int v72; // [rsp+D4h] [rbp-2Ch]
  int v73; // [rsp+D8h] [rbp-28h]
  int v74; // [rsp+DCh] [rbp-24h]
  int v75; // [rsp+E0h] [rbp-20h]
  int v76; // [rsp+E4h] [rbp-1Ch]
  int v77; // [rsp+E8h] [rbp-18h]
  int v78; // [rsp+ECh] [rbp-14h]
  int v79; // [rsp+F0h] [rbp-10h]
  int v80; // [rsp+F4h] [rbp-Ch]
  int v81; // [rsp+F8h] [rbp-8h]
  int v82; // [rsp+FCh] [rbp-4h]
  int v83; // [rsp+100h] [rbp+0h]
  int v84; // [rsp+104h] [rbp+4h]
  int v85; // [rsp+108h] [rbp+8h]
  int v86; // [rsp+10Ch] [rbp+Ch]
  int v87; // [rsp+110h] [rbp+10h]
  int v88; // [rsp+114h] [rbp+14h]
  int v89; // [rsp+118h] [rbp+18h]
  int v90; // [rsp+11Ch] [rbp+1Ch]
  int v91; // [rsp+120h] [rbp+20h]
  int v92; // [rsp+124h] [rbp+24h]
  __int64 v93; // [rsp+128h] [rbp+28h]

  v4 = 0;
  v31 = a4;
  v30 = a3;
  v6 = a3;
  v8 = 0;
  v9 = word_1E5DD21817C;
  do
  {
    for ( i = 0; i < v8; ++i )
    {
      if ( *v9 == word_1E5DD21817C[i] )
      {
        sub_1E5DCDC4410((int)" entry(%04x,%zu) is duplicated at %zu\n", *v9, i, v8);
        v4 = -1;
      }
    }
    v9 = &word_1E5DD21817C[++v8];
  }
  while ( *v9 );
  if ( v4 )
  {
    sub_1E5DCDC4410((int)"ssl_preset_suiteb_sig_algs has duplicated entries\n");
    return 4294967186LL;
  }
  v12 = 0;
  v13 = 0;
  v14 = word_1E5DD218168;
  do
  {
    for ( j = 0; j < v13; ++j )
    {
      if ( *v14 == word_1E5DD218168[j] )
      {
        sub_1E5DCDC4410((int)" entry(%04x,%zu) is duplicated at %zu\n", *v14, j, v13);
        v12 = -1;
      }
    }
    v14 = &word_1E5DD218168[++v13];
  }
  while ( *v14 );
  if ( v12 )
  {
    sub_1E5DCDC4410((int)"ssl_preset_default_sig_algs has duplicated entries\n");
    return 4294967186LL;
  }
  v16 = 0;
  v17 = word_1E5DD2F9E3C;
  v18 = 0;
  if ( word_1E5DD2F9E3C[0] )
  {
    v19 = word_1E5DD2F9E3C;
    do
    {
      for ( k = 0; k < v18; ++k )
      {
        if ( *v19 == word_1E5DD2F9E3C[k] )
        {
          sub_1E5DCDC4410((int)" entry(%04x,%zu) is duplicated at %zu\n", (unsigned __int16)*v19, k, v18);
          v16 = -1;
        }
      }
      v19 = &word_1E5DD2F9E3C[++v18];
    }
    while ( *v19 );
    if ( v16 )
    {
      sub_1E5DCDC4410((int)"ssl_tls12_preset_suiteb_sig_algs has duplicated entries\n");
      return 4294967186LL;
    }
  }
  v21 = &unk_1E5DD2F9E28;
  if ( (unsigned int)sub_1E5DD13CBA0(&unk_1E5DD2F9E28) )
  {
    sub_1E5DCDC4410((int)"ssl_tls12_preset_default_sig_algs has duplicated entries\n");
    return 4294967186LL;
  }
  *(_BYTE *)(a1 + 8) = a2;
  *(_BYTE *)(a1 + 9) = v6;
  if ( !a2 )
  {
    v23 = *(_BYTE *)(a1 + 17);
    *(_BYTE *)(a1 + 10) = 2;
    *(_BYTE *)(a1 + 17) = v23 & 0xFC | 1;
  }
  *(_WORD *)(a1 + 13) = 257;
  *(_QWORD *)(a1 + 144) = sub_1E5DD13CC30;
  v24 = 1;
  *(_BYTE *)(a1 + 15) = 1;
  *(_QWORD *)(a1 + 152) = sub_1E5DD13CC30;
  *(_WORD *)(a1 + 20) = 1;
  *(_DWORD *)(a1 + 340) = 1000;
  *(_DWORD *)(a1 + 344) = 60000;
  *(_DWORD *)(a1 + 348) = 16;
  *(_WORD *)(a1 + 352) = 0;
  *(_DWORD *)(a1 + 354) = -1;
  *(_WORD *)(a1 + 358) = -1;
  if ( a2 == 1 )
  {
    v32 = -1;
    v33 = -1562767415;
    v34 = 885155873;
    v35 = -1956460860;
    v36 = -786637696;
    v37 = 139330089;
    v38 = 1959552906;
    v39 = -1497494782;
    v40 = 580588347;
    v41 = 2030586449;
    v42 = -586926962;
    v43 = -1290168849;
    v44 = 457390797;
    v45 = 1829382960;
    v46 = 924082162;
    v47 = 1832247631;
    v48 = 1170362733;
    v49 = 1991607780;
    v50 = -964796830;
    v51 = -381530892;
    v52 = 1810708390;
    v53 = -1235419381;
    v54 = -306772236;
    v55 = -76859154;
    v56 = -1516271270;
    v57 = 287612846;
    v58 = -434156676;
    v59 = 1365649481;
    v60 = 1029432556;
    v61 = -1199832894;
    v62 = 96428961;
    v63 = 910744216;
    v64 = -1697426148;
    v65 = -1472260503;
    v66 = 1607410941;
    v67 = 593323395;
    v68 = -1767005220;
    v69 = 1458790940;
    v70 = -1152219872;
    v71 = 120182174;
    v72 = 1838585456;
    v73 = 1312099431;
    v74 = 77118538;
    v75 = 141325553;
    v76 = 2082543818;
    v77 = 1180602418;
    v78 = 1003370030;
    v79 = 746036963;
    v80 = 59117080;
    v81 = -1568462949;
    v82 = -1885206548;
    v83 = -262289995;
    v84 = -917353361;
    v85 = -154457122;
    v86 = 404183189;
    v87 = 2085197113;
    v88 = -445999638;
    v89 = 405197333;
    v90 = 268827288;
    v91 = 1519284757;
    v92 = 1756015754;
    v93 = -1;
    v29[0] = 2;
    sub_1E5DD107710(a1 + 264);
    sub_1E5DD107710(a1 + 280);
    v25 = sub_1E5DD10A950((_QWORD *)(a1 + 264), (__int64)&v32, 0x100u);
    if ( v25 || (v25 = sub_1E5DD10A950((_QWORD *)(a1 + 280), (__int64)v29, 1u)) != 0 )
    {
      sub_1E5DD107710(a1 + 264);
      sub_1E5DD107710(a1 + 280);
      return v25;
    }
    v6 = v30;
  }
  *(_WORD *)(a1 + 18) = 1;
  *(_DWORD *)(a1 + 32) = 7;
  *(_DWORD *)(a1 + 4) = 771;
  v26 = v31 == 2;
  *(_DWORD *)a1 = (v6 != 1) + 771;
  if ( v26 )
  {
    *(_QWORD *)(a1 + 24) = &unk_1E5DD218158;
    *(_QWORD *)(a1 + 200) = &unk_1E5DD223E18;
    if ( v6 != 1 )
      v17 = word_1E5DD21817C;
    v28 = &unk_1E5DD218184;
    *(_QWORD *)(a1 + 240) = v17;
  }
  else
  {
    v27 = sub_1E5DD145F20(v22);
    v26 = *(_DWORD *)(a1 + 4) == 771;
    *(_QWORD *)(a1 + 24) = v27;
    *(_QWORD *)(a1 + 200) = &unk_1E5DD223DF8;
    if ( !v26 || *(_DWORD *)a1 != 771 )
      v24 = 0;
    if ( !v24 )
      v21 = word_1E5DD218168;
    v28 = &unk_1E5DD218138;
    *(_QWORD *)(a1 + 240) = v21;
    *(_DWORD *)(a1 + 364) = 1024;
  }
  *(_QWORD *)(a1 + 248) = 0;
  *(_QWORD *)(a1 + 256) = v28;
  return 0;
}

