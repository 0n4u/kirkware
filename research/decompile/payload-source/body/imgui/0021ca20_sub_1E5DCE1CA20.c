// RVA 0x21ca20  size 1507 B  kind function
// class -
// symbol sub_1E5DCE1CA20  category imgui
// body is Hex-Rays output, unmodified: 0021ca20.c
// RVA 0x21CA20  EA 0x1E5DCE1CA20  size 1507
// name sub_1E5DCE1CA20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE1CA20(float *a1, int a2)
{
  int v2; // r14d
  int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned int v11; // edi
  float v12; // xmm6_4
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // r14d
  __int64 v17; // rax
  bool v18; // bl
  float v19; // xmm4_4
  float v20; // xmm1_4
  float v21; // xmm0_4
  float v22; // xmm5_4
  unsigned int v23; // r12d
  float v24; // xmm0_4
  float v25; // xmm7_4
  int v26; // r14d
  float v27; // xmm0_4
  bool v28; // zf
  int v29; // esi
  int v30; // ebx
  float v31; // xmm0_4
  void (__fastcall *v32)(_QWORD, _BYTE *); // rax
  void (__fastcall *v33)(_QWORD, _BYTE *); // rax
  void (__fastcall *v34)(_QWORD, _BYTE *); // rax
  void (__fastcall *v35)(_QWORD, _BYTE *); // rax
  __int64 v36; // [rsp+20h] [rbp-89h]
  __int64 v37; // [rsp+20h] [rbp-89h]
  __int64 v38; // [rsp+20h] [rbp-89h]
  __int64 v39; // [rsp+28h] [rbp-81h]
  __int64 v40; // [rsp+28h] [rbp-81h]
  __int64 v41; // [rsp+28h] [rbp-81h]
  __int64 v42; // [rsp+30h] [rbp-79h]
  __int64 v43; // [rsp+30h] [rbp-79h]
  unsigned __int8 v44[24]; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int8 v45[24]; // [rsp+58h] [rbp-51h] BYREF
  _BYTE v46[64]; // [rsp+70h] [rbp-39h] BYREF
  char v47; // [rsp+118h] [rbp+6Fh]
  int v48; // [rsp+118h] [rbp+6Fh]
  unsigned __int64 v49; // [rsp+120h] [rbp+77h] BYREF

  v47 = a2;
  v2 = a2 & 0x1800000;
  v4 = a2 & 0x700000;
  if ( (a2 & 0x700000) == 0 || !v2 )
  {
    v5 = qword_1E5DD3EA8C8;
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
    {
      v6 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v7 = sub_1E5DCDC6740("context", 0, *(_DWORD *)(*(_QWORD *)(v6 + 248) + 4LL * *(int *)(v6 + 240) - 4));
      v8 = v7;
      if ( *(_DWORD *)(*(_QWORD *)v6 + 16528LL) == v7 )
      {
        sub_1E5DCDDE8A0(v7, 11, (__int64)"context");
        v5 = qword_1E5DD3EA8C8;
      }
      v9 = *(int *)(v5 + 19168);
      if ( *(_DWORD *)(v5 + 19152) > (int)v9 && *(_DWORD *)(56 * v9 + *(_QWORD *)(v5 + 19160)) == v8 )
      {
        sub_1E5DCDC65B0((__int64)v44, 20, (int)"##Popup_%08x", v8);
        if ( sub_1E5DCDD0520(v44, nullptr, 67109185) )
        {
          v10 = qword_1E5DD3EA8C8;
          ++*(_WORD *)(qword_1E5DD3EA8C8 + 24162);
          v11 = *(_DWORD *)(v10 + 24044);
          if ( !v4 )
          {
            if ( sub_1E5DCE0C000("RGB", (v11 & 0x100000) != 0) )
              v11 = v11 & 0xFF8FFFFF | 0x100000;
            if ( sub_1E5DCE0C000("HSV", (v11 & 0x200000) != 0) )
              v11 = v11 & 0xFF8FFFFF | 0x200000;
            if ( sub_1E5DCE0C000("Hex", (v11 & 0x400000) != 0) )
              v11 = v11 & 0xFF8FFFFF | 0x400000;
          }
          if ( !v2 )
          {
            if ( !v4 )
              sub_1E5DCE0D050();
            if ( sub_1E5DCE0C000("0..255", (v11 & 0x800000) != 0) )
              v11 = v11 & 0xFE7FFFFF | 0x800000;
            if ( sub_1E5DCE0C000("0.00..1.00", HIBYTE(v11) & 1) )
              v11 = v11 & 0xFE7FFFFF | 0x1000000;
          }
          if ( !v4 || !v2 )
            sub_1E5DCE0D050();
          v49 = 3212836864LL;
          v12 = 0.0;
          if ( sub_1E5DCE09160("Copy as..", &v49, 0) )
            sub_1E5DCDD7E80("Copy");
          v13 = qword_1E5DD3EA8C8;
          if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
          {
            v14 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
            v15 = sub_1E5DCDC6740("Copy", 0, *(_DWORD *)(*(_QWORD *)(v14 + 248) + 4LL * *(int *)(v14 + 240) - 4));
            v16 = v15;
            if ( *(_DWORD *)(*(_QWORD *)v14 + 16528LL) == v15 )
            {
              sub_1E5DCDDE8A0(v15, 11, (__int64)"Copy");
              v13 = qword_1E5DD3EA8C8;
            }
            v17 = *(int *)(v13 + 19168);
            if ( *(_DWORD *)(v13 + 19152) > (int)v17 && *(_DWORD *)(56 * v17 + *(_QWORD *)(v13 + 19160)) == v16 )
            {
              sub_1E5DCDC65B0((__int64)v45, 20, (int)"##Popup_%08x", v16);
              v18 = sub_1E5DCDD0520(v45, nullptr, 67109185);
              if ( !v18 )
                sub_1E5DCDD8650();
            }
            else
            {
              *(_DWORD *)(v13 + 18936) = 0;
              v18 = 0;
            }
            if ( v18 )
            {
              v19 = *a1;
              v20 = 1.0;
              if ( *a1 >= 0.0 )
                v21 = fminf(1.0, v19);
              else
                v21 = 0.0;
              v22 = a1[1];
              v23 = (int)(float)((float)(v21 * 255.0) + 0.5);
              if ( v22 >= 0.0 )
                v24 = fminf(1.0, v22);
              else
                v24 = 0.0;
              v25 = a1[2];
              v26 = (int)(float)((float)(v24 * 255.0) + 0.5);
              if ( v25 >= 0.0 )
                v27 = fminf(1.0, v25);
              else
                v27 = 0.0;
              v28 = (v47 & 2) == 0;
              v48 = v47 & 2;
              v29 = (int)(float)((float)(v27 * 255.0) + 0.5);
              if ( v28 )
              {
                v31 = a1[3];
                if ( v31 >= 0.0 )
                  v12 = fminf(1.0, v31);
                v20 = a1[3];
                v30 = (int)(float)((float)(v12 * 255.0) + 0.5);
              }
              else
              {
                v30 = 255;
              }
              sub_1E5DCDC65B0((__int64)v46, 64, (int)"(%.3ff, %.3ff, %.3ff, %.3ff)", v19, v22, v25, v20);
              v49 = 0;
              if ( (unsigned __int8)sub_1E5DCE1D3C0(v46, 0, 0, &v49) )
              {
                v32 = *(void (__fastcall **)(_QWORD, _BYTE *))(qword_1E5DD3EA8C8 + 176);
                if ( v32 )
                  v32(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v46);
              }
              LODWORD(v42) = v30;
              LODWORD(v39) = v29;
              LODWORD(v36) = v26;
              sub_1E5DCDC65B0((__int64)v46, 64, (int)"(%d,%d,%d,%d)", v23, v36, v39, v42);
              v49 = 0;
              if ( (unsigned __int8)sub_1E5DCE1D3C0(v46, 0, 0, &v49) )
              {
                v33 = *(void (__fastcall **)(_QWORD, _BYTE *))(qword_1E5DD3EA8C8 + 176);
                if ( v33 )
                  v33(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v46);
              }
              LODWORD(v40) = v29;
              LODWORD(v37) = v26;
              sub_1E5DCDC65B0((__int64)v46, 64, (int)"#%02X%02X%02X", v23, v37, v40);
              v49 = 0;
              if ( (unsigned __int8)sub_1E5DCE1D3C0(v46, 0, 0, &v49) )
              {
                v34 = *(void (__fastcall **)(_QWORD, _BYTE *))(qword_1E5DD3EA8C8 + 176);
                if ( v34 )
                  v34(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v46);
              }
              if ( !v48 )
              {
                LODWORD(v43) = v30;
                LODWORD(v41) = v29;
                LODWORD(v38) = v26;
                sub_1E5DCDC65B0((__int64)v46, 64, (int)"#%02X%02X%02X%02X", v23, v38, v41, v43);
                v49 = 0;
                if ( (unsigned __int8)sub_1E5DCE1D3C0(v46, 0, 0, &v49) )
                {
                  v35 = *(void (__fastcall **)(_QWORD, _BYTE *))(qword_1E5DD3EA8C8 + 176);
                  if ( v35 )
                    v35(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v46);
                }
              }
              sub_1E5DCDD8650();
            }
          }
          else
          {
            *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
          }
          *(_DWORD *)(v10 + 24044) = v11;
          sub_1E5DCDD8650();
          --*(_WORD *)(v10 + 24162);
        }
        else
        {
          sub_1E5DCDD8650();
        }
      }
      else
      {
        *(_DWORD *)(v5 + 18936) = 0;
      }
    }
    else
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    }
  }
}

