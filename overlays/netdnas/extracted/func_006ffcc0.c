void func_006ffcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006ffcc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006ffcc4: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006ffcc8: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x006ffccc: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006ffcd0: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x006ffcd4: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006ffcd8: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x6ffcec;                           // 0x006ffcdc: bnez $s1, 0x6ffcec
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006ffce0: sd $s0, 0x10($sp)
    goto label_0x6ffd84;                                        // 0x006ffce4: b 0x6ffd84
    v0 = 0;                                                     // 0x006ffce8: move $v0, $zero
label_0x6ffcec:
    a0 = *(int32_t*)(s1);                                       // 0x006ffcec: lw $a0, 0($s1)
    func_006ff588();  // 6ff588                                 // 0x006ffcf0: jal 0x6ff588
    a1 = 0;                                                     // 0x006ffcf4: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ffcf8: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x006ffcfc: move $s0, $v0
    func_006fe540();  // 6fe540                                 // 0x006ffd00: jal 0x6fe540
    a1 = 0;                                                     // 0x006ffd04: move $a1, $zero
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ffd08: lw $a0, 8($s1)
    s0 = s0 + v0;                                               // 0x006ffd0c: addu $s0, $s0, $v0
    func_006bcdd0();  // 6bcdd0                                 // 0x006ffd10: jal 0x6bcdd0
    a1 = 0;                                                     // 0x006ffd14: move $a1, $zero
    s0 = s0 + v0;                                               // 0x006ffd18: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x006ffd1c: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x006ffd20: move $a1, $s0
    func_006bf418();  // 6bf418                                 // 0x006ffd24: jal 0x6bf418
    a2 = 0x10;                                                  // 0x006ffd28: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x6ffd84;                           // 0x006ffd2c: beqz $s2, 0x6ffd84
    s3 = v0;                                                    // 0x006ffd30: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x006ffd34: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x006ffd38: move $a2, $s0
    a0 = sp;                                                    // 0x006ffd3c: move $a0, $sp
    a1 = 1;                                                     // 0x006ffd40: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x006ffd44: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x006ffd48: addiu $a3, $zero, 0x10
    func_006bf270();  // 6bf270                                 // 0x006ffd4c: jal 0x6bf270
    t0 = 0;                                                     // 0x006ffd50: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x006ffd54: lw $a0, 0($s1)
    func_006ff588();  // 6ff588                                 // 0x006ffd58: jal 0x6ff588
    a1 = sp;                                                    // 0x006ffd5c: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x006ffd60: lw $a0, 4($s1)
    func_006fe540();  // 6fe540                                 // 0x006ffd64: jal 0x6fe540
    a1 = sp;                                                    // 0x006ffd68: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006ffd6c: lw $a0, 8($s1)
    func_006bcdd0();  // 6bcdd0                                 // 0x006ffd70: jal 0x6bcdd0
    a1 = sp;                                                    // 0x006ffd74: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x006ffd78: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x006ffd7c: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x006ffd80: sw $v1, 0($s2)
label_0x6ffd84:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006ffd84: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006ffd88: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006ffd8c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006ffd90: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006ffd94: ld $s0, 0x10($sp)
    return;                                                     // 0x006ffd98: jr $ra
    sp = sp + 0x60;                                             // 0x006ffd9c: addiu $sp, $sp, 0x60
}