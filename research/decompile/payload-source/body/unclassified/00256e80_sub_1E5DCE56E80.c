// RVA 0x256e80  size 483 B  kind function
// class -
// symbol sub_1E5DCE56E80  category unclassified
// body is Hex-Rays output, unmodified: 00256e80.c
// RVA 0x256E80  EA 0x1E5DCE56E80  size 483
// name sub_1E5DCE56E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCE56E80()
{
  __int64 v0; // rbx
  __int64 v1; // rbp
  int i; // esi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  __int64 result; // rax
  int v12; // ecx
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-20h]
  int v16; // [rsp+40h] [rbp-18h]

  sub_1E5DCE57070(&unk_1E5DD76A040);
  if ( (_QWORD)xmmword_1E5DD76A1B0 != *((_QWORD *)&xmmword_1E5DD76A1B0 + 1) )
  {
    sub_1E5DCE66A00();
    *((_QWORD *)&xmmword_1E5DD76A1B0 + 1) = xmmword_1E5DD76A1B0;
  }
  v0 = qword_1E5DD76A190;
  v1 = qword_1E5DD76A198;
  for ( i = 0; v0 != v1; v0 += 40 )
  {
    v13 = 0;
    v3 = *(_QWORD *)(v0 + 16);
    if ( *(_QWORD *)(v0 + 24) <= 0xFu )
    {
      v5 = v0 + v3;
      v4 = v0;
    }
    else
    {
      v4 = *(_QWORD *)v0;
      v5 = *(_QWORD *)v0 + v3;
    }
    sub_1E5DCE68F70(&v13, v4, v5);
    v6 = *((volatile signed __int32 **)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL));
      v6 = *((volatile signed __int32 **)&v13 + 1);
    }
    v7 = v13;
    v14 = v13;
    v15 = v6;
    v8 = *(_DWORD *)(v0 + 32);
    v16 = v8;
    v9 = *((_QWORD *)&xmmword_1E5DD76A1B0 + 1);
    if ( *((_QWORD *)&xmmword_1E5DD76A1B0 + 1) == qword_1E5DD76A1C0 )
    {
      sub_1E5DCE67C80(&xmmword_1E5DD76A1B0, *((_QWORD *)&xmmword_1E5DD76A1B0 + 1), &v14);
      v6 = v15;
    }
    else
    {
      **((_QWORD **)&xmmword_1E5DD76A1B0 + 1) = 0;
      *(_QWORD *)(v9 + 8) = 0;
      if ( v6 )
        _InterlockedIncrement(v6 + 2);
      *(_QWORD *)v9 = v7;
      *(_QWORD *)(v9 + 8) = v6;
      *(_DWORD *)(v9 + 16) = v8;
      *((_QWORD *)&xmmword_1E5DD76A1B0 + 1) += 24LL;
    }
    if ( v6 )
    {
      if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
    v10 = *((volatile signed __int32 **)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
    }
  }
  result = (unsigned int)qword_1E5DD769EEC;
  if ( (int)qword_1E5DD769EEC > 0 )
    result = 0;
  v12 = HIDWORD(qword_1E5DD769EEC);
  if ( SHIDWORD(qword_1E5DD769EEC) < (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3)) )
    v12 = -1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
  if ( (int)result > 0 )
    i = result;
  LODWORD(qword_1E5DD769EEC) = i;
  if ( i < v12 )
    i = v12;
  HIDWORD(qword_1E5DD769EEC) = i;
  byte_1E5DD76A1C8 = 1;
  return result;
}

