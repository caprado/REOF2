void func_00713c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00713c20: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x00713c24: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x00713c28: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00713c2c: sd $s2, 0x30($sp)
    s2 = a2;                                                    // 0x00713c30: move $s2, $a2
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x00713c34: sd $s3, 0x38($sp)
    s3 = a1;                                                    // 0x00713c38: move $s3, $a1
    a0 = sp;                                                    // 0x00713c3c: move $a0, $sp
    a2 = 0x14;                                                  // 0x00713c40: addiu $a2, $zero, 0x14
    a1 = 0;                                                     // 0x00713c44: move $a1, $zero
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x00713c48: sd $s1, 0x28($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00713c4c: sd $ra, 0x40($sp)
    func_00714288();  // 714288                                 // 0x00713c50: jal 0x714288
    s1 = a3;                                                    // 0x00713c54: move $s1, $a3
    v0 = 0x74 << 16;                                            // 0x00713c58: lui $v0, 0x74
    a0 = 0x74 << 16;                                            // 0x00713c5c: lui $a0, 0x74
    a3 = s0;                                                    // 0x00713c60: move $a3, $s0
    a1 = 0;                                                     // 0x00713c64: move $a1, $zero
    a2 = sp;                                                    // 0x00713c68: move $a2, $sp
    v0 = 0x007469b8;  // v0 + 0x69b8                            // 0x00713c6c: addiu $v0, $v0, 0x69b8
    a0 = 0x007468f0;  // a0 + 0x68f0                            // 0x00713c70: addiu $a0, $a0, 0x68f0
    *(uint32_t*)((sp) + 8) = s3;                                // 0x00713c74: sw $s3, 8($sp)
    *(uint32_t*)((sp) + 0xc) = s2;                              // 0x00713c78: sw $s2, 0xc($sp)
    *(uint32_t*)((sp) + 0x10) = s1;                             // 0x00713c7c: sw $s1, 0x10($sp)
    func_00706ad8();  // 706ad8                                 // 0x00713c80: jal 0x706ad8
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00713c84: sw $v0, 4($sp)
    func_00706830();  // 706830                                 // 0x00713c88: jal 0x706830
    a0 = v0;                                                    // 0x00713c8c: move $a0, $v0
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x00713c90: ld $s0, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00713c94: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00713c98: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00713c9c: ld $s3, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00713ca0: ld $ra, 0x40($sp)
    return;                                                     // 0x00713ca4: jr $ra
    sp = sp + 0x50;                                             // 0x00713ca8: addiu $sp, $sp, 0x50
}