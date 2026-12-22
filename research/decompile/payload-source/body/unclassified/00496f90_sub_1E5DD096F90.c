// RVA 0x496f90  size 477 B  kind function
// class -
// symbol sub_1E5DD096F90  category unclassified
// body is Hex-Rays output, unmodified: 00496f90.c
// RVA 0x496F90  EA 0x1E5DD096F90  size 477
// name sub_1E5DD096F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD096F90(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int *v5; // rbx
  int *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ecx
  __int64 result; // rax

  v5 = (int *)(a1 + 712);
  if ( a3 )
  {
    v11 = *(_DWORD *)(a1 + 4LL * a3 + 716);
    v12 = a1 + 2 * (*v5 + 13966LL);
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = 1;
    *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = v12;
    v13 = *(_QWORD *)(a1 + 32) + 1LL;
    *(_QWORD *)(a1 + 32) = v13;
    v14 = a1 + 4 * v13;
    v15 = a1 + 2 * (*v5 + 13978LL);
    if ( a3 == 1 )
    {
      v7 = v5;
      *(_DWORD *)(v14 + 48) = 0;
      *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = v15;
    }
    else
    {
      *(_DWORD *)(v14 + 48) = 1;
      *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = v15;
      v16 = *(_QWORD *)(a1 + 32) + 1LL;
      *(_QWORD *)(a1 + 32) = v16;
      v17 = *v5 + 13990LL;
      *(_DWORD *)(a1 + 4 * v16 + 48) = a3 - 2;
      *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v17;
      if ( a3 == 3 )
      {
        v7 = (int *)(a1 + 712);
        *(_DWORD *)(a1 + 728) = *(_DWORD *)(a1 + 724);
      }
      else
      {
        v7 = v5;
      }
      *(_DWORD *)(a1 + 724) = *(_DWORD *)(a1 + 720);
    }
    v18 = *(_DWORD *)(a1 + 716);
    *(_DWORD *)(a1 + 716) = v11;
    *(_DWORD *)(a1 + 720) = v18;
  }
  else
  {
    v7 = (int *)(a1 + 712);
    v8 = a1 + 2 * (*v5 + 13966LL);
    *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = 0;
    *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = v8;
    v9 = *(_QWORD *)(a1 + 32) + 1LL;
    *(_QWORD *)(a1 + 32) = v9;
    v10 = a2 + 14002LL + 16LL * *v5;
    *(_DWORD *)(a1 + 4 * v9 + 48) = a4 != 1;
    *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v10;
  }
  if ( a4 == 1 )
  {
    v19 = 9;
  }
  else
  {
    sub_1E5DD0952A0(a1, a1 + 47664, a2, a4, *(_BYTE *)(a1 + 2932));
    v19 = 8;
  }
  result = 11;
  if ( *v7 < 7 )
    result = v19;
  *v5 = result;
  return result;
}

