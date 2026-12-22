// RVA 0x1de450  size 182 B  kind function
// class -
// symbol sub_1E5DCDDE450  category unclassified
// body is Hex-Rays output, unmodified: 001de450.c
// RVA 0x1DE450  EA 0x1E5DCDDE450  size 182
// name sub_1E5DCDDE450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDDE450(__int64 a1, __int64 a2)
{
  HWND v2; // rbx
  HIMC Context; // rax
  HIMC v5; // rdi
  LONG v6; // ecx
  LONG v7; // ecx
  LONG v8; // eax
  LONG v9; // eax
  struct tagCOMPOSITIONFORM CompForm; // [rsp+20h] [rbp-48h] BYREF
  struct tagCANDIDATEFORM Candidate; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(HWND *)(a1 + 40);
  if ( v2 )
  {
    Context = ImmGetContext(*(HWND *)(a1 + 40));
    v5 = Context;
    if ( Context )
    {
      v6 = (int)*(float *)(a2 + 4);
      CompForm.dwStyle = 32;
      CompForm.ptCurrentPos.x = v6;
      v7 = (int)*(float *)(a2 + 8);
      CompForm.rcArea = 0;
      CompForm.ptCurrentPos.y = v7;
      ImmSetCompositionWindow(Context, &CompForm);
      v8 = (int)*(float *)(a2 + 4);
      Candidate.dwIndex = 0;
      Candidate.dwStyle = 64;
      Candidate.ptCurrentPos.x = v8;
      v9 = (int)*(float *)(a2 + 8);
      Candidate.rcArea = 0;
      Candidate.ptCurrentPos.y = v9;
      ImmSetCandidateWindow(v5, &Candidate);
      ImmReleaseContext(v2, v5);
    }
  }
}

