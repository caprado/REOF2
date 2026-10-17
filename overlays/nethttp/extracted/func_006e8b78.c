void func_006e8b78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e8b78: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006e8b7c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e8b80: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e8b84: sd $ra, 0x30($sp)
    s1 = a0;                                                    // 0x006e8b88: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006e8b8c: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x30);                              // 0x006e8b90: lw $v0, 0x30($s1)
    if (v0 != a1) goto label_0x6e8c24;                          // 0x006e8b94: bne $v0, $a1, 0x6e8c24
    s2 = a2;                                                    // 0x006e8b98: move $s2, $a2
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006e8b9c: lw $v0, 8($s1)
    a2 = *(int32_t*)((s1) + 0x3c);                              // 0x006e8ba0: lw $a2, 0x3c($s1)
    a1 = *(int32_t*)((v0) + 0x54);                              // 0x006e8ba4: lw $a1, 0x54($v0)
    v1 = *(int32_t*)((s1) + 0x54);                              // 0x006e8ba8: lw $v1, 0x54($s1)
    s0 = *(int32_t*)((a2) + 4);                                 // 0x006e8bac: lw $s0, 4($a2)
    v0 = *(int32_t*)((a1) + 0x14);                              // 0x006e8bb0: lw $v0, 0x14($a1)
    a2 = *(int32_t*)((v1) + 0xfc);                              // 0x006e8bb4: lw $a2, 0xfc($v1)
    t1 = s0 + 4;                                                // 0x006e8bb8: addiu $t1, $s0, 4
    /* call function at address in v0 */                        // 0x006e8bbc: jalr $v0
    a1 = *(int32_t*)((v1) + 0xf8);                              // 0x006e8bc0: lw $a1, 0xf8($v1)
    if (v0 != 0) goto label_0x6e8bd4;                           // 0x006e8bc4: bnez $v0, 0x6e8bd4
    v0 = v0;                                                    // 0x006e8bc8: move $v0, $v0
    goto label_0x6e8c30;                                        // 0x006e8bcc: b 0x6e8c30
    v0 = -1;                                                    // 0x006e8bd0: addiu $v0, $zero, -1
label_0x6e8bd4:
    v1 = 0x14;                                                  // 0x006e8bd4: addiu $v1, $zero, 0x14
    *(uint8_t*)(s0) = v1;                                       // 0x006e8bd8: sb $v1, 0($s0)
    a0 = (unsigned)v0 >> 0x10;  // 64-bit                       // 0x006e8bdc: dsrl $a0, $v0, 0x10
    a1 = (unsigned)v0 >> 8;  // 64-bit                          // 0x006e8be0: dsrl $a1, $v0, 8
    v1 = v0 & 0xff;                                             // 0x006e8be4: andi $v1, $v0, 0xff
    a0 = a0 & 0xff;                                             // 0x006e8be8: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006e8bec: andi $a1, $a1, 0xff
    s0 = s0 + 1;                                                // 0x006e8bf0: addiu $s0, $s0, 1
    a0 = a0 & 0xff;                                             // 0x006e8bf4: andi $a0, $a0, 0xff
    a1 = a1 & 0xff;                                             // 0x006e8bf8: andi $a1, $a1, 0xff
    v1 = v1 & 0xff;                                             // 0x006e8bfc: andi $v1, $v1, 0xff
    v0 = (int64_t)v0 << 0x20;                                   // 0x006e8c00: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006e8c04: dsra32 $v0, $v0, 0
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x006e8c08: sb $v1, 2($s0)
    *(uint8_t*)(s0) = a0;                                       // 0x006e8c0c: sb $a0, 0($s0)
    v0 = v0 + 4;                                                // 0x006e8c10: addiu $v0, $v0, 4
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x006e8c14: sb $a1, 1($s0)
    *(uint32_t*)((s1) + 0x40) = v0;                             // 0x006e8c18: sw $v0, 0x40($s1)
    *(uint32_t*)((s1) + 0x30) = s2;                             // 0x006e8c1c: sw $s2, 0x30($s1)
    *(uint32_t*)((s1) + 0x44) = 0;                              // 0x006e8c20: sw $zero, 0x44($s1)
label_0x6e8c24:
    a0 = s1;                                                    // 0x006e8c24: move $a0, $s1
    func_006f2fa8();  // 6f2fa8                                 // 0x006e8c28: jal 0x6f2fa8
    a1 = 0x16;                                                  // 0x006e8c2c: addiu $a1, $zero, 0x16
label_0x6e8c30:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e8c30: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006e8c34: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e8c38: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e8c3c: ld $s0, 0($sp)
    return;                                                     // 0x006e8c40: jr $ra
    sp = sp + 0x40;                                             // 0x006e8c44: addiu $sp, $sp, 0x40
}