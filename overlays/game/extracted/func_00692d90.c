void func_00692d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00692d90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00692d94: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00692d98: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00692d9c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00692da0: move $s1, $a0
    v0 = *(uint16_t*)((a0) + 0xbc8);                            // 0x00692da4: lhu $v0, 0xbc8($a0)
    if (v0 == 0) goto label_0x692dec;                           // 0x00692da8: beqz $v0, 0x692dec
    s0 = a1;                                                    // 0x00692dac: move $s0, $a1
    v1 = v0 & 0xffff;                                           // 0x00692db0: andi $v1, $v0, 0xffff
    v0 = 0x5a;                                                  // 0x00692db4: addiu $v0, $zero, 0x5a
    v1 = v1 + -1;                                               // 0x00692db8: addiu $v1, $v1, -1
    if (v1 == v0) goto label_0x692dec;                          // 0x00692dbc: beq $v1, $v0, 0x692dec
    a0 = 1;                                                     // 0x00692dc0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x00692dc4: jal 0x1ae5c0
    /* nop */                                                   // 0x00692dc8: nop 
    v1 = v0 & 0xffff;                                           // 0x00692dcc: andi $v1, $v0, 0xffff
    v0 = 6;                                                     // 0x00692dd0: addiu $v0, $zero, 6
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00692dd4: div $zero, $v1, $v0
    /* nop */                                                   // 0x00692dd8: nop 
    /* nop */                                                   // 0x00692ddc: nop 
    v0 = hi;                                                    // 0x00692de0: mfhi $v0
    goto label_0x692e74;                                        // 0x00692de4: b 0x692e74
    v0 = v0 + 0xb8;                                             // 0x00692de8: addiu $v0, $v0, 0xb8
label_0x692dec:
    if (a2 == 0) goto label_0x692e30;                           // 0x00692dec: beqz $a2, 0x692e30
    a0 = 1;                                                     // 0x00692df0: addiu $a0, $zero, 1
    v1 = a2 & 0xffff;                                           // 0x00692df4: andi $v1, $a2, 0xffff
    v0 = 0x5a;                                                  // 0x00692df8: addiu $v0, $zero, 0x5a
    v1 = v1 + -1;                                               // 0x00692dfc: addiu $v1, $v1, -1
    if (v1 == v0) goto label_0x692e30;                          // 0x00692e00: beq $v1, $v0, 0x692e30
    /* nop */                                                   // 0x00692e04: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00692e08: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00692e0c: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x00692e10: andi $v1, $v0, 0xffff
    v0 = 3;                                                     // 0x00692e14: addiu $v0, $zero, 3
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00692e18: div $zero, $v1, $v0
    /* nop */                                                   // 0x00692e1c: nop 
    /* nop */                                                   // 0x00692e20: nop 
    v0 = hi;                                                    // 0x00692e24: mfhi $v0
    goto label_0x692e74;                                        // 0x00692e28: b 0x692e74
    v0 = v0 + 0x29;                                             // 0x00692e2c: addiu $v0, $v0, 0x29
label_0x692e30:
    func_001ae5c0();  // 1ae5c0                                 // 0x00692e30: jal 0x1ae5c0
    /* nop */                                                   // 0x00692e34: nop 
    v1 = *(uint8_t*)((s1) + 0xbb0);                             // 0x00692e38: lbu $v1, 0xbb0($s1)
    a0 = s0 & 0xff;                                             // 0x00692e3c: andi $a0, $s0, 0xff
    v0 = v0 & 0xffff;                                           // 0x00692e40: andi $v0, $v0, 0xffff
    a0 = a0 << 1;                                               // 0x00692e44: sll $a0, $a0, 1
    a1 = v0 & 1;                                                // 0x00692e48: andi $a1, $v0, 1
    v0 = 0x73 << 16;                                            // 0x00692e4c: lui $v0, 0x73
    a0 = a0 + a1;                                               // 0x00692e50: addu $a0, $a0, $a1
    v0 = 0x00730690;  // v0 + 0x690                             // 0x00692e54: addiu $v0, $v0, 0x690
    v1 = v1 << 4;                                               // 0x00692e58: sll $v1, $v1, 4
    v1 = v1 + a0;                                               // 0x00692e5c: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00692e60: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00692e64: lb $v0, 0($v0)
    if (v0 != 0) goto label_0x692e74;                           // 0x00692e68: bnez $v0, 0x692e74
    /* nop */                                                   // 0x00692e6c: nop 
    v0 = -1;                                                    // 0x00692e70: addiu $v0, $zero, -1
label_0x692e74:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00692e74: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00692e78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00692e7c: lq $s0, 0($sp)
    return;                                                     // 0x00692e80: jr $ra
    sp = sp + 0x30;                                             // 0x00692e84: addiu $sp, $sp, 0x30
}