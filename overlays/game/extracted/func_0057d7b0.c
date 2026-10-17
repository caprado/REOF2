void func_0057d7b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d7b0: mtc1 $a0, $f0
    sp = sp + -0x40;                                            // 0x0057d7b4: addiu $sp, $sp, -0x40
    FPU_F13 = FPU_F12;                                          // 0x0057d7b8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057d7bc: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057d7c0: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057d7c4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057d7c8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0057d7cc: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057d7d0: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0057d7d4: move $s1, $a2
    s0 = a3;                                                    // 0x0057d7d8: move $s0, $a3
    a1 = 0;                                                     // 0x0057d7dc: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057d7e0: jal 0x545580
    a0 = s2;                                                    // 0x0057d7e4: move $a0, $s2
    if (v0 == 0) goto label_0x57d828;                           // 0x0057d7e8: beqz $v0, 0x57d828
    at = (s0 < 2) ? 1 : 0;                                      // 0x0057d7ec: slti $at, $s0, 2
    if (at != 0) goto label_0x57d81c;                           // 0x0057d7f0: bnez $at, 0x57d81c
    a0 = s2;                                                    // 0x0057d7f4: move $a0, $s2
    func_001ae5c0();  // 1ae5c0                                 // 0x0057d7f8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0057d7fc: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x0057d800: andi $v0, $v0, 0xffff
    lo = v0 / s0; hi = v0 % s0;                                 // 0x0057d804: div $zero, $v0, $s0
    /* nop */                                                   // 0x0057d808: nop 
    /* nop */                                                   // 0x0057d80c: nop 
    v0 = hi;                                                    // 0x0057d810: mfhi $v0
    s1 = s1 + v0;                                               // 0x0057d814: addu $s1, $s1, $v0
    a0 = s2;                                                    // 0x0057d818: move $a0, $s2
label_0x57d81c:
    a1 = s1;                                                    // 0x0057d81c: move $a1, $s1
    func_001b8a80();  // 1b8a80                                 // 0x0057d820: jal 0x1b8a80
    a2 = 0;                                                     // 0x0057d824: move $a2, $zero
label_0x57d828:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057d828: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057d82c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057d830: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057d834: lq $s0, 0($sp)
    return;                                                     // 0x0057d838: jr $ra
    sp = sp + 0x40;                                             // 0x0057d83c: addiu $sp, $sp, 0x40
}