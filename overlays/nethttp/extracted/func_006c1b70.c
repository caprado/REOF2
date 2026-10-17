void func_006c1b70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c1b70: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c1b74: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c1b78: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c1b7c: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c1b80: sd $ra, 0x50($sp)
    s1 = a2;                                                    // 0x006c1b84: move $s1, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c1b88: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c1b8c: sd $s3, 0x30($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c1b90: sd $s0, 0($sp)
    v0 = *(uint8_t*)((s2) + 0x16);                              // 0x006c1b94: lbu $v0, 0x16($s2)
    v0 = v0 & 0xfb;                                             // 0x006c1b98: andi $v0, $v0, 0xfb
    if (a1 != 0) goto label_0x6c1bc4;                           // 0x006c1b9c: bnez $a1, 0x6c1bc4
    *(uint8_t*)((s2) + 0x16) = v0;                              // 0x006c1ba0: sb $v0, 0x16($s2)
    a3 = 0x71 << 16;                                            // 0x006c1ba4: lui $a3, 0x71
    a3 = 0x0070a3c0;  // a3 + -0x5c40                           // 0x006c1ba8: addiu $a3, $a3, -0x5c40
    a1 = 0;                                                     // 0x006c1bac: move $a1, $zero
    a2 = 2;                                                     // 0x006c1bb0: addiu $a2, $zero, 2
    t0 = 1;                                                     // 0x006c1bb4: addiu $t0, $zero, 1
    t1 = 0;                                                     // 0x006c1bb8: move $t1, $zero
    goto label_0x6c1ca0;                                        // 0x006c1bbc: b 0x6c1ca0
    t2 = 0;                                                     // 0x006c1bc0: move $t2, $zero
label_0x6c1bc4:
    if (a1 >= 0) goto label_0x6c1be0;                           // 0x006c1bc4: bgez $a1, 0x6c1be0
    s4 = 0;                                                     // 0x006c1bc8: move $s4, $zero
    v0 = (int64_t)a1 << 0x20;                                   // 0x006c1bcc: dsll32 $v0, $a1, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006c1bd0: dsra32 $v0, $v0, 0
    s4 = 1;                                                     // 0x006c1bd4: addiu $s4, $zero, 1
    goto label_0x6c1be8;                                        // 0x006c1bd8: b 0x6c1be8
    s0 = -v0;                                                   // 0x006c1bdc: negu $s0, $v0
label_0x6c1be0:
    s0 = (int64_t)a1 << 0x20;                                   // 0x006c1be0: dsll32 $s0, $a1, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006c1be4: dsra32 $s0, $s0, 0
label_0x6c1be8:
    if (s1 != 0) goto label_0x6c1c0c;                           // 0x006c1be8: bnez $s1, 0x6c1c0c
    s3 = 0;                                                     // 0x006c1bec: move $s3, $zero
    func_006def58();  // 6def58                                 // 0x006c1bf0: jal 0x6def58
    a0 = 8;                                                     // 0x006c1bf4: addiu $a0, $zero, 8
    s1 = v0;                                                    // 0x006c1bf8: move $s1, $v0
    if (s1 != 0) goto label_0x6c1c0c;                           // 0x006c1bfc: bnez $s1, 0x6c1c0c
    s3 = 1;                                                     // 0x006c1c00: addiu $s3, $zero, 1
    goto label_0x6c1cac;                                        // 0x006c1c04: b 0x6c1cac
    v0 = 2;                                                     // 0x006c1c08: addiu $v0, $zero, 2
label_0x6c1c0c:
    a0 = s1;                                                    // 0x006c1c0c: move $a0, $s1
    a1 = 0;                                                     // 0x006c1c10: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006c1c14: jal 0x107c70
    a2 = 8;                                                     // 0x006c1c18: addiu $a2, $zero, 8
    t0 = 1;                                                     // 0x006c1c1c: addiu $t0, $zero, 1
    a2 = s1 + 6;                                                // 0x006c1c20: addiu $a2, $s1, 6
    v0 = ((unsigned)s0 < (unsigned)0x80) ? 1 : 0;               // 0x006c1c24: sltiu $v0, $s0, 0x80
    if (v0 != 0) goto label_0x6c1c4c;                           // 0x006c1c28: bnez $v0, 0x6c1c4c
    *(uint8_t*)((s1) + 6) = s0;                                 // 0x006c1c2c: sb $s0, 6($s1)
label_0x6c1c30:
    s0 = (unsigned)s0 >> 8;                                     // 0x006c1c30: srl $s0, $s0, 8
    a2 = a2 + -1;                                               // 0x006c1c34: addiu $a2, $a2, -1
    t0 = t0 + 1;                                                // 0x006c1c38: addiu $t0, $t0, 1
    *(uint8_t*)(a2) = s0;                                       // 0x006c1c3c: sb $s0, 0($a2)
    v0 = ((unsigned)s0 < (unsigned)0x80) ? 1 : 0;               // 0x006c1c40: sltiu $v0, $s0, 0x80
    if (v0 == 0) goto label_0x6c1c30;                           // 0x006c1c44: beqz $v0, 0x6c1c30
    /* nop */                                                   // 0x006c1c48: nop 
label_0x6c1c4c:
    if (t0 <= 0) goto label_0x6c1c78;                           // 0x006c1c4c: blez $t0, 0x6c1c78
    a1 = 0;                                                     // 0x006c1c50: move $a1, $zero
    /* nop */                                                   // 0x006c1c54: nop 
label_0x6c1c58:
    v0 = a2 + a1;                                               // 0x006c1c58: addu $v0, $a2, $a1
    a0 = s1 + a1;                                               // 0x006c1c5c: addu $a0, $s1, $a1
    v1 = *(uint8_t*)(v0);                                       // 0x006c1c60: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006c1c64: addiu $a1, $a1, 1
    v0 = (a1 < t0) ? 1 : 0;                                     // 0x006c1c68: slt $v0, $a1, $t0
    *(uint8_t*)(a0) = v1;                                       // 0x006c1c6c: sb $v1, 0($a0)
    if (v0 != 0) goto label_0x6c1c58;                           // 0x006c1c70: bnez $v0, 0x6c1c58
    /* nop */                                                   // 0x006c1c74: nop 
label_0x6c1c78:
    if (s4 == 0) goto label_0x6c1c8c;                           // 0x006c1c78: beqz $s4, 0x6c1c8c
    a0 = s2;                                                    // 0x006c1c7c: move $a0, $s2
    v0 = *(uint8_t*)(s1);                                       // 0x006c1c80: lbu $v0, 0($s1)
    v0 = v0 | 0x80;                                             // 0x006c1c84: ori $v0, $v0, 0x80
    *(uint8_t*)(s1) = v0;                                       // 0x006c1c88: sb $v0, 0($s1)
label_0x6c1c8c:
    a3 = s1;                                                    // 0x006c1c8c: move $a3, $s1
    t2 = s3;                                                    // 0x006c1c90: move $t2, $s3
    a1 = 0;                                                     // 0x006c1c94: move $a1, $zero
    a2 = 2;                                                     // 0x006c1c98: addiu $a2, $zero, 2
    t1 = 0;                                                     // 0x006c1c9c: move $t1, $zero
label_0x6c1ca0:
    func_006c1480();  // 6c1480                                 // 0x006c1ca0: jal 0x6c1480
    /* nop */                                                   // 0x006c1ca4: nop 
    v0 = 0;                                                     // 0x006c1ca8: move $v0, $zero
label_0x6c1cac:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c1cac: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c1cb0: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c1cb4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c1cb8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c1cbc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c1cc0: ld $s0, 0($sp)
    return;                                                     // 0x006c1cc4: jr $ra
    sp = sp + 0x60;                                             // 0x006c1cc8: addiu $sp, $sp, 0x60
}