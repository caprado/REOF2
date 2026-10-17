void func_00702bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00702bb0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00702bb4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00702bb8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00702bbc: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 0x35);                               // 0x00702bc0: lb $v1, 0x35($a0)
    if (v1 == 0) goto label_0x702be8;                           // 0x00702bc4: beqz $v1, 0x702be8
    s0 = a0;                                                    // 0x00702bc8: move $s0, $a0
    v1 = 0x11;                                                  // 0x00702bcc: addiu $v1, $zero, 0x11
    a0 = 3;                                                     // 0x00702bd0: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702bd4: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702bd8: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702bdc: sb $a0, 0x3c($s0)
    goto label_0x702cac;                                        // 0x00702be0: b 0x702cac
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702be4: sb $v1, 0x40($s0)
label_0x702be8:
    func_006b2058();  // 6b2058                                 // 0x00702be8: jal 0x6b2058
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x00702bec: lw $a0, 0x6c($s0)
    if (v0 != 0) goto label_0x702c14;                           // 0x00702bf0: bnez $v0, 0x702c14
    *(uint32_t*)((s0) + 0x7c) = v0;                             // 0x00702bf4: sw $v0, 0x7c($s0)
    v1 = 7;                                                     // 0x00702bf8: addiu $v1, $zero, 7
    a0 = 3;                                                     // 0x00702bfc: addiu $a0, $zero, 3
    *(uint8_t*)((s0) + 0x3d) = v1;                              // 0x00702c00: sb $v1, 0x3d($s0)
    v1 = 0xb;                                                   // 0x00702c04: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00702c08: sb $a0, 0x3c($s0)
    goto label_0x702cac;                                        // 0x00702c0c: b 0x702cac
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702c10: sb $v1, 0x40($s0)
label_0x702c14:
    v1 = *(int32_t*)((s0) + 0x7c);                              // 0x00702c14: lw $v1, 0x7c($s0)
    a1 = *(int32_t*)((v1) + 0x18);                              // 0x00702c18: lw $a1, 0x18($v1)
    if (a1 == 0) goto label_0x702c94;                           // 0x00702c1c: beqz $a1, 0x702c94
    /* nop */                                                   // 0x00702c20: nop 
    s1 = *(int32_t*)((v1) + 0x20);                              // 0x00702c24: lw $s1, 0x20($v1)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x00702c28: lw $v0, 0x14($s0)
    at = (s1 < v0) ? 1 : 0;                                     // 0x00702c2c: slt $at, $s1, $v0
    if (at != 0) goto label_0x702c3c;                           // 0x00702c30: bnez $at, 0x702c3c
    /* nop */                                                   // 0x00702c34: nop 
    s1 = v0 + -1;                                               // 0x00702c38: addiu $s1, $v0, -1
label_0x702c3c:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00702c3c: lw $a0, 0x10($s0)
    func_00107ab8();  // 107ab8                                 // 0x00702c40: jal 0x107ab8
    a2 = s1;                                                    // 0x00702c44: move $a2, $s1
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00702c48: lw $v1, 0x10($s0)
    v1 = v1 + s1;                                               // 0x00702c4c: addu $v1, $v1, $s1
    *(uint8_t*)(v1) = 0;                                        // 0x00702c50: sb $zero, 0($v1)
    *(uint32_t*)((s0) + 0x38) = s1;                             // 0x00702c54: sw $s1, 0x38($s0)
    v1 = *(int8_t*)((s0) + 0x34);                               // 0x00702c58: lb $v1, 0x34($s0)
    if (v1 == 0) goto label_0x702ca0;                           // 0x00702c5c: beqz $v1, 0x702ca0
    /* nop */                                                   // 0x00702c60: nop 
    a1 = *(int32_t*)((s0) + 0x10);                              // 0x00702c64: lw $a1, 0x10($s0)
    a2 = s1;                                                    // 0x00702c68: move $a2, $s1
    func_00701aa0();  // 701aa0                                 // 0x00702c6c: jal 0x701aa0
    a0 = s0;                                                    // 0x00702c70: move $a0, $s0
    if (v0 != 0) goto label_0x702c84;                           // 0x00702c74: bnez $v0, 0x702c84
    /* nop */                                                   // 0x00702c78: nop 
    func_00577270();  // 577270                                 // 0x00702c7c: jal 0x577270
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00702c80: lw $a0, 0x10($s0)
label_0x702c84:
    func_0010ae00();  // 10ae00                                 // 0x00702c84: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00702c88: lw $a0, 0x10($s0)
    goto label_0x702ca0;                                        // 0x00702c8c: b 0x702ca0
    *(uint32_t*)((s0) + 0x38) = v0;                             // 0x00702c90: sw $v0, 0x38($s0)
label_0x702c94:
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00702c94: lw $v1, 0x10($s0)
    *(uint8_t*)(v1) = 0;                                        // 0x00702c98: sb $zero, 0($v1)
    *(uint32_t*)((s0) + 0x38) = 0;                              // 0x00702c9c: sw $zero, 0x38($s0)
label_0x702ca0:
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x00702ca0: lbu $v1, 0x40($s0)
    v1 = v1 + 1;                                                // 0x00702ca4: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00702ca8: sb $v1, 0x40($s0)
label_0x702cac:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00702cac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00702cb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00702cb4: lq $s0, 0($sp)
    return;                                                     // 0x00702cb8: jr $ra
    sp = sp + 0x30;                                             // 0x00702cbc: addiu $sp, $sp, 0x30
}