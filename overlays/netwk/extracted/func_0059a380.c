void func_0059a380() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0059a380: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059a384: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a388: sq $s0, 0($sp)
    s0 = 0x68 << 16;                                            // 0x0059a38c: lui $s0, 0x68
    goto label_0x59a3a4;                                        // 0x0059a390: b 0x59a3a4
    s0 = 0x006827c0;  // s0 + 0x27c0                            // 0x0059a394: addiu $s0, $s0, 0x27c0
label_0x59a398:
    func_0059a3d0();  // 59a3d0                                 // 0x0059a398: jal 0x59a3d0
    a0 = s0;                                                    // 0x0059a39c: move $a0, $s0
    s0 = s0 + 0x1c;                                             // 0x0059a3a0: addiu $s0, $s0, 0x1c
label_0x59a3a4:
    v1 = 0x68 << 16;                                            // 0x0059a3a4: lui $v1, 0x68
    v1 = 0x00683080;  // v1 + 0x3080                            // 0x0059a3a8: addiu $v1, $v1, 0x3080
    v1 = ((unsigned)s0 < (unsigned)v1) ? 1 : 0;                 // 0x0059a3ac: sltu $v1, $s0, $v1
    if (v1 != 0) goto label_0x59a398;                           // 0x0059a3b0: bnez $v1, 0x59a398
    /* nop */                                                   // 0x0059a3b4: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059a3b8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a3bc: lq $s0, 0($sp)
    return;                                                     // 0x0059a3c0: jr $ra
    sp = sp + 0x20;                                             // 0x0059a3c4: addiu $sp, $sp, 0x20
}