// RVA 0xb16a0  size 1717 B  kind function
// class -
// symbol sub_1E5DCCB16A0  category unclassified
// body is Hex-Rays output, unmodified: 000b16a0.c
// RVA 0xB16A0  EA 0x1E5DCCB16A0  size 1717
// name sub_1E5DCCB16A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB16A0(__int64 a1)
{
  size_t v1; // rax
  _QWORD *v2; // rax
  int v3; // r9d
  __int64 v4; // rcx
  float *v5; // rax
  __int64 v6; // rcx
  float *v7; // rax
  float *v8; // rax
  float *v9; // rax
  float *v10; // rax
  float *v11; // rax
  float *v12; // rax
  float *v13; // rax
  __int64 v14; // r8
  float v16; // [rsp+40h] [rbp-1B8h]
  char v17; // [rsp+44h] [rbp-1B4h]
  unsigned __int8 v18; // [rsp+45h] [rbp-1B3h]
  float v19; // [rsp+48h] [rbp-1B0h]
  float v20; // [rsp+4Ch] [rbp-1ACh]
  float v21; // [rsp+50h] [rbp-1A8h] BYREF
  float v22; // [rsp+58h] [rbp-1A0h]
  float v23; // [rsp+5Ch] [rbp-19Ch]
  float v24; // [rsp+60h] [rbp-198h]
  __int64 *v25; // [rsp+68h] [rbp-190h]
  float v26; // [rsp+70h] [rbp-188h] BYREF
  float v27; // [rsp+74h] [rbp-184h]
  __int64 v28; // [rsp+78h] [rbp-180h]
  float v29[2]; // [rsp+80h] [rbp-178h] BYREF
  int v30; // [rsp+88h] [rbp-170h]
  int v31; // [rsp+8Ch] [rbp-16Ch]
  int v32; // [rsp+90h] [rbp-168h]
  int v33; // [rsp+94h] [rbp-164h]
  int v34; // [rsp+98h] [rbp-160h]
  int v35; // [rsp+9Ch] [rbp-15Ch]
  int v36; // [rsp+A0h] [rbp-158h]
  _QWORD *v37; // [rsp+A8h] [rbp-150h]
  _QWORD *v38; // [rsp+B0h] [rbp-148h]
  int v39; // [rsp+B8h] [rbp-140h]
  float v40; // [rsp+C0h] [rbp-138h] BYREF
  float *v41; // [rsp+C8h] [rbp-130h]
  float *v42; // [rsp+D0h] [rbp-128h]
  float *v43; // [rsp+D8h] [rbp-120h]
  float *v44; // [rsp+E0h] [rbp-118h]
  float v45; // [rsp+E8h] [rbp-110h] BYREF
  float *v46; // [rsp+F0h] [rbp-108h]
  float *v47; // [rsp+F8h] [rbp-100h]
  float *v48; // [rsp+100h] [rbp-F8h]
  _QWORD *v49; // [rsp+108h] [rbp-F0h]
  _QWORD *v50; // [rsp+110h] [rbp-E8h]
  float *v51; // [rsp+118h] [rbp-E0h]
  _QWORD *v52; // [rsp+120h] [rbp-D8h]
  float v53; // [rsp+128h] [rbp-D0h] BYREF
  float v54; // [rsp+130h] [rbp-C8h] BYREF
  float v55; // [rsp+138h] [rbp-C0h] BYREF
  float v56; // [rsp+140h] [rbp-B8h] BYREF
  float v57; // [rsp+148h] [rbp-B0h] BYREF
  float v58; // [rsp+150h] [rbp-A8h] BYREF
  float v59; // [rsp+158h] [rbp-A0h] BYREF
  float v60; // [rsp+160h] [rbp-98h] BYREF
  float v61; // [rsp+168h] [rbp-90h] BYREF
  float v62; // [rsp+170h] [rbp-88h] BYREF
  float v63; // [rsp+178h] [rbp-80h] BYREF
  float v64; // [rsp+180h] [rbp-78h] BYREF
  float v65; // [rsp+188h] [rbp-70h] BYREF
  float v66; // [rsp+190h] [rbp-68h] BYREF
  float v67; // [rsp+198h] [rbp-60h] BYREF
  float v68; // [rsp+1A0h] [rbp-58h] BYREF
  _QWORD v69[4]; // [rsp+1A8h] [rbp-50h] BYREF
  _BYTE v70[48]; // [rsp+1C8h] [rbp-30h] BYREF

  v39 = 0;
  v25 = (__int64 *)(a1 + 32);
  v20 = sub_1E5DCCA3600(*(float *)(a1 + 188), *(float *)&dword_1E5DD2FAA50);
  v19 = sub_1E5DCCA3600(*(float *)(a1 + 192), *(float *)&dword_1E5DD2FAA50);
  v17 = *(_BYTE *)(a1 + 160);
  v36 = *(_DWORD *)(a1 + 172);
  v16 = *(float *)&dword_1E5DD2FAA50;
  sub_1E5DCDD6F00(&v26);
  if ( v20 > 0.0 )
  {
    if ( v26 <= v20 )
      v22 = v26;
    else
      v22 = v20;
    v20 = v22;
  }
  if ( v19 > 0.0 )
  {
    if ( v27 <= v19 )
      v23 = v27;
    else
      v23 = v19;
    v19 = v23;
  }
  sub_1E5DCC3E330(&v40, v20, v19);
  v1 = sub_1E5DCC0F360(v25, (__int64)byte_1E5DD263FF8, 0);
  sub_1E5DCC36AE0(v25, v69, 0, v1);
  if ( asio::detail::timer_queue_struct_asio::detail::chrono_time_traits_struct_std::chrono::steady_clock_struct_asio::wait_traits_struct_std::chrono::steady_clock___::vfunc1((__int64)v69) )
    v38 = sub_1E5DCC0F3C0(v25);
  else
    v38 = sub_1E5DCC0F3C0(v69);
  v37 = v38;
  v2 = sub_1E5DCC0F3C0(v25);
  sub_1E5DCDCDBE0(v2, &v40, 0, 132);
  sub_1E5DCDD3590(&v21);
  sub_1E5DCDD3730(v29);
  LOBYTE(v3) = 1;
  sub_1E5DCDCD5F0((unsigned int)&v45, (_DWORD)v37, 0, v3, -1082130432);
  v28 = sub_1E5DCDD3920();
  v30 = *(_DWORD *)(sub_1E5DCDC7770(v4) + 44);
  v31 = sub_1E5DCDC7780(6);
  v41 = sub_1E5DCC93450(&v53, &v21, v29);
  v5 = sub_1E5DCC3E330(&v54, 0.0, 6.0 * v16);
  v42 = sub_1E5DCC93450(&v55, &v21, v5);
  sub_1E5DCDF9FB0(v28, (_DWORD)v42, (_DWORD)v41, v31, v30, 0);
  if ( v17 )
  {
    v32 = *(_DWORD *)(sub_1E5DCDC7770(v6) + 44);
    v33 = sub_1E5DCDC7780(9);
    v43 = sub_1E5DCC93450(&v56, &v21, v29);
    v7 = sub_1E5DCC3E330(&v57, 0.0, 6.0 * v16);
    v44 = sub_1E5DCC93450(&v58, &v21, v7);
    sub_1E5DCDF9EB0(v28, (_DWORD)v44, (_DWORD)v43, v33, v32, 0, 1065353216);
  }
  v34 = sub_1E5DCDC7780(6);
  v8 = sub_1E5DCC3E330(&v59, (float)(13.0 * v16) + v45, 6.0 * v16);
  v46 = sub_1E5DCC93450(&v60, &v21, v8);
  v9 = sub_1E5DCC3E330(&v61, 13.0 * v16, 6.0 * v16);
  v47 = sub_1E5DCC93450(&v62, &v21, v9);
  sub_1E5DCDF9D50(v28, (_DWORD)v47, (_DWORD)v46, v34, 1065353216);
  v35 = sub_1E5DCDC7780(1);
  v10 = sub_1E5DCC3E330(&v63, 13.0 * v16, 0.0);
  v48 = sub_1E5DCC93450(&v64, &v21, v10);
  sub_1E5DCDFBD20(v28, (_DWORD)v48, v35, (_DWORD)v37, 0);
  v11 = sub_1E5DCC3E330(&v65, 10.0 * v16, 7.0 * v16);
  sub_1E5DCDC7AC0(2, v11);
  v12 = sub_1E5DCC3E330(&v66, 8.0 * v16, 8.0 * v16);
  sub_1E5DCDC7AC0(14, v12);
  v24 = 13.0 * v16;
  v13 = sub_1E5DCC3E330(&v67, 0.0, 13.0 * v16);
  sub_1E5DCDD69F0(v13);
  v51 = sub_1E5DCC3E330(&v68, v29[0], v29[1] - v24);
  v49 = (_QWORD *)sub_1E5DCC0E560((__int64)v70, v25, (__int64)"##content");
  v50 = v49;
  v52 = sub_1E5DCC0F3C0(v49);
  LOBYTE(v14) = 1;
  v18 = sub_1E5DCDCDBE0(v52, v51, v14, v36 & 0x10 | 0x88u);
  std::string::_string(v70);
  std::string::_string(v69);
  return v18;
}

