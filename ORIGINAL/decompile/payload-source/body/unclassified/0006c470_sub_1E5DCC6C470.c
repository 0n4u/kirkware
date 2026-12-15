// RVA 0x6c470  size 1297 B  kind function
// class -
// symbol sub_1E5DCC6C470  category unclassified
// body is Hex-Rays output, unmodified: 0006c470.c
// RVA 0x6C470  EA 0x1E5DCC6C470  size 1297
// name sub_1E5DCC6C470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC6C470(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v3; // eax
  const char *v4; // rax
  unsigned __int8 j; // [rsp+20h] [rbp-158h]
  unsigned __int8 k; // [rsp+21h] [rbp-157h]
  unsigned __int8 i; // [rsp+22h] [rbp-156h]
  __int64 v8; // [rsp+28h] [rbp-150h]
  unsigned int v9; // [rsp+30h] [rbp-148h]
  __int64 v10; // [rsp+38h] [rbp-140h]
  __int64 v11; // [rsp+40h] [rbp-138h]
  __int64 v12; // [rsp+48h] [rbp-130h]
  __int64 v13; // [rsp+50h] [rbp-128h]
  const void *v14; // [rsp+88h] [rbp-F0h]
  __int64 (__fastcall *v15)(__int64, _QWORD); // [rsp+E0h] [rbp-98h]
  _BYTE *v16; // [rsp+F8h] [rbp-80h]
  void **v17; // [rsp+100h] [rbp-78h]
  _QWORD *v18; // [rsp+110h] [rbp-68h]
  __int64 (*v19)(__int64, const char *, ...); // [rsp+118h] [rbp-60h]
  _BYTE v20[32]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE v21[56]; // [rsp+140h] [rbp-38h] BYREF

  if ( sub_1E5DCC55B50(a1, 1u, 7) )
  {
    v12 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
    v9 = *(_DWORD *)(v12 + 0x18);
    v14 = (const void *)qword_1E5DD3EA490(a1, 1);
    qmemcpy((void *)((__int64 (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA408)(a1, v9), v14, v9);
    v1 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
    *(_BYTE *)(v1 + 10) = *(_BYTE *)(v12 + 10);
    *(_BYTE *)(v1 + 11) = *(_BYTE *)(v12 + 11);
    return 1;
  }
  else if ( sub_1E5DCC55B50(a1, 1u, 6) )
  {
    if ( (unsigned int)qword_1E5DD3EA3D0(a1, 1) )
    {
      v8 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
      for ( i = 0; i < (int)*(unsigned __int8 *)(v8 + 11); ++i )
        qword_1E5DD3EA458(a1);
      qword_1E5DD3EA388(a1, sub_1E5DCC6C460, *(unsigned __int8 *)(v8 + 11));
      v10 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
      for ( j = 0; j < (int)*(unsigned __int8 *)(v8 + 11); ++j )
        *(_QWORD *)(v10 + 8LL * j + 48) = *(_QWORD *)(v8 + 8LL * j + 48);
      *(_QWORD *)(v10 + 40) = *(_QWORD *)(v8 + 40);
      *(_QWORD *)(v10 + 16) = *(_QWORD *)(v8 + 16);
      *(_BYTE *)(v10 + 10) = *(_BYTE *)(v8 + 10);
      return 1;
    }
    else
    {
      v11 = *(_QWORD *)sub_1E5DCC55920(a1, 1) & 0x7FFFFFFFFFFFLL;
      sub_1E5DCC55FF0(a1, *(_QWORD *)(v11 + 0x20) - 104LL, nullptr, 0);
      v13 = *(_QWORD *)sub_1E5DCC55920(a1, -1) & 0x7FFFFFFFFFFFLL;
      *(_QWORD *)(v13 + 0x10) = *(_QWORD *)(v11 + 16);
      for ( k = 0; k < (int)*(unsigned __int8 *)(v11 + 11); ++k )
        *(_QWORD *)(v13 + 8LL * k + 40) = *(_QWORD *)(v11 + 8LL * k + 40);
      return 1;
    }
  }
  else
  {
    v19 = qword_1E5DD3EA218;
    v15 = qword_1E5DD3EA328;
    v3 = qword_1E5DD3EA548(a1, 1);
    v16 = (_BYTE *)v15(a1, v3);
    v17 = (void **)sub_1E5DCC0CA20((__int64)v21, (__int64)"unsupported datatype: ");
    v18 = (_QWORD *)sub_1E5DCC35A60((__int64)v20, v17, v16);
    v4 = (const char *)sub_1E5DCC0F3C0(v18);
    v19(a1, v4);
    std::string::_string(v20);
    std::string::_string(v21);
    return 0;
  }
}

