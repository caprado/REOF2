void func_006b2418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006b2418: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006b241c: sd $s7, 0x38($sp)
    s7 = a0;                                                    // 0x006b2420: move $s7, $a0
    a0 = a3;                                                    // 0x006b2424: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006b2428: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b242c: sd $s1, 8($sp)
    s0 = 0;                                                     // 0x006b2430: move $s0, $zero
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b2434: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2438: sd $s3, 0x18($sp)
    s3 = t1;                                                    // 0x006b243c: move $s3, $t1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b2440: sd $s4, 0x20($sp)
    s4 = t0;                                                    // 0x006b2444: move $s4, $t0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2448: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006b244c: move $s5, $a2
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b2450: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006b2454: sd $fp, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006b2458: sd $ra, 0x48($sp)
    func_006b1c88();  // 6b1c88                                 // 0x006b245c: jal 0x6b1c88
    s6 = a1;                                                    // 0x006b2460: move $s6, $a1
    s2 = v0;                                                    // 0x006b2464: move $s2, $v0
    s1 = (unsigned)s2 >> 0x1c;                                  // 0x006b2468: srl $s1, $s2, 0x1c
    if (s1 == 0) { s0 = *(int64_t*)(sp); goto label_0x6b24c0; } // 0x006b246c: beqzl $s1, 0x6b24c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2470: ld $s0, 0($sp)
    v0 = 0x6e << 16;                                            // 0x006b2474: lui $v0, 0x6e
    fp = 0x006d8ca8;  // v0 + -0x7358                           // 0x006b2478: addiu $fp, $v0, -0x7358
    v1 = s0 << 2;                                               // 0x006b247c: sll $v1, $s0, 2
label_0x6b2480:
    s0 = s0 + 1;                                                // 0x006b2480: addiu $s0, $s0, 1
    v1 = s2 >> v1;                                              // 0x006b2484: srav $v1, $s2, $v1
    a0 = s7;                                                    // 0x006b2488: move $a0, $s7
    v1 = v1 & 0xf;                                              // 0x006b248c: andi $v1, $v1, 0xf
    a1 = s6;                                                    // 0x006b2490: move $a1, $s6
    v1 = v1 << 2;                                               // 0x006b2494: sll $v1, $v1, 2
    a2 = s5;                                                    // 0x006b2498: move $a2, $s5
    v1 = v1 + fp;                                               // 0x006b249c: addu $v1, $v1, $fp
    a3 = s4;                                                    // 0x006b24a0: move $a3, $s4
    v0 = *(int32_t*)(v1);                                       // 0x006b24a4: lw $v0, 0($v1)
    /* call function at address in v0 */                        // 0x006b24a8: jalr $v0
    t0 = s3;                                                    // 0x006b24ac: move $t0, $s3
    v1 = (s0 < s1) ? 1 : 0;                                     // 0x006b24b0: slt $v1, $s0, $s1
    if (v1 != 0) goto label_0x6b2480;                           // 0x006b24b4: bnez $v1, 0x6b2480
    v1 = s0 << 2;                                               // 0x006b24b8: sll $v1, $s0, 2
    s0 = *(int64_t*)(sp);                                       // 0x006b24bc: ld $s0, 0($sp)
label_0x6b24c0:
    v0 = 0;                                                     // 0x006b24c0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b24c4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b24c8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b24cc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b24d0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b24d4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b24d8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006b24dc: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006b24e0: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006b24e4: ld $ra, 0x48($sp)
    return;                                                     // 0x006b24e8: jr $ra
    sp = sp + 0x50;                                             // 0x006b24ec: addiu $sp, $sp, 0x50
}