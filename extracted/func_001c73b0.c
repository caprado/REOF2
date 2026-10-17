/** @category io/filesystem @status complete @author caprado */
void func_001c73b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001c73b0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x001c73b4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001c73b8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001c73bc: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x001c73c0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001c73c4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x001c73c8: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x001c73cc: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x001c73d0: move $s1, $a2
label_0x1c73d4:
    a0 = s1;                                                    // 0x001c73d4: move $a0, $s1
    func_00128d88();  // 128d88                                 // 0x001c73d8: jal 0x128d88
    a1 = 0;                                                     // 0x001c73dc: move $a1, $zero
    s0 = v0;                                                    // 0x001c73e0: move $s0, $v0
    /* nop */                                                   // 0x001c73e4: nop 
    if (v0 == 0) goto label_0x1c73d4;                           // 0x001c73e8: beqz $v0, 0x1c73d4
    /* nop */                                                   // 0x001c73ec: nop 
    func_001298c8();  // 1298c8                                 // 0x001c73f0: jal 0x1298c8
    a0 = s0;                                                    // 0x001c73f4: move $a0, $s0
    a1 = v0;                                                    // 0x001c73f8: move $a1, $v0
    a0 = s0;                                                    // 0x001c73fc: move $a0, $s0
    func_00129460();  // 129460                                 // 0x001c7400: jal 0x129460
    a2 = s2;                                                    // 0x001c7404: move $a2, $s2
label_0x1c7408:
    func_00129a08();  // 129a08                                 // 0x001c7408: jal 0x129a08
    a0 = s0;                                                    // 0x001c740c: move $a0, $s0
    v1 = 3;                                                     // 0x001c7410: addiu $v1, $zero, 3
    /* nop */                                                   // 0x001c7414: nop 
    /* nop */                                                   // 0x001c7418: nop 
    if (v0 != v1) goto label_0x1c7408;                          // 0x001c741c: bne $v0, $v1, 0x1c7408
    /* nop */                                                   // 0x001c7420: nop 
    func_00129010();  // 129010                                 // 0x001c7424: jal 0x129010
    a0 = s0;                                                    // 0x001c7428: move $a0, $s0
    v0 = 1;                                                     // 0x001c742c: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x001c7430: move $a0, $s2
    func_001c0c00();  // 1c0c00                                 // 0x001c7434: jal 0x1c0c00
    *(uint32_t*)((s3) + 0x40) = v0;                             // 0x001c7438: sw $v0, 0x40($s3)
    *(uint32_t*)((s3) + 0x28) = v0;                             // 0x001c743c: sw $v0, 0x28($s3)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x001c7440: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001c7444: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001c7448: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001c744c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c7450: lq $s0, 0($sp)
    return;                                                     // 0x001c7454: jr $ra
    sp = sp + 0x50;                                             // 0x001c7458: addiu $sp, $sp, 0x50
}