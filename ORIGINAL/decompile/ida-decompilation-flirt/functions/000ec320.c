// RVA 0xEC320  EA 0x1E5DCCEC320  size 484
// name sub_1E5DCCEC320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCEC320(_QWORD *a1)
{
  _QWORD *v2; // [rsp+20h] [rbp-B8h]
  void *lpMem; // [rsp+28h] [rbp-B0h]
  __int64 v4; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD *v5; // [rsp+38h] [rbp-A0h]
  _QWORD *v6; // [rsp+40h] [rbp-98h]
  __int64 v7; // [rsp+48h] [rbp-90h]
  _QWORD *v8; // [rsp+50h] [rbp-88h] BYREF
  __int64 v9; // [rsp+58h] [rbp-80h]
  __int64 v10; // [rsp+60h] [rbp-78h]
  __int64 v11; // [rsp+68h] [rbp-70h]
  __int64 v12; // [rsp+70h] [rbp-68h]
  __int64 v13; // [rsp+78h] [rbp-60h]
  void *v14; // [rsp+80h] [rbp-58h]
  void *v15; // [rsp+88h] [rbp-50h]
  __int64 v16; // [rsp+90h] [rbp-48h] BYREF
  __int64 v17; // [rsp+98h] [rbp-40h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v19; // [rsp+A8h] [rbp-30h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-28h] BYREF
  _BYTE v21[8]; // [rsp+B8h] [rbp-20h] BYREF
  _BYTE v22[24]; // [rsp+C0h] [rbp-18h] BYREF

  *a1 = &Interstellar::IOT::LSocket::`vftable';
  v4 = sub_1E5DCC57130(a1[264]);
  v6 = sub_1E5DCC60C00(qword_1E5DD769790, &v16, (unsigned __int8 *)&v4);
  v5 = sub_1E5DCC0E870((__int64)qword_1E5DD769790, &v17);
  if ( !unknown_libname_63(v6, v5) )
  {
    v2 = (_QWORD *)sub_1E5DCD01FD0(qword_1E5DD769790, &v4);
    v7 = *sub_1E5DCC0E870((__int64)v2, &v18);
    v12 = v7;
    v8 = a1;
    v9 = *sub_1E5DCC0E870((__int64)v2, &v19);
    v10 = *std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
             v2,
             &v20);
    v11 = *(_QWORD *)sub_1E5DCCFF7E0(v21, v10, v9, &v8);
    v13 = v11;
    sub_1E5DCD020E0(v2, v22, v11, v12);
  }
  lpMem = (void *)a1[265];
  if ( lpMem )
  {
    sub_1E5DCD4C2D0(lpMem);
    j_j_j__free_base(lpMem);
    v14 = lpMem;
    v15 = lpMem;
  }
  else
  {
    v15 = nullptr;
  }
  a1[265] = 0;
  return sub_1E5DCCE7D80((__int64)a1);
}

