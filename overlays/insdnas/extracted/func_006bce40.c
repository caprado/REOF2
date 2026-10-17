void func_006bce40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bce40: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006bce44: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006bce48: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bce4c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bce50: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006bce54: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bce58: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006bce5c: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006bce60: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x006bce64: move $s5, $a3
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bce68: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bce6c: sd $ra, 0x30($sp)
    a1 = *(int32_t*)(s0);                                       // 0x006bce70: lw $a1, 0($s0)
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006bce74: lw $v0, 4($s0)
    s2 = a1 + 0xa;                                              // 0x006bce78: addiu $s2, $a1, 0xa
    v1 = a1 + 1;                                                // 0x006bce7c: addiu $v1, $a1, 1
    a0 = s2 << 1;                                               // 0x006bce80: sll $a0, $s2, 1
    v0 = ((unsigned)v0 < (unsigned)v1) ? 1 : 0;                 // 0x006bce84: sltu $v0, $v0, $v1
    if (v0 == 0) goto label_0x6bced4;                           // 0x006bce88: beqz $v0, 0x6bced4
    a0 = a0 + s2;                                               // 0x006bce8c: addu $a0, $a0, $s2
    func_006c8dc8();  // 6c8dc8                                 // 0x006bce90: jal 0x6c8dc8
    a0 = a0 << 2;                                               // 0x006bce94: sll $a0, $a0, 2
    s1 = v0;                                                    // 0x006bce98: move $s1, $v0
    v0 = 0x206;                                                 // 0x006bce9c: addiu $v0, $zero, 0x206
    if (s1 == 0) goto label_0x6bcf30;                           // 0x006bcea0: beqz $s1, 0x6bcf30
    a0 = s1;                                                    // 0x006bcea4: move $a0, $s1
    v0 = *(int32_t*)(s0);                                       // 0x006bcea8: lw $v0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bceac: lw $a1, 8($s0)
    a2 = v0 << 1;                                               // 0x006bceb0: sll $a2, $v0, 1
    a2 = a2 + v0;                                               // 0x006bceb4: addu $a2, $a2, $v0
    func_006c8d48();  // 6c8d48                                 // 0x006bceb8: jal 0x6c8d48
    a2 = a2 << 2;                                               // 0x006bcebc: sll $a2, $a2, 2
    func_006c8e58();  // 6c8e58                                 // 0x006bcec0: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bcec4: lw $a0, 8($s0)
    *(uint32_t*)((s0) + 8) = s1;                                // 0x006bcec8: sw $s1, 8($s0)
    *(uint32_t*)((s0) + 4) = s2;                                // 0x006bcecc: sw $s2, 4($s0)
    a1 = *(int32_t*)(s0);                                       // 0x006bced0: lw $a1, 0($s0)
label_0x6bced4:
    v1 = a1 << 1;                                               // 0x006bced4: sll $v1, $a1, 1
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bced8: lw $a0, 8($s0)
    v1 = v1 + a1;                                               // 0x006bcedc: addu $v1, $v1, $a1
    v0 = 0;                                                     // 0x006bcee0: move $v0, $zero
    v1 = v1 << 2;                                               // 0x006bcee4: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x006bcee8: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = s3;                                      // 0x006bceec: sw $s3, 0($v1)
    a0 = *(int32_t*)(s0);                                       // 0x006bcef0: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bcef4: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x006bcef8: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006bcefc: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x006bcf00: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x006bcf04: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 4) = s4;                                // 0x006bcf08: sw $s4, 4($v1)
    a0 = *(int32_t*)(s0);                                       // 0x006bcf0c: lw $a0, 0($s0)
    a1 = *(int32_t*)((s0) + 8);                                 // 0x006bcf10: lw $a1, 8($s0)
    v1 = a0 << 1;                                               // 0x006bcf14: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x006bcf18: addu $v1, $v1, $a0
    a0 = a0 + 1;                                                // 0x006bcf1c: addiu $a0, $a0, 1
    v1 = v1 << 2;                                               // 0x006bcf20: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x006bcf24: addu $v1, $v1, $a1
    *(uint32_t*)((v1) + 8) = s5;                                // 0x006bcf28: sw $s5, 8($v1)
    *(uint32_t*)(s0) = a0;                                      // 0x006bcf2c: sw $a0, 0($s0)
label_0x6bcf30:
    s0 = *(int64_t*)(sp);                                       // 0x006bcf30: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bcf34: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bcf38: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bcf3c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bcf40: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006bcf44: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bcf48: ld $ra, 0x30($sp)
    return;                                                     // 0x006bcf4c: jr $ra
    sp = sp + 0x40;                                             // 0x006bcf50: addiu $sp, $sp, 0x40
}