	.arch armv8.5-a
	.build_version macos,  15, 0
	.text
	.const
	.align	3
__ZNSt3__113__find_detailL11__not_foundE:
	.xword	-1
	.align	3
__ZNSt3__113__find_detailL11__ambiguousE:
	.xword	-2
	.align	2
__ZNSt3__1L22__libcpp_polling_countE:
	.word	64
	.text
	.align	2
	.globl _main
_main:
LFB5034:
	stp	x29, x30, [sp, -96]!
LCFI0:
	mov	x29, sp
LCFI1:
	str	w0, [x29, 28]
	str	x1, [x29, 16]
	adrp	x0, lC0@PAGE
	ldr	d31, [x0, #lC0@PAGEOFF]
	str	d31, [x29, 88]
	adrp	x0, lC1@PAGE
	ldr	d31, [x0, #lC1@PAGEOFF]
	str	d31, [x29, 80]
	adrp	x0, lC0@PAGE
	ldr	d0, [x0, #lC0@PAGEOFF]
	adrp	x0, __ZNSt3__14coutE@GOTPAGE
	ldr	x0, [x0, __ZNSt3__14coutE@GOTPAGEOFF]
	bl	__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEElsEd
	str	x0, [x29, 40]
	adrp	x0, __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_@PAGE
	add	x0, x0, __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_@PAGEOFF;
	str	x0, [x29, 32]
	ldr	x1, [x29, 32]
	ldr	x0, [x29, 40]
	blr	x1
	nop
	adrp	x0, lC1@PAGE
	ldr	d0, [x0, #lC1@PAGEOFF]
	adrp	x0, __ZNSt3__14coutE@GOTPAGE
	ldr	x0, [x0, __ZNSt3__14coutE@GOTPAGEOFF]
	bl	__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEElsEd
	str	x0, [x29, 56]
	adrp	x0, __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_@PAGE
	add	x0, x0, __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_@PAGEOFF;
	str	x0, [x29, 48]
	ldr	x1, [x29, 48]
	ldr	x0, [x29, 56]
	blr	x1
	nop
	mov	x0, 244409408946176
	movk	x0, 0x3de4, lsl 48
	fmov	d0, x0
	adrp	x0, __ZNSt3__14coutE@GOTPAGE
	ldr	x0, [x0, __ZNSt3__14coutE@GOTPAGEOFF]
	bl	__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEElsEd
	str	x0, [x29, 72]
	adrp	x0, __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_@PAGE
	add	x0, x0, __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_@PAGEOFF;
	str	x0, [x29, 64]
	ldr	x1, [x29, 64]
	ldr	x0, [x29, 72]
	blr	x1
	nop
	mov	w0, 0
	ldp	x29, x30, [sp], 96
LCFI2:
	ret
LFE5034:
	.align	2
	.globl __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_
	.weak_definition __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_
	.private_extern __ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_
__ZNSt3__14endlB8ne210104IcNS_11char_traitsIcEEEERNS_13basic_ostreamIT_T0_EES7_:
LFB5184:
	stp	x29, x30, [sp, -96]!
LCFI3:
	mov	x29, sp
LCFI4:
	str	x19, [sp, 16]
LCFI5:
	str	x0, [x29, 40]
	ldr	x0, [x29, 40]
	ldr	x0, [x0]
	sub	x0, x0, #24
	ldr	x0, [x0]
	mov	x1, x0
	ldr	x0, [x29, 40]
	add	x0, x0, x1
	str	x0, [x29, 88]
	mov	w0, 10
	strb	w0, [x29, 87]
	ldr	x0, [x29, 88]
	add	x1, x29, 56
	mov	x8, x1
LEHB0:
	bl	__ZNKSt3__18ios_base6getlocEv
LEHE0:
	add	x0, x29, 56
	adrp	x1, __ZNSt3__15ctypeIcE2idE@GOTPAGE
	ldr	x1, [x1, __ZNSt3__15ctypeIcE2idE@GOTPAGEOFF]
LEHB1:
	bl	__ZNKSt3__16locale9use_facetERNS0_2idE
	nop
	str	x0, [x29, 72]
	ldrb	w0, [x29, 87]
	strb	w0, [x29, 71]
	ldr	x0, [x29, 72]
	ldr	x0, [x0]
	add	x0, x0, 56
	ldr	x2, [x0]
	ldrsb	w0, [x29, 71]
	mov	w1, w0
	ldr	x0, [x29, 72]
	blr	x2
LEHE1:
	mov	w19, w0
	nop
	nop
	add	x0, x29, 56
	bl	__ZNSt3__16localeD1Ev
	b	L14
L13:
	mov	x19, x0
	add	x0, x29, 56
	bl	__ZNSt3__16localeD1Ev
	mov	x0, x19
LEHB2:
	bl	__Unwind_Resume
L14:
	mov	w1, w19
	ldr	x0, [x29, 40]
	bl	__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEE3putEc
	ldr	x0, [x29, 40]
	bl	__ZNSt3__113basic_ostreamIcNS_11char_traitsIcEEE5flushEv
LEHE2:
	ldr	x0, [x29, 40]
	ldr	x19, [sp, 16]
	ldp	x29, x30, [sp], 96
LCFI6:
	ret
LFE5184:
	.section __TEXT,__gcc_except_tab
	.p2align	2
GCC_except_table0:
LLSDA5184:
	.byte	0xff
	.byte	0xff
	.byte	0x3
	.byte	0x27
	.set L$set$0,LEHB0-LFB5184
	.long L$set$0
	.set L$set$1,LEHE0-LEHB0
	.long L$set$1
	.long	0
	.byte	0
	.set L$set$2,LEHB1-LFB5184
	.long L$set$2
	.set L$set$3,LEHE1-LEHB1
	.long L$set$3
	.set L$set$4,L13-LFB5184
	.long L$set$4
	.byte	0
	.set L$set$5,LEHB2-LFB5184
	.long L$set$5
	.set L$set$6,LEHE2-LEHB2
	.long L$set$6
	.long	0
	.byte	0
	.text
	.literal8
	.align	3
lC0:
	.word	1720298226
	.word	1073127582
	.align	3
lC1:
	.word	1719614413
	.word	1073127582
	.section __TEXT,__eh_frame,coalesced,no_toc+strip_static_syms+live_support
EH_frame1:
	.set L$set$7,LECIE1-LSCIE1
	.long L$set$7
LSCIE1:
	.long	0
	.byte	0x3
	.ascii "zPLR\0"
	.byte	0x1
	.byte	0x78
	.byte	0x1e
	.byte	0x7
	.byte	0x9b
L_got_pcr0:
	.long	___gxx_personality_v0@GOT-L_got_pcr0
	.byte	0x10
	.byte	0x10
	.byte	0xc
	.byte	0x1f
	.byte	0
	.align	3
LECIE1:
LSFDE1:
	.set L$set$8,LEFDE1-LASFDE1
	.long L$set$8
LASFDE1:
	.long	LASFDE1-EH_frame1
	.quad	LFB5034-.
	.set L$set$9,LFE5034-LFB5034
	.quad L$set$9
	.byte	0x8
	.quad	0
	.byte	0x4
	.set L$set$10,LCFI0-LFB5034
	.long L$set$10
	.byte	0xe
	.byte	0x60
	.byte	0x9d
	.byte	0xc
	.byte	0x9e
	.byte	0xb
	.byte	0x4
	.set L$set$11,LCFI1-LCFI0
	.long L$set$11
	.byte	0xd
	.byte	0x1d
	.byte	0x4
	.set L$set$12,LCFI2-LCFI1
	.long L$set$12
	.byte	0xde
	.byte	0xdd
	.byte	0xc
	.byte	0x1f
	.byte	0
	.align	3
LEFDE1:
LSFDE3:
	.set L$set$13,LEFDE3-LASFDE3
	.long L$set$13
LASFDE3:
	.long	LASFDE3-EH_frame1
	.quad	LFB5184-.
	.set L$set$14,LFE5184-LFB5184
	.quad L$set$14
	.byte	0x8
	.quad	LLSDA5184-.
	.byte	0x4
	.set L$set$15,LCFI3-LFB5184
	.long L$set$15
	.byte	0xe
	.byte	0x60
	.byte	0x9d
	.byte	0xc
	.byte	0x9e
	.byte	0xb
	.byte	0x4
	.set L$set$16,LCFI4-LCFI3
	.long L$set$16
	.byte	0xd
	.byte	0x1d
	.byte	0x4
	.set L$set$17,LCFI5-LCFI4
	.long L$set$17
	.byte	0x93
	.byte	0xa
	.byte	0x4
	.set L$set$18,LCFI6-LCFI5
	.long L$set$18
	.byte	0xde
	.byte	0xdd
	.byte	0xd3
	.byte	0xc
	.byte	0x1f
	.byte	0
	.align	3
LEFDE3:
	.ident	"GCC: (conda-forge gcc 15.2.0-16) 15.2.0"
	.subsections_via_symbols
