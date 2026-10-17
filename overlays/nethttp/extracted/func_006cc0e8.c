void func_006cc0e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006cc0e8: addiu $sp, $sp, -0x60
    v0 = 0x71 << 16;                                            // 0x006cc0ec: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006cc0f0: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006cc0f4: sd $s1, 0x30($sp)
    s2 = a3;                                                    // 0x006cc0f8: move $s2, $a3
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006cc0fc: sd $s0, 0x20($sp)
    s1 = a2;                                                    // 0x006cc100: move $s1, $a2
    v0 = *(int32_t*)((v0) + -0xb94);                            // 0x006cc104: lw $v0, -0xb94($v0)
    s0 = a1;                                                    // 0x006cc108: move $s0, $a1
    if (v0 != 0) goto label_0x6cc134;                           // 0x006cc10c: bnez $v0, 0x6cc134
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006cc110: sd $ra, 0x50($sp)
    a0 = 0x1a;                                                  // 0x006cc114: addiu $a0, $zero, 0x1a
    a1 = 0x73;                                                  // 0x006cc118: addiu $a1, $zero, 0x73
    a2 = 0xe;                                                   // 0x006cc11c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc120: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc124: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc128: move $t0, $zero
    goto label_0x6cc168;                                        // 0x006cc12c: b 0x6cc168
    v0 = 0;                                                     // 0x006cc130: move $v0, $zero
label_0x6cc134:
    /* call function at address in v0 */                        // 0x006cc134: jalr $v0
    a1 = sp;                                                    // 0x006cc138: move $a1, $sp
    a1 = v0;                                                    // 0x006cc13c: move $a1, $v0
    v0 = 1;                                                     // 0x006cc140: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cc168;                          // 0x006cc144: bne $a1, $v0, 0x6cc168
    v0 = a1;                                                    // 0x006cc148: move $v0, $a1
    v0 = *(int32_t*)(sp);                                       // 0x006cc14c: lw $v0, 0($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006cc150: lw $a0, 0x10($sp)
    *(uint32_t*)(s0) = v0;                                      // 0x006cc154: sw $v0, 0($s0)
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006cc158: ld $v1, 8($sp)
    *(uint32_t*)(s1) = a0;                                      // 0x006cc15c: sw $a0, 0($s1)
    *(uint64_t*)(s2) = v1;                                      // 0x006cc160: sd $v1, 0($s2)
    v0 = a1;                                                    // 0x006cc164: move $v0, $a1
label_0x6cc168:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006cc168: ld $ra, 0x50($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006cc16c: ld $s2, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006cc170: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006cc174: ld $s0, 0x20($sp)
    return;                                                     // 0x006cc178: jr $ra
    sp = sp + 0x60;                                             // 0x006cc17c: addiu $sp, $sp, 0x60
}