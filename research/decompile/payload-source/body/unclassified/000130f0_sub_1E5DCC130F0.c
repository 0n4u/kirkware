// RVA 0x130f0  size 207 B  kind function
// class -
// symbol sub_1E5DCC130F0  category unclassified
// body is Hex-Rays output, unmodified: 000130f0.c
// RVA 0x130F0  EA 0x1E5DCC130F0  size 207
// name sub_1E5DCC130F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCC130F0(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbx
  __int64 v6; // rax

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(qword_1E5DD3EA8A0, v3);
  if ( !v4 )
    return 0.0;
  if ( a2 )
  {
    if ( !qword_1E5DD76E320 || *(_BYTE *)(qword_1E5DD76E320 + 52) )
    {
      v6 = LookupNetvarOffset(v4, (__int64)"m_nTickBase");
      if ( v6 )
      {
        LODWORD(v6) = *(_DWORD *)(v6 + v4);
        dword_1E5DD76E318 = v6;
      }
      else
      {
        dword_1E5DD76E318 = 0;
      }
      qword_1E5DD76E320 = a2;
    }
    else
    {
      LODWORD(v6) = ++dword_1E5DD76E318;
      qword_1E5DD76E320 = a2;
    }
  }
  else
  {
    LODWORD(v6) = dword_1E5DD76E318;
  }
  return (double)(int)v6 * *(double *)(qword_1E5DD3EA8B8 + 40);
}

