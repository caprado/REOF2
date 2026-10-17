void func_006ffbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ffbf0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ffbf4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ffbf8: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006ffbfc: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ffc00: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006ffc04: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ffc08: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6ffc1c;                           // 0x006ffc0c: bnez $s1, 0x6ffc1c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ffc10: sd $s0, 0x10($sp)
    goto label_0x6ffcb4;                                        // 0x006ffc14: b 0x6ffcb4
    v0 = 0;                                                     // 0x006ffc18: move $v0, $zero
label_0x6ffc1c:
    a0 = *(int32_t*)(s1);                                       // 0x006ffc1c: lw $a0, 0($s1)
    func_006ff4b8();  // 6ff4b8                                 // 0x006ffc20: jal 0x6ff4b8
    a1 = 0;                                                     // 0x006ffc24: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ffc28: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x006ffc2c: move $s0, $v0
    func_006fe470();  // 6fe470                                 // 0x006ffc30: jal 0x6fe470
    a1 = 0;                                                     // 0x006ffc34: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ffc38: lw $a0, 8($s1)
    s0 = s0 + v0;                                               // 0x006ffc3c: addu $s0, $s0, $v0
    func_006bc9d8();  // 6bc9d8                                 // 0x006ffc40: jal 0x6bc9d8
    a1 = 0;                                                     // 0x006ffc44: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006ffc48: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x006ffc4c: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006ffc50: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x006ffc54: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006ffc58: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6ffcb4;                           // 0x006ffc5c: beqz $s2, 0x6ffcb4
    s3 = v0;                                                    // 0x006ffc60: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006ffc64: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006ffc68: move $a2, $s0
    a0 = sp;                                                    // 0x006ffc6c: move $a0, $sp
    a1 = 1;                                                     // 0x006ffc70: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006ffc74: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006ffc78: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006ffc7c: jal 0x6bf050
    t0 = 0;                                                     // 0x006ffc80: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x006ffc84: lw $a0, 0($s1)
    func_006ff4b8();  // 6ff4b8                                 // 0x006ffc88: jal 0x6ff4b8
    a1 = sp;                                                    // 0x006ffc8c: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ffc90: lw $a0, 4($s1)
    func_006fe470();  // 6fe470                                 // 0x006ffc94: jal 0x6fe470
    a1 = sp;                                                    // 0x006ffc98: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ffc9c: lw $a0, 8($s1)
    func_006bc9d8();  // 6bc9d8                                 // 0x006ffca0: jal 0x6bc9d8
    a1 = sp;                                                    // 0x006ffca4: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x006ffca8: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x006ffcac: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006ffcb0: sw $v1, 0($s2)
label_0x6ffcb4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ffcb4: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ffcb8: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ffcbc: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ffcc0: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ffcc4: ld $s0, 0x10($sp)
    return;                                                     // 0x006ffcc8: jr $ra
    sp = sp + 0x60;                                             // 0x006ffccc: addiu $sp, $sp, 0x60
}