section .data
thousand dd 1000
seconds dd 3600

section .text
bits 64
default rel

global acceleration

acceleration:
	subss xmm0, xmm1 ;vf - vi
	mulss xmm0, dword [thousand] ; * 1000
	divss xmm0, dword [seconds] ; / 3600
	divss xmm0, xmm2 ;(vf - vi) / t
	cvtss2si rax, xmm0 ;convert to int
	ret
