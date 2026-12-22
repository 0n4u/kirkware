// RVA 0x6F0F0  EA 0x1E5DCC6F0F0  size 882
// name sub_1E5DCC6F0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6F0F0(__int64 a1)
{
  int v2; // eax
  unsigned int *v3; // rax
  const char *v4; // rax
  int v5; // eax
  int i; // [rsp+20h] [rbp-188h]
  int v7; // [rsp+24h] [rbp-184h]
  unsigned int v8; // [rsp+28h] [rbp-180h]
  __int64 **v9; // [rsp+30h] [rbp-178h]
  __int64 v10; // [rsp+38h] [rbp-170h] BYREF
  __int64 v11; // [rsp+40h] [rbp-168h] BYREF
  size_t v12[3]; // [rsp+48h] [rbp-160h] BYREF
  _QWORD *v13; // [rsp+60h] [rbp-148h]
  __int64 v14; // [rsp+68h] [rbp-140h]
  _QWORD *v15; // [rsp+70h] [rbp-138h]
  __int64 **v16; // [rsp+78h] [rbp-130h]
  _QWORD *v17; // [rsp+80h] [rbp-128h]
  __int64 **v18; // [rsp+88h] [rbp-120h]
  double (__fastcall *v19)(_QWORD); // [rsp+90h] [rbp-118h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD); // [rsp+98h] [rbp-110h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+A0h] [rbp-108h]
  __int64 (__fastcall *v22)(_QWORD, _QWORD, _QWORD); // [rsp+A8h] [rbp-100h]
  const void *v23; // [rsp+B0h] [rbp-F8h]
  _QWORD *v24; // [rsp+B8h] [rbp-F0h]
  _QWORD *v25; // [rsp+C0h] [rbp-E8h]
  __int64 (*v26)(__int64, const char *, ...); // [rsp+C8h] [rbp-E0h]
  double (__fastcall *v27)(_QWORD); // [rsp+D0h] [rbp-D8h]
  __int64 *v28; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 *v30; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-B8h] BYREF
  _QWORD v32[5]; // [rsp+F8h] [rbp-B0h] BYREF
  _BYTE v33[136]; // [rsp+120h] [rbp-88h] BYREF

  v12[1] = (size_t)qword_1E5DD3EA360;
  if ( !(unsigned int)qword_1E5DD3EA360(a1, 0, v33) )
    return 0;
  v12[2] = (size_t)qword_1E5DD3EA510;
  if ( !(unsigned int)qword_1E5DD3EA510(a1, "f", v33) )
    return 0;
  v13 = (_QWORD *)sub_1E5DCC55920(a1, -1);
  v14 = *v13 & 0x7FFFFFFFFFFFLL;
  v11 = *(_QWORD *)(v14 + 40);
  v10 = sub_1E5DCC57130(a1);
  sub_1E5DCC55E80(a1, 1u);
  v16 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769560, &v28, &v10);
  v15 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          &unk_1E5DD769560,
          &v29);
  if ( unknown_libname_63(v16, v15) )
    return 0;
  v9 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769560, &v10);
  v18 = sub_1E5DCC60130(v9, &v30, &v11);
  v17 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          v9,
          &v31);
  if ( unknown_libname_63(v18, v17) )
    return 0;
  v19 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v7 = v2;
  v3 = (unsigned int *)sub_1E5DCC60280((__int64 *)v9, &v11);
  sub_1E5DCC55970(a1, *v3);
  for ( i = 1; i <= v7; ++i )
  {
    v20 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(a1, (unsigned int)i);
  }
  sub_1E5DCC58280(1u);
  sub_1E5DCC79070(&unk_1E5DD3EA5A8, 0);
  v21 = qword_1E5DD3EA4B0;
  v8 = qword_1E5DD3EA4B0(a1, (unsigned int)v7, 0xFFFFFFFFLL, 0);
  sub_1E5DCC79060(&unk_1E5DD3EA5A8, 0);
  sub_1E5DCC58280(0);
  if ( v8 < 2 )
  {
    v27 = qword_1E5DD3EA140;
    qword_1E5DD3EA140(a1);
    return (unsigned int)(v5 - v7);
  }
  else
  {
    v12[0] = 0;
    v22 = qword_1E5DD3EA3B0;
    v23 = (const void *)qword_1E5DD3EA3B0(a1, 0xFFFFFFFFLL, v12);
    sub_1E5DCC55E80(a1, 1u);
    v26 = qword_1E5DD3EA218;
    v24 = sub_1E5DCC36C90(v32, v23, v12[0]);
    v25 = v24;
    v4 = (const char *)sub_1E5DCC0F3C0(v24);
    v26(a1, v4);
    sub_1E5DCC06530(v32);
    return 0;
  }
}

