; extern "C" int CalcResult1_(int val1, int val2, int* quo, int* rem);

.code
CalcResult1_ proc
	mov r10d, ecx
	mov r11d, edx
	mov eax, ecx
	cdq
	idiv r11d
	mov dword ptr [r8], eax
	mov dword ptr [r9], edx
	imul r10d,r11d
	mov eax,r10d
	ret
CalcResult1_ endp
	end