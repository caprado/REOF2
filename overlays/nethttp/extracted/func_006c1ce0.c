void func_006c1ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c1ce0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1ce4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006c1ce8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c1cec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c1cf0: sd $ra, 0x20($sp)
    func_006def58();  // 6def58                                 // 0x006c1cf4: jal 0x6def58
    a0 = 0x20;                                                  // 0x006c1cf8: addiu $a0, $zero, 0x20
    s0 = v0;                                                    // 0x006c1cfc: move $s0, $v0
    if (s0 == 0) goto label_0x6c1d70;                           // 0x006c1d00: beqz $s0, 0x6c1d70
    v0 = 0;                                                     // 0x006c1d04: move $v0, $zero
    func_006def58();  // 6def58                                 // 0x006c1d08: jal 0x6def58
    a0 = 0x400;                                                 // 0x006c1d0c: addiu $a0, $zero, 0x400
    if (v0 == 0) goto label_0x6c1d30;                           // 0x006c1d10: beqz $v0, 0x6c1d30
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006c1d14: sw $v0, 8($s0)
    func_006def58();  // 6def58                                 // 0x006c1d18: jal 0x6def58
    a0 = 0x400;                                                 // 0x006c1d1c: addiu $a0, $zero, 0x400
    if (v0 != 0) goto label_0x6c1d40;                           // 0x006c1d20: bnez $v0, 0x6c1d40
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006c1d24: sw $v0, 0x14($s0)
    func_006defa8();  // 6defa8                                 // 0x006c1d28: jal 0x6defa8
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006c1d2c: lw $a0, 8($s0)
label_0x6c1d30:
    func_006defa8();  // 6defa8                                 // 0x006c1d30: jal 0x6defa8
    a0 = s0;                                                    // 0x006c1d34: move $a0, $s0
    goto label_0x6c1d70;                                        // 0x006c1d38: b 0x6c1d70
    v0 = 0;                                                     // 0x006c1d3c: move $v0, $zero
label_0x6c1d40:
    v0 = 0x400;                                                 // 0x006c1d40: addiu $v0, $zero, 0x400
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c1d44: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006c1d48: sw $v0, 4($s0)
    v1 = 1;                                                     // 0x006c1d4c: addiu $v1, $zero, 1
    *(uint32_t*)(s0) = v0;                                      // 0x006c1d50: sw $v0, 0($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x006c1d54: sw $zero, 0x10($s0)
    v0 = 1;                                                     // 0x006c1d58: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006c1d5c: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006c1d60: sw $zero, 0x1c($s0)
    *(uint32_t*)((s1) + 0xc) = v1;                              // 0x006c1d64: sw $v1, 0xc($s1)
    *(uint32_t*)((s1) + 0x20) = s0;                             // 0x006c1d68: sw $s0, 0x20($s1)
    *(uint32_t*)((s1) + 0x14) = 0;                              // 0x006c1d6c: sw $zero, 0x14($s1)
label_0x6c1d70:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c1d70: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1d74: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1d78: ld $s0, 0($sp)
    return;                                                     // 0x006c1d7c: jr $ra
    sp = sp + 0x30;                                             // 0x006c1d80: addiu $sp, $sp, 0x30
}