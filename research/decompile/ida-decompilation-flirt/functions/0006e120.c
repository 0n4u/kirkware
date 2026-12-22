// RVA 0x6E120  EA 0x1E5DCC6E120  size 838
// name sub_1E5DCC6E120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6E120(__int64 a1)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int *v4; // rax
  const char *v5; // rax
  int v6; // eax
  int i; // [rsp+20h] [rbp-178h]
  int v8; // [rsp+24h] [rbp-174h]
  unsigned int v9; // [rsp+28h] [rbp-170h]
  __int64 **v10; // [rsp+30h] [rbp-168h]
  __int64 v11; // [rsp+38h] [rbp-160h] BYREF
  __int64 v12; // [rsp+40h] [rbp-158h] BYREF
  size_t v13[3]; // [rsp+48h] [rbp-150h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp-138h]
  __int64 **v15; // [rsp+68h] [rbp-130h]
  _QWORD *v16; // [rsp+70h] [rbp-128h]
  __int64 **v17; // [rsp+78h] [rbp-120h]
  double (__fastcall *v18)(_QWORD); // [rsp+80h] [rbp-118h]
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // [rsp+88h] [rbp-110h]
  __int64 (__fastcall *v20)(_QWORD, _QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp-108h]
  __int64 (__fastcall *v21)(_QWORD, _QWORD, _QWORD); // [rsp+98h] [rbp-100h]
  const void *v22; // [rsp+A0h] [rbp-F8h]
  _QWORD *v23; // [rsp+A8h] [rbp-F0h]
  _QWORD *v24; // [rsp+B0h] [rbp-E8h]
  __int64 (*v25)(__int64, const char *, ...); // [rsp+B8h] [rbp-E0h]
  double (__fastcall *v26)(_QWORD); // [rsp+C0h] [rbp-D8h]
  __int64 *v27; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 *v29; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-B8h] BYREF
  _QWORD v31[5]; // [rsp+E8h] [rbp-B0h] BYREF
  _BYTE v32[136]; // [rsp+110h] [rbp-88h] BYREF

  v13[1] = (size_t)qword_1E5DD3EA360;
  if ( !(unsigned int)qword_1E5DD3EA360(a1, 0, v32) )
    return 0;
  v13[2] = (size_t)qword_1E5DD3EA510;
  if ( !(unsigned int)qword_1E5DD3EA510(a1, "f", v32) )
    return 0;
  v2 = (__int64 *)sub_1E5DCC55920(a1, -1);
  v12 = sub_1E5DCC6BE80(v2);
  v11 = sub_1E5DCC57130(a1);
  sub_1E5DCC55E80(a1, 1u);
  v15 = sub_1E5DCC60130((__int64 **)&unk_1E5DD769550, &v27, &v11);
  v14 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          &unk_1E5DD769550,
          &v28);
  if ( unknown_libname_63(v15, v14) )
    return 0;
  v10 = (__int64 **)sub_1E5DCC79150(&unk_1E5DD769550, &v11);
  v17 = sub_1E5DCC60130(v10, &v29, &v12);
  v16 = std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,`anonymous namespace'::_Mutex_count_pair>>>>::_Unwrapped(
          v10,
          &v30);
  if ( unknown_libname_63(v17, v16) )
    return 0;
  v18 = qword_1E5DD3EA140;
  qword_1E5DD3EA140(a1);
  v8 = v3;
  v4 = (unsigned int *)sub_1E5DCC60280((__int64 *)v10, &v12);
  sub_1E5DCC55970(a1, *v4);
  for ( i = 1; i <= v8; ++i )
  {
    v19 = qword_1E5DD3EA168;
    qword_1E5DD3EA168(a1, (unsigned int)i);
  }
  sub_1E5DCC58280(1u);
  sub_1E5DCC79070(&unk_1E5DD3EA5A8, 0);
  v20 = qword_1E5DD3EA4B0;
  v9 = qword_1E5DD3EA4B0(a1, (unsigned int)v8, 0xFFFFFFFFLL, 0);
  sub_1E5DCC79060(&unk_1E5DD3EA5A8, 0);
  sub_1E5DCC58280(0);
  if ( v9 < 2 )
  {
    v26 = qword_1E5DD3EA140;
    qword_1E5DD3EA140(a1);
    return (unsigned int)(v6 - v8);
  }
  else
  {
    v13[0] = 0;
    v21 = qword_1E5DD3EA3B0;
    v22 = (const void *)qword_1E5DD3EA3B0(a1, 0xFFFFFFFFLL, v13);
    sub_1E5DCC55E80(a1, 1u);
    v25 = qword_1E5DD3EA218;
    v23 = sub_1E5DCC36C90(v31, v22, v13[0]);
    v24 = v23;
    v5 = (const char *)sub_1E5DCC0F3C0(v23);
    v25(a1, v5);
    sub_1E5DCC06530(v31);
    return 0;
  }
}

