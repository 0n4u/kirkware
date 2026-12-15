// RVA 0x3498e0  size 326 B  kind function
// class -
// symbol sub_1E5DCF498E0  category crt-stl
// body is Hex-Rays output, unmodified: 003498e0.c
// RVA 0x3498E0  EA 0x1E5DCF498E0  size 326
// name sub_1E5DCF498E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCF498E0()
{
  unsigned int v0; // eax
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v3; // rax
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // xmm6_8
  int v7; // edi
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // rax

  if ( qword_1E5DD3EA860 )
  {
    v0 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v0);
    v2 = v1;
    if ( v1 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 1048LL))(v1) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA868 + 24LL))(qword_1E5DD3EA868, v2);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA860 + 8LL))(qword_1E5DD3EA860, 0);
        *(_QWORD *)(v2 + 11328) = 0;
        *(_DWORD *)qword_1E5DD3EA828 = -1;
        v3 = qword_1E5DD3EA8B8;
        *(_QWORD *)(qword_1E5DD3EA8B8 + 16) = qword_1E5DD43C638;
        *(_DWORD *)(v3 + 24) = dword_1E5DD40AA98;
        v4 = dword_1E5DD40AA9C;
        v5 = LookupNetvarOffset(v2, (__int64)"m_nTickBase");
        if ( v5 )
          *(_DWORD *)(v2 + v5) = v4;
        v6 = qword_1E5DD76BB50;
        v7 = dword_1E5DD76BB58;
        v8 = LookupNetvarOffset(v2, (__int64)"m_vecVelocity[0]");
        if ( v8 )
        {
          *(_QWORD *)(v8 + v2) = v6;
          *(_DWORD *)(v8 + v2 + 8) = v7;
        }
        v9 = dword_1E5DD40AA94;
        v10 = LookupNetvarOffset(v2, (__int64)"m_fFlags");
        if ( v10 )
          *(_DWORD *)(v2 + v10) = v9;
        memset(&unk_1E5DD76BB60, 0, 0xA4u);
      }
    }
  }
}

