void func_00713b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00713b80: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00713b84: sd $s1, 0x28($sp)
    s1 = sp + 0x10;                                             // 0x00713b88: addiu $s1, $sp, 0x10
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00713b8c: sd $s0, 0x20($sp)
    s0 = a3;                                                    // 0x00713b90: move $s0, $a3
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00713b94: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x00713b98: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00713b9c: sd $s3, 0x38($sp)
    s3 = a0;                                                    // 0x00713ba0: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00713ba4: sd $s4, 0x40($sp)
    s4 = a1;                                                    // 0x00713ba8: move $s4, $a1
    a0 = s1;                                                    // 0x00713bac: move $a0, $s1
    a2 = 0x10;                                                  // 0x00713bb0: addiu $a2, $zero, 0x10
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00713bb4: sd $ra, 0x48($sp)
    func_00714288();  // 714288                                 // 0x00713bb8: jal 0x714288
    a1 = 0;                                                     // 0x00713bbc: move $a1, $zero
    v0 = *(int32_t*)(s0);                                       // 0x00713bc0: lw $v0, 0($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00713bc4: lw $v1, 4($s0)
    a0 = 0x74 << 16;                                            // 0x00713bc8: lui $a0, 0x74
    a2 = s1;                                                    // 0x00713bcc: move $a2, $s1
    a3 = s3;                                                    // 0x00713bd0: move $a3, $s3
    a1 = 0;                                                     // 0x00713bd4: move $a1, $zero
    a0 = 0x00746860;  // a0 + 0x6860                            // 0x00713bd8: addiu $a0, $a0, 0x6860
    *(uint32_t*)((sp) + 0x14) = s4;                             // 0x00713bdc: sw $s4, 0x14($sp)
    *(uint32_t*)((sp) + 0x18) = s2;                             // 0x00713be0: sw $s2, 0x18($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x00713be4: sw $v0, 0($sp)
    *(uint32_t*)((sp) + 4) = v1;                                // 0x00713be8: sw $v1, 4($sp)
    *(uint32_t*)((sp) + 8) = 0;                                 // 0x00713bec: sw $zero, 8($sp)
    func_00706ad8();  // 706ad8                                 // 0x00713bf0: jal 0x706ad8
    *(uint32_t*)((sp) + 0x1c) = sp;                             // 0x00713bf4: sw $sp, 0x1c($sp)
    func_00706830();  // 706830                                 // 0x00713bf8: jal 0x706830
    a0 = v0;                                                    // 0x00713bfc: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00713c00: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00713c04: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00713c08: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00713c0c: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00713c10: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00713c14: ld $ra, 0x48($sp)
    return;                                                     // 0x00713c18: jr $ra
    sp = sp + 0x50;                                             // 0x00713c1c: addiu $sp, $sp, 0x50
}