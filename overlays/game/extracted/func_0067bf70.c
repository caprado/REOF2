void func_0067bf70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067bf70: addiu $sp, $sp, -0x20
    v0 = 0x4248 << 16;                                          // 0x0067bf74: lui $v0, 0x4248
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067bf78: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067bf7c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067bf80: sq $s0, 0($sp)
    v1 = 0xc140 << 16;                                          // 0x0067bf84: lui $v1, 0xc140
    a3 = *(uint8_t*)((a0) + 0xa);                               // 0x0067bf88: lbu $a3, 0xa($a0)
    s0 = a0;                                                    // 0x0067bf8c: move $s0, $a0
    a1 = 0x35;                                                  // 0x0067bf90: addiu $a1, $zero, 0x35
    a2 = 0;                                                     // 0x0067bf94: move $a2, $zero
    v0 = a3 + 1;                                                // 0x0067bf98: addiu $v0, $a3, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0067bf9c: sb $v0, 0xa($a0)
    func_00686a90();  // 686a90                                 // 0x0067bfa0: jal 0x686a90
    *(uint32_t*)((a0) + 0xd0) = v1;                             // 0x0067bfa4: sw $v1, 0xd0($a0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067bfa8: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0067bfac: move $a0, $s0
    a1 = 0x53;                                                  // 0x0067bfb0: addiu $a1, $zero, 0x53
    a2 = 1;                                                     // 0x0067bfb4: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x0067bfb8: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0067bfbc: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0067bfc0: sb $v0, 0x115($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067bfc4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067bfc8: lq $s0, 0($sp)
    return;                                                     // 0x0067bfcc: jr $ra
    sp = sp + 0x20;                                             // 0x0067bfd0: addiu $sp, $sp, 0x20
}