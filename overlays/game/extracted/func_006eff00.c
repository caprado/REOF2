void func_006eff00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a1 & 0xff;                                             // 0x006eff00: andi $a2, $a1, 0xff
    a1 = -0x81;                                                 // 0x006eff04: addiu $a1, $zero, -0x81
    v1 = a2 & 0x80;                                             // 0x006eff08: andi $v1, $a2, 0x80
    a1 = a2 & a1;                                               // 0x006eff0c: and $a1, $a2, $a1
    if (v1 == 0) goto label_0x6eff60;                           // 0x006eff10: beqz $v1, 0x6eff60
    *(uint8_t*)((a0) + 0xc43) = a1;                             // 0x006eff14: sb $a1, 0xc43($a0)
    v1 = 1;                                                     // 0x006eff18: addiu $v1, $zero, 1
    a1 = 0xa;                                                   // 0x006eff1c: addiu $a1, $zero, 0xa
    *(uint8_t*)((a0) + 0xc42) = v1;                             // 0x006eff20: sb $v1, 0xc42($a0)
    a2 = *(uint8_t*)((a0) + 0xc43);                             // 0x006eff24: lbu $a2, 0xc43($a0)
    v1 = 0x3f << 16;                                            // 0x006eff28: lui $v1, 0x3f
    v1 = 0x003ec2a0;  // v1 + -0x3d60                           // 0x006eff2c: addiu $v1, $v1, -0x3d60
    lo = a2 / a1; hi = a2 % a1;                                 // 0x006eff30: div $zero, $a2, $a1
    /* nop */                                                   // 0x006eff34: nop 
    /* nop */                                                   // 0x006eff38: nop 
    a2 = hi;                                                    // 0x006eff3c: mfhi $a2
    a1 = a2 << 3;                                               // 0x006eff40: sll $a1, $a2, 3
    a2 = a1 - a2;                                               // 0x006eff44: subu $a2, $a1, $a2
    a1 = a2 << 2;                                               // 0x006eff48: sll $a1, $a2, 2
    a1 = a2 + a1;                                               // 0x006eff4c: addu $a1, $a2, $a1
    a1 = a1 << 7;                                               // 0x006eff50: sll $a1, $a1, 7
    v1 = v1 + a1;                                               // 0x006eff54: addu $v1, $v1, $a1
    goto label_0x6eff88;                                        // 0x006eff58: b 0x6eff88
    *(uint32_t*)((a0) + 0x24) = v1;                             // 0x006eff5c: sw $v1, 0x24($a0)
label_0x6eff60:
    *(uint8_t*)((a0) + 0xc42) = 0;                              // 0x006eff60: sb $zero, 0xc42($a0)
    v1 = 0x48 << 16;                                            // 0x006eff64: lui $v1, 0x48
    a1 = *(uint8_t*)((a0) + 0xc43);                             // 0x006eff68: lbu $a1, 0xc43($a0)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006eff6c: addiu $v1, $v1, -0x42d0
    a2 = a1 & 3;                                                // 0x006eff70: andi $a2, $a1, 3
    a1 = a2 << 4;                                               // 0x006eff74: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006eff78: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006eff7c: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x006eff80: addu $v1, $v1, $a1
    *(uint32_t*)((a0) + 0x24) = v1;                             // 0x006eff84: sw $v1, 0x24($a0)
label_0x6eff88:
    return;                                                     // 0x006eff88: jr $ra
}