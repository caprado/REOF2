void func_006f93c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f93c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f93c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f93c8: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x006f93cc: move $s0, $a0
    func_00639af0();  // 639af0                                 // 0x006f93d0: jal 0x639af0
    a1 = s0 + 0x113c;                                           // 0x006f93d4: addiu $a1, $s0, 0x113c
    v1 = 0x4220 << 16;                                          // 0x006f93d8: lui $v1, 0x4220
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x006f93dc: mtc1 $v1, $f1
    /* nop */                                                   // 0x006f93e0: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006f93e4: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6f9404;                          // 0x006f93e8: bc1t 0x6f9404
    a0 = s0;                                                    // 0x006f93ec: move $a0, $s0
    func_006f8730();  // 6f8730                                 // 0x006f93f0: jal 0x6f8730
    /* nop */                                                   // 0x006f93f4: nop 
    a1 = 1;                                                     // 0x006f93f8: addiu $a1, $zero, 1
    func_00663d10();  // 663d10                                 // 0x006f93fc: jal 0x663d10
    *(uint32_t*)((s0) + 0x1168) = a1;                           // 0x006f9400: sw $a1, 0x1168($s0)
label_0x6f9404:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f9404: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f9408: lq $s0, 0($sp)
    return;                                                     // 0x006f940c: jr $ra
    sp = sp + 0x20;                                             // 0x006f9410: addiu $sp, $sp, 0x20
}