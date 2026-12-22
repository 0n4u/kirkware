// RVA 0x9F780  EA 0x1E5DCC9F780  size 1235
// name sub_1E5DCC9F780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9F780(__int64 a1)
{
  _QWORD *v1; // rax
  char *v2; // rax
  unsigned __int8 *v3; // rcx
  signed __int64 v4; // rax
  unsigned __int8 v5; // dl
  int v6; // eax
  unsigned __int8 **v8; // [rsp+28h] [rbp-220h]
  __int64 v9; // [rsp+38h] [rbp-210h] BYREF
  __int128 *v10; // [rsp+40h] [rbp-208h]
  _Mtx_t v11[2]; // [rsp+48h] [rbp-200h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1F0h]
  __int64 v13; // [rsp+60h] [rbp-1E8h]
  __int64 v14; // [rsp+68h] [rbp-1E0h]
  __int64 v15; // [rsp+70h] [rbp-1D8h]
  __int64 v16; // [rsp+78h] [rbp-1D0h]
  __int64 v17; // [rsp+80h] [rbp-1C8h]
  __int64 v18; // [rsp+88h] [rbp-1C0h]
  __int64 v19; // [rsp+90h] [rbp-1B8h]
  __int64 v20; // [rsp+98h] [rbp-1B0h]
  _BYTE **v21; // [rsp+A0h] [rbp-1A8h]
  _BYTE **v22; // [rsp+A8h] [rbp-1A0h]
  __int64 v23; // [rsp+B0h] [rbp-198h]
  __int64 v24; // [rsp+B8h] [rbp-190h]
  __int64 v25; // [rsp+C0h] [rbp-188h]
  _QWORD v26[4]; // [rsp+C8h] [rbp-180h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-160h]
  __int64 v28; // [rsp+F0h] [rbp-158h]
  _BYTE **v29; // [rsp+F8h] [rbp-150h]
  _QWORD *v30; // [rsp+100h] [rbp-148h]
  __int64 v31; // [rsp+108h] [rbp-140h]
  _QWORD *v32; // [rsp+110h] [rbp-138h]
  __int64 v33; // [rsp+118h] [rbp-130h]
  __int64 v34; // [rsp+120h] [rbp-128h]
  __int64 v35; // [rsp+128h] [rbp-120h]
  __int64 v36; // [rsp+130h] [rbp-118h]
  __int64 v37; // [rsp+138h] [rbp-110h]
  __int64 v38; // [rsp+140h] [rbp-108h]
  __int64 v39; // [rsp+148h] [rbp-100h]
  _QWORD v40[2]; // [rsp+150h] [rbp-F8h] BYREF
  _QWORD v41[4]; // [rsp+160h] [rbp-E8h] BYREF
  _QWORD v42[4]; // [rsp+180h] [rbp-C8h] BYREF
  __int64 v43; // [rsp+1A0h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+1A8h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+1B0h] [rbp-98h] BYREF
  _BYTE v46[8]; // [rsp+1B8h] [rbp-90h] BYREF
  __int64 v47; // [rsp+1C0h] [rbp-88h] BYREF
  __int64 v48; // [rsp+1C8h] [rbp-80h] BYREF
  __int64 v49; // [rsp+1D0h] [rbp-78h] BYREF
  _BYTE v50[8]; // [rsp+1D8h] [rbp-70h] BYREF
  __int64 v51; // [rsp+1E0h] [rbp-68h] BYREF
  _BYTE v52[16]; // [rsp+1E8h] [rbp-60h] BYREF
  _BYTE v53[16]; // [rsp+1F8h] [rbp-50h] BYREF
  _BYTE v54[16]; // [rsp+210h] [rbp-38h] BYREF
  _BYTE v55[40]; // [rsp+220h] [rbp-28h] BYREF

  sub_1E5DCC52D50(v41, a1, 1u);
  sub_1E5DCC52D50(v42, a1, 2u);
  std::lock_guard<std::mutex>::lock_guard<std::mutex>(v11, dword_1E5DD2FAA80);
  v40[0] = v41;
  v40[1] = v42;
  v11[1] = (_Mtx_t)v40;
  qmemcpy(v52, v40, sizeof(v52));
  qmemcpy(v53, v52, sizeof(v53));
  v12 = *sub_1E5DCC0E870((__int64)&qword_1E5DD3D5F88, &v43);
  v14 = v12;
  v13 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
           &qword_1E5DD3D5F88,
           &v44);
  v15 = v13;
  qmemcpy(v54, v53, sizeof(v54));
  sub_1E5DCCCCDD0(&v9, v13, v14, v54);
  v1 = sub_1E5DCC0E870((__int64)&qword_1E5DD3D5F88, &v45);
  if ( !unknown_libname_63(&v9, v1) )
  {
    v16 = *sub_1E5DCC0E870((__int64)&qword_1E5DD3D5F88, &v51);
    v18 = v16;
    v17 = v9;
    v19 = v9;
    sub_1E5DCCCEA80(&qword_1E5DD3D5F88, v46, v9, v16);
    v10 = &xmmword_1E5DD76E4D0;
    v8 = (unsigned __int8 **)sub_1E5DCC0EAB0((__int64)&xmmword_1E5DD76E4D0);
    v20 = sub_1E5DCC0EAA0((__int64)v10);
    while ( v8 != (unsigned __int8 **)v20 )
    {
      v2 = (char *)sub_1E5DCC0F3C0(v41);
      v3 = *v8;
      v4 = v2 - (char *)*v8;
      while ( 1 )
      {
        v5 = *v3;
        if ( *v3 != v3[v4] )
          break;
        ++v3;
        if ( !v5 )
        {
          v6 = 0;
          goto LABEL_10;
        }
      }
      v6 = v5 < v3[v4] ? -1 : 1;
LABEL_10:
      if ( !v6 )
      {
        v21 = v8 + 5;
        v39 = sub_1E5DCCCEDB0(v8 + 5, 0);
        v22 = v8 + 5;
        v23 = sub_1E5DCCCEDB0(v8 + 5, 0);
        v24 = *sub_1E5DCC0E870(v23, &v47);
        v25 = v24;
        v37 = v24;
        v26[0] = v42;
        v26[1] = v26;
        v26[2] = v42;
        v32 = v42;
        v26[3] = v8 + 5;
        v27 = sub_1E5DCCCEDB0(v8 + 5, 0);
        v28 = *sub_1E5DCC0E870(v27, &v48);
        v33 = v28;
        v29 = v8 + 5;
        v30 = (_QWORD *)sub_1E5DCCCEDB0(v8 + 5, 0);
        v31 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
                 v30,
                 &v49);
        v34 = v31;
        v35 = *(_QWORD *)sub_1E5DCCCCEC0(v50, v31, v33, v32);
        v36 = v35;
        v38 = v35;
        sub_1E5DCCCEDC0(v39, v55, v35, v37);
      }
      v8 += 8;
    }
  }
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>(v11);
  sub_1E5DCC06530(v42);
  sub_1E5DCC06530(v41);
  return 0;
}

