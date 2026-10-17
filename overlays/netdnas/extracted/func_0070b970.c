void func_0070b970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070b970: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0070b974: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0070b978: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0070b97c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0070b980: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x0070b984: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0070b988: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x0070b98c: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0070b990: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x0070b994: move $s5, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0070b998: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070b99c: sd $ra, 0x30($sp)
    a1 = *(int32_t*)(s0);                                       // 0x0070b9a0: lw $a1, 0($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x0070b9a4: lw $v0, 4($s0)
    s2 = a1 + 0xa;                                              // 0x0070b9a8: addiu $s2, $a1, 0xa
    v1 = a1 + 1;                                                // 0x0070b9ac: addiu $v1, $a1, 1
    a0 = s2 << 1;                                               // 0x0070b9b0: sll $a0, $s2, 1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x0070b9b4: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x70ba04;                           // 0x0070b9b8: beqz $v0, 0x70ba04
    a0 = a0 + s2;                                               // 0x0070b9bc: addu $a0, $a0, $s2
    func_00714330();  // 714330                                 // 0x0070b9c0: jal 0x714330
    a0 = a0 << 2;                                               // 0x0070b9c4: sll $a0, $a0, 2
    s1 = v0;                                                    // 0x0070b9c8: move $s1, $v0
    v0 = 0x206;                                                 // 0x0070b9cc: addiu $v0, $zero, 0x206
    if (s1 == 0) goto label_0x70ba60;                           // 0x0070b9d0: beqz $s1, 0x70ba60
    a0 = s1;                                                    // 0x0070b9d4: move $a0, $s1
    v0 = *(int32_t*)(s0);                                       // 0x0070b9d8: lw $v0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x0070b9dc: lw $a1, 8($s0)
    a2 = v0 << 1;                                               // 0x0070b9e0: sll $a2, $v0, 1
    a2 = a2 + v0;                                               // 0x0070b9e4: addu $a2, $a2, $v0
    func_007142b0();  // 7142b0                                 // 0x0070b9e8: jal 0x7142b0
    a2 = a2 << 2;                                               // 0x0070b9ec: sll $a2, $a2, 2
    func_007143c0();  // 7143c0                                 // 0x0070b9f0: jal 0x7143c0
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070b9f4: lw $a0, 8($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x0070b9f8: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 4) = s2;                                // 0x0070b9fc: sw $s2, 4($s0)
    a1 = *(int32_t*)(s0);                                       // 0x0070ba00: lw $a1, 0($s0)
label_0x70ba04:
    v1 = a1 << 1;                                               // 0x0070ba04: sll $v1, $a1, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0070ba08: lw $a0, 8($s0)
    v1 = v1 + a1;                                               // 0x0070ba0c: addu $v1, $v1, $a1
    v0 = 0;                                                     // 0x0070ba10: move $v0, $zero
    v1 = v1 << 2;                                               // 0x0070ba14: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0070ba18: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s3;                                      // 0x0070ba1c: sw $s3, 0($v1)
    a0 = *(int32_t*)(s0);                                       // 0x0070ba20: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x0070ba24: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x0070ba28: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0070ba2c: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0070ba30: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x0070ba34: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 4) = s4;                                // 0x0070ba38: sw $s4, 4($v1)
    a0 = *(int32_t*)(s0);                                       // 0x0070ba3c: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x0070ba40: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x0070ba44: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x0070ba48: addu $v1, $v1, $a0
    a0 = a0 + 1;                                                // 0x0070ba4c: addiu $a0, $a0, 1
    v1 = v1 << 2;                                               // 0x0070ba50: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x0070ba54: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 8) = s5;                                // 0x0070ba58: sw $s5, 8($v1)
    *(uint32_t*)(s0) = a0;                                      // 0x0070ba5c: sw $a0, 0($s0)
label_0x70ba60:
    s0 = *(int64_t*)(sp);                                       // 0x0070ba60: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0070ba64: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0070ba68: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0070ba6c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0070ba70: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0070ba74: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070ba78: ld $ra, 0x30($sp)
    return;                                                     // 0x0070ba7c: jr $ra
    sp = sp + 0x40;                                             // 0x0070ba80: addiu $sp, $sp, 0x40
}