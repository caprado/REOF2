void func_0059a410() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059a410: addiu $sp, $sp, -0x40
    v1 = a1 << 3;                                               // 0x0059a414: sll $v1, $a1, 3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059a418: sd $ra, 0x30($sp)
    a1 = v1 - a1;                                               // 0x0059a41c: subu $a1, $v1, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059a420: sq $s2, 0x20($sp)
    v1 = a0 << 3;                                               // 0x0059a424: sll $v1, $a0, 3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a428: sq $s1, 0x10($sp)
    v1 = v1 - a0;                                               // 0x0059a42c: subu $v1, $v1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059a430: sq $s0, 0($sp)
    a0 = a1 << 2;                                               // 0x0059a434: sll $a0, $a1, 2
    s0 = a2;                                                    // 0x0059a438: move $s0, $a2
    v1 = v1 << 2;                                               // 0x0059a43c: sll $v1, $v1, 2
    a2 = 0x68 << 16;                                            // 0x0059a440: lui $a2, 0x68
    a2 = 0x006827c0;  // a2 + 0x27c0                            // 0x0059a444: addiu $a2, $a2, 0x27c0
    s1 = a2 + a0;                                               // 0x0059a448: addu $s1, $a2, $a0
    goto label_0x59a464;                                        // 0x0059a44c: b 0x59a464
    s2 = a2 + v1;                                               // 0x0059a450: addu $s2, $a2, $v1
label_0x59a454:
    a0 = s2;                                                    // 0x0059a454: move $a0, $s2
    func_0059a490();  // 59a490                                 // 0x0059a458: jal 0x59a490
    a1 = s0;                                                    // 0x0059a45c: move $a1, $s0
    s2 = s2 + 0x1c;                                             // 0x0059a460: addiu $s2, $s2, 0x1c
label_0x59a464:
    v1 = ((unsigned)s2 < (unsigned)s1) ? 1 : 0;                 // 0x0059a464: sltu $v1, $s2, $s1
    if (v1 != 0) goto label_0x59a454;                           // 0x0059a468: bnez $v1, 0x59a454
    /* nop */                                                   // 0x0059a46c: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059a470: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059a474: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a478: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a47c: lq $s0, 0($sp)
    return;                                                     // 0x0059a480: jr $ra
    sp = sp + 0x40;                                             // 0x0059a484: addiu $sp, $sp, 0x40
}