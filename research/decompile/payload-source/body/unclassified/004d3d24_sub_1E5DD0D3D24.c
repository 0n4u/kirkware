// RVA 0x4d3d24  size 168 B  kind function
// class -
// symbol sub_1E5DD0D3D24  category unclassified
// body is Hex-Rays output, unmodified: 004d3d24.c
// RVA 0x4D3D24  EA 0x1E5DD0D3D24  size 168
// name sub_1E5DD0D3D24
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3D24(unsigned int a1)
{
  __int64 v2; // rcx
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rax

  if ( a1 < 0x2000 )
  {
    v4 = 0;
    sub_1E5DD0DBA18(7);
    v6 = 0;
    v7 = dword_1E5DD3E60D0;
    while ( (int)a1 >= v7 )
    {
      if ( !qword_1E5DD3E5CD0[v6] )
      {
        v8 = sub_1E5DD0D3C2C(v5);
        qword_1E5DD3E5CD0[v6] = v8;
        if ( !v8 )
        {
          v4 = 12;
          break;
        }
        v7 = dword_1E5DD3E60D0 + 64;
        dword_1E5DD3E60D0 += 64;
      }
      ++v6;
    }
    sub_1E5DD0DBA6C(7);
    return v4;
  }
  else
  {
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    sub_1E5DD0C1FD4(v2);
    return 9;
  }
}

