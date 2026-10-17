void func_006f8d28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8d28: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f8d2c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006f8d30: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006f8d34: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8d38: sd $ra, 0x20($sp)
    func_006f8dc0();  // 6f8dc0                                 // 0x006f8d3c: jal 0x6f8dc0
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f8d40: lw $a0, 0x10($s1)
    s0 = v0;                                                    // 0x006f8d44: move $s0, $v0
    if (s0 == 0) goto label_0x6f8da4;                           // 0x006f8d48: beqz $s0, 0x6f8da4
    a2 = 0;                                                     // 0x006f8d4c: move $a2, $zero
    a1 = *(int32_t*)((s1) + 0xc);                               // 0x006f8d50: lw $a1, 0xc($s1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f8d54: lw $a0, 4($s0)
    func_006e0150();  // 6e0150                                 // 0x006f8d58: jal 0x6e0150
    a1 = a1 << 2;                                               // 0x006f8d5c: sll $a1, $a1, 2
    if (v0 == 0) goto label_0x6f8da4;                           // 0x006f8d60: beqz $v0, 0x6f8da4
    a0 = v0;                                                    // 0x006f8d64: move $a0, $v0
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006f8d68: sw $v0, 4($s0)
    v0 = *(int32_t*)(s1);                                       // 0x006f8d6c: lw $v0, 0($s1)
    *(uint32_t*)(s0) = v0;                                      // 0x006f8d70: sw $v0, 0($s0)
    a2 = *(int32_t*)(s1);                                       // 0x006f8d74: lw $a2, 0($s1)
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006f8d78: lw $a1, 4($s1)
    func_00107ab8();  // 107ab8                                 // 0x006f8d7c: jal 0x107ab8
    a2 = a2 << 2;                                               // 0x006f8d80: sll $a2, $a2, 2
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006f8d84: lw $a0, 8($s1)
    v0 = s0;                                                    // 0x006f8d88: move $v0, $s0
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006f8d8c: sw $a0, 8($s0)
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x006f8d90: lw $v1, 0xc($s1)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006f8d94: sw $v1, 0xc($s0)
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x006f8d98: lw $a0, 0x10($s1)
    goto label_0x6f8da8;                                        // 0x006f8d9c: b 0x6f8da8
    *(uint32_t*)((s0) + 0x10) = a0;                             // 0x006f8da0: sw $a0, 0x10($s0)
label_0x6f8da4:
    v0 = 0;                                                     // 0x006f8da4: move $v0, $zero
label_0x6f8da8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f8da8: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f8dac: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8db0: ld $s0, 0($sp)
    return;                                                     // 0x006f8db4: jr $ra
    sp = sp + 0x30;                                             // 0x006f8db8: addiu $sp, $sp, 0x30
}