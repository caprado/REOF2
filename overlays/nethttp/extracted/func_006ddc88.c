void func_006ddc88() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ddc88: addiu $sp, $sp, -0x20
    v0 = 0x102;                                                 // 0x006ddc8c: addiu $v0, $zero, 0x102
    *(uint64_t*)(sp) = s0;                                      // 0x006ddc90: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ddc94: sd $ra, 0x10($sp)
    s0 = a3;                                                    // 0x006ddc98: move $s0, $a3
    if (a1 != v0) goto label_0x6ddcfc;                          // 0x006ddc9c: bne $a1, $v0, 0x6ddcfc
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006ddca0: lw $a0, 8($a0)
    if (a2 != 0) { v1 = *(int32_t*)((a0) + 0x40); goto label_0x6ddcb4; }  // 0x006ddca4: bnezl $a2, 0x6ddcb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006ddca8: lw $v1, 0x40($a0)
    goto label_0x6ddcd4;                                        // 0x006ddcac: b 0x6ddcd4
    v0 = *(int32_t*)((a0) + 0x54);                              // 0x006ddcb0: lw $v0, 0x54($a0)
label_0x6ddcb4:
    a0 = *(int32_t*)((a0) + 0x50);                              // 0x006ddcb4: lw $a0, 0x50($a0)
    v0 = (v1 < a2) ? 1 : 0;                                     // 0x006ddcb8: slt $v0, $v1, $a2
    if (v0 != 0) a2 = v1;                                       // 0x006ddcbc: movn $a2, $v1, $v0
    if (a0 == 0) goto label_0x6ddcd4;                           // 0x006ddcc0: beqz $a0, 0x6ddcd4
    v0 = 0;                                                     // 0x006ddcc4: move $v0, $zero
    v0 = a2 << 2;                                               // 0x006ddcc8: sll $v0, $a2, 2
    v0 = v0 + a0;                                               // 0x006ddccc: addu $v0, $v0, $a0
    v0 = *(int32_t*)((v0) + -4);                                // 0x006ddcd0: lw $v0, -4($v0)
label_0x6ddcd4:
    if (v0 == 0) { v0 = 0x71 << 16; goto label_0x6ddcec; }      // 0x006ddcd4: beqzl $v0, 0x6ddcec
    /* (delay slot executed only when the branch above is taken) */  // 0x006ddcd8: lui $v0, 0x71
    v0 = *(int32_t*)(v0);                                       // 0x006ddcdc: lw $v0, 0($v0)
    if (v0 != 0) { v0 = *(int32_t*)((v0) + 4); goto label_0x6ddcf0; }  // 0x006ddce0: bnezl $v0, 0x6ddcf0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ddce4: lw $v0, 4($v0)
    v0 = 0x71 << 16;                                            // 0x006ddce8: lui $v0, 0x71
label_0x6ddcec:
    v0 = 0x0070c408;  // v0 + -0x3bf8                           // 0x006ddcec: addiu $v0, $v0, -0x3bf8
label_0x6ddcf0:
    *(uint32_t*)(s0) = v0;                                      // 0x006ddcf0: sw $v0, 0($s0)
    goto label_0x6ddd34;                                        // 0x006ddcf4: b 0x6ddd34
    v0 = 0;                                                     // 0x006ddcf8: move $v0, $zero
label_0x6ddcfc:
    v0 = 0x103;                                                 // 0x006ddcfc: addiu $v0, $zero, 0x103
    if (a1 != v0) goto label_0x6ddd34;                          // 0x006ddd00: bne $a1, $v0, 0x6ddd34
    v0 = 2;                                                     // 0x006ddd04: addiu $v0, $zero, 2
    func_006c4118();  // 6c4118                                 // 0x006ddd08: jal 0x6c4118
    a0 = a0 + 4;                                                // 0x006ddd0c: addiu $a0, $a0, 4
    v1 = v0;                                                    // 0x006ddd10: move $v1, $v0
    a0 = -1;                                                    // 0x006ddd14: addiu $a0, $zero, -1
    a1 = v1 + 7;                                                // 0x006ddd18: addiu $a1, $v1, 7
    v0 = 0;                                                     // 0x006ddd1c: move $v0, $zero
    v1 = v1 + 0xe;                                              // 0x006ddd20: addiu $v1, $v1, 0xe
    a0 = (a0 < a1) ? 1 : 0;                                     // 0x006ddd24: slt $a0, $a0, $a1
    if (a0 != 0) v1 = a1;                                       // 0x006ddd28: movn $v1, $a1, $a0
    v1 = v1 >> 3;                                               // 0x006ddd2c: sra $v1, $v1, 3
    *(uint32_t*)(s0) = v1;                                      // 0x006ddd30: sw $v1, 0($s0)
label_0x6ddd34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ddd34: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ddd38: ld $s0, 0($sp)
    return;                                                     // 0x006ddd3c: jr $ra
    sp = sp + 0x20;                                             // 0x006ddd40: addiu $sp, $sp, 0x20
}