void func_0055e350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055e350: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055e354: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055e358: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055e35c: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0055e360: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x0055e364: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0055e368: move $s0, $a0
    a0 = a1;                                                    // 0x0055e36c: move $a0, $a1
    a1 = 0x67 << 16;                                            // 0x0055e370: lui $a1, 0x67
    func_005582f0();  // 5582f0                                 // 0x0055e374: jal 0x5582f0
    a1 = 0x00671c50;  // a1 + 0x1c50                            // 0x0055e378: addiu $a1, $a1, 0x1c50
    s0 = s0 & 0xffff;                                           // 0x0055e37c: andi $s0, $s0, 0xffff
    a1 = v0;                                                    // 0x0055e380: move $a1, $v0
    goto label_0x55e3a0;                                        // 0x0055e384: b 0x55e3a0
    s1 = 0;                                                     // 0x0055e388: move $s1, $zero
label_0x55e38c:
    func_005582f0();  // 5582f0                                 // 0x0055e38c: jal 0x5582f0
    a0 = s2;                                                    // 0x0055e390: move $a0, $s2
    a1 = v0;                                                    // 0x0055e394: move $a1, $v0
    s2 = s2 + 2;                                                // 0x0055e398: addiu $s2, $s2, 2
    s1 = s1 + 1;                                                // 0x0055e39c: addiu $s1, $s1, 1
label_0x55e3a0:
    v1 = (s1 < s0) ? 1 : 0;                                     // 0x0055e3a0: slt $v1, $s1, $s0
    if (v1 != 0) goto label_0x55e38c;                           // 0x0055e3a4: bnez $v1, 0x55e38c
    /* nop */                                                   // 0x0055e3a8: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055e3ac: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055e3b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055e3b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055e3b8: lq $s0, 0($sp)
    return;                                                     // 0x0055e3bc: jr $ra
    sp = sp + 0x40;                                             // 0x0055e3c0: addiu $sp, $sp, 0x40
}