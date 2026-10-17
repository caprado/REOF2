void func_007edd80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007edd80: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007edd84: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007edd88: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007edd8c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x007edd90: move $s1, $a0
    s0 = a1;                                                    // 0x007edd94: move $s0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x007edd98: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007edd9c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x007edda0: andi $v1, $v0, 0xffff
    if (v1 == 0) goto label_0x7eddbc;                           // 0x007edda4: beqz $v1, 0x7eddbc
    /* nop */                                                   // 0x007edda8: nop 
    lo = v1 / s0; hi = v1 % s0;                                 // 0x007eddac: div $zero, $v1, $s0
    /* nop */                                                   // 0x007eddb0: nop 
    /* nop */                                                   // 0x007eddb4: nop 
    v1 = hi;                                                    // 0x007eddb8: mfhi $v1
label_0x7eddbc:
    v1 = v1 + 1;                                                // 0x007eddbc: addiu $v1, $v1, 1
    at = (v1 < s1) ? 1 : 0;                                     // 0x007eddc0: slt $at, $v1, $s1
    if (at == 0) goto label_0x7eddd0;                           // 0x007eddc4: beqz $at, 0x7eddd0
    /* nop */                                                   // 0x007eddc8: nop 
    v1 = s1;                                                    // 0x007eddcc: move $v1, $s1
label_0x7eddd0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007eddd0: ld $ra, 0x20($sp)
    v0 = v1 << 4;                                               // 0x007eddd4: sll $v0, $v1, 4
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007eddd8: lq $s1, 0x10($sp)
    v0 = v0 - v1;                                               // 0x007edddc: subu $v0, $v0, $v1
    s0 = *(vec128_t*)(sp);                                      // 0x007edde0: lq $s0, 0($sp)
    v0 = v0 << 1;                                               // 0x007edde4: sll $v0, $v0, 1
    return;                                                     // 0x007edde8: jr $ra
    sp = sp + 0x30;                                             // 0x007eddec: addiu $sp, $sp, 0x30
}