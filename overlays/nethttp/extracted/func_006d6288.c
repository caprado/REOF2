void func_006d6288() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006d6288: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006d628c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006d6290: sd $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006d6294: move $s4, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d6298: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006d629c: move $s3, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006d62a0: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d62a4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006d62a8: sd $s0, 0($sp)
    v0 = *(int32_t*)((s4) + 0xc);                               // 0x006d62ac: lw $v0, 0xc($s4)
    a0 = v0 + -1;                                               // 0x006d62b0: addiu $a0, $v0, -1
    if (a0 < 0) goto label_0x6d6300;                            // 0x006d62b4: bltz $a0, 0x6d6300
    s2 = a2;                                                    // 0x006d62b8: move $s2, $a2
    v1 = *(int32_t*)(s4);                                       // 0x006d62bc: lw $v1, 0($s4)
label_0x6d62c0:
    v0 = a0 << 2;                                               // 0x006d62c0: sll $v0, $a0, 2
    v0 = v0 + v1;                                               // 0x006d62c4: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x006d62c8: lw $s0, 0($v0)
    if (s0 == 0) goto label_0x6d62f4;                           // 0x006d62cc: beqz $s0, 0x6d62f4
    s1 = a0 + -1;                                               // 0x006d62d0: addiu $s1, $a0, -1
    a0 = *(int32_t*)(s0);                                       // 0x006d62d4: lw $a0, 0($s0)
label_0x6d62d8:
    a1 = s2;                                                    // 0x006d62d8: move $a1, $s2
    /* call function at address in s3 */                        // 0x006d62dc: jalr $s3
    s0 = *(int32_t*)((s0) + 4);                                 // 0x006d62e0: lw $s0, 4($s0)
    if (s0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6d62d8; } // 0x006d62e4: bnezl $s0, 0x6d62d8
    /* (delay slot executed only when the branch above is taken) */  // 0x006d62e8: lw $a0, 0($s0)
    goto label_0x6d62f8;                                        // 0x006d62ec: b 0x6d62f8
    a0 = s1;                                                    // 0x006d62f0: move $a0, $s1
label_0x6d62f4:
    a0 = s1;                                                    // 0x006d62f4: move $a0, $s1
label_0x6d62f8:
    if (a0 >= 0) { v1 = *(int32_t*)(s4); goto label_0x6d62c0; } // 0x006d62f8: bgezl $a0, 0x6d62c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d62fc: lw $v1, 0($s4)
label_0x6d6300:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006d6300: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006d6304: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006d6308: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d630c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d6310: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d6314: ld $s0, 0($sp)
    return;                                                     // 0x006d6318: jr $ra
    sp = sp + 0x60;                                             // 0x006d631c: addiu $sp, $sp, 0x60
}