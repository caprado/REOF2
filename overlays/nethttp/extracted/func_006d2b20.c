void func_006d2b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d2b20: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2b24: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2b28: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d2b2c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d2b30: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d2b34: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d2b38: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006d2b3c: move $s0, $a1
    v0 = *(int32_t*)(s1);                                       // 0x006d2b40: lw $v0, 0($s1)
    if (v0 == 0) goto label_0x6d2b7c;                           // 0x006d2b44: beqz $v0, 0x6d2b7c
    a1 = 0;                                                     // 0x006d2b48: move $a1, $zero
    a2 = v0;                                                    // 0x006d2b4c: move $a2, $v0
    a0 = s0;                                                    // 0x006d2b50: move $a0, $s0
    func_006d2b98();  // 6d2b98                                 // 0x006d2b54: jal 0x6d2b98
    a1 = s1 + 8;                                                // 0x006d2b58: addiu $a1, $s1, 8
    a1 = v0;                                                    // 0x006d2b5c: move $a1, $v0
    a0 = 0xa;                                                   // 0x006d2b60: addiu $a0, $zero, 0xa
    v1 = s0 + a1;                                               // 0x006d2b64: addu $v1, $s0, $a1
    a1 = a1 + 1;                                                // 0x006d2b68: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = a0;                                       // 0x006d2b6c: sb $a0, 0($v1)
    v0 = s0 + a1;                                               // 0x006d2b70: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x006d2b74: sb $zero, 0($v0)
    *(uint32_t*)(s1) = 0;                                       // 0x006d2b78: sw $zero, 0($s1)
label_0x6d2b7c:
    *(uint32_t*)(s2) = a1;                                      // 0x006d2b7c: sw $a1, 0($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d2b80: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d2b84: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d2b88: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d2b8c: ld $s0, 0($sp)
    return;                                                     // 0x006d2b90: jr $ra
    sp = sp + 0x40;                                             // 0x006d2b94: addiu $sp, $sp, 0x40
}