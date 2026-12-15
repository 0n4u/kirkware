// RVA 0x3496c0  size 537 B  kind function
// class -
// symbol sub_1E5DCF496C0  category engine-netvar
// body is Hex-Rays output, unmodified: 003496c0.c
// RVA 0x3496C0  EA 0x1E5DCF496C0  size 537
// name sub_1E5DCF496C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF496C0(__int64 a1, int *a2)
{
  unsigned int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rbx
  char v6; // si
  char v7; // r14
  __int64 v8; // rax
  int v9; // eax
  unsigned __int64 v10; // xmm2_8
  double v11; // xmm0_8
  __int64 v12; // rax

  if ( qword_1E5DD3EA860 )
  {
    if ( a2 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v3);
      v5 = v4;
      if ( v4 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v4 + 1048LL))(v4) )
        {
          byte_1E5DD3EA667 = 1;
          v6 = *(_BYTE *)(qword_1E5DD3EA7D8 + 12);
          v7 = *(_BYTE *)(qword_1E5DD3EA7D8 + 13);
          *(_WORD *)(qword_1E5DD3EA7D8 + 12) = 1;
          *(_QWORD *)(v5 + 11328) = a2;
          qword_1E5DD43C638 = *(_QWORD *)(qword_1E5DD3EA8B8 + 16);
          dword_1E5DD40AA98 = *(_DWORD *)(qword_1E5DD3EA8B8 + 24);
          dword_1E5DD40AA9C = m_nTickBase(v5);
          v8 = LookupNetvarOffset(v5, (__int64)"m_vecVelocity[0]");
          if ( v8 )
          {
            v10 = *(_QWORD *)(v8 + v5);
            v9 = *(_DWORD *)(v8 + v5 + 8);
          }
          else
          {
            v9 = _mm_cvtsi128_si32((__m128i)0LL);
            v10 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
          }
          qword_1E5DD76BB50 = v10;
          dword_1E5DD76BB58 = v9;
          dword_1E5DD40AA94 = m_fFlags(v5);
          *(double *)(qword_1E5DD3EA8B8 + 16) = (double)dword_1E5DD40AA9C * *(double *)(qword_1E5DD3EA8B8 + 40);
          if ( (m_fFlags(v5) & 0x40) != 0 )
            v11 = 0.0;
          else
            v11 = *(double *)(qword_1E5DD3EA8B8 + 40);
          *(float *)(qword_1E5DD3EA8B8 + 24) = v11;
          *(_DWORD *)qword_1E5DD3EA828 = sub_1E5DCC932C0(*a2) & 0x7FFFFFFF;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA868 + 16LL))(qword_1E5DD3EA868, v5);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1E5DD3EA860 + 8LL))(qword_1E5DD3EA860, v5);
          (*(void (__fastcall **)(__int64, __int64, int *, __int64, void *))(*(_QWORD *)qword_1E5DD3EA7D8 + 144LL))(
            qword_1E5DD3EA7D8,
            v5,
            a2,
            qword_1E5DD3EA860,
            &unk_1E5DD76BB60);
          (*(void (__fastcall **)(__int64, __int64, void *))(*(_QWORD *)qword_1E5DD3EA868 + 8LL))(
            qword_1E5DD3EA868,
            v5,
            &unk_1E5DD76BB60);
          (*(void (__fastcall **)(__int64, __int64, int *, void *))(*(_QWORD *)qword_1E5DD3EA7D8 + 152LL))(
            qword_1E5DD3EA7D8,
            v5,
            a2,
            &unk_1E5DD76BB60);
          v12 = qword_1E5DD3EA7D8;
          *(_BYTE *)(qword_1E5DD3EA7D8 + 12) = v6;
          *(_BYTE *)(v12 + 13) = v7;
          byte_1E5DD3EA667 = 0;
        }
      }
    }
  }
}

