void func_00585d30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00585d30: addiu $sp, $sp, -0x30
    v0 = 0x39 << 16;                                            // 0x00585d34: lui $v0, 0x39
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00585d38: sd $ra, 0x20($sp)
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x00585d3c: addiu $v0, $v0, 0x7b40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00585d40: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x00585d44: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x00585d48: sq $s0, 0($sp)
    a1 = a0 & 0xff;                                             // 0x00585d4c: andi $a1, $a0, 0xff
    v1 = a1 << 4;                                               // 0x00585d50: sll $v1, $a1, 4
    v1 = v1 - a1;                                               // 0x00585d54: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00585d58: sll $v1, $v1, 2
    s0 = v0 + v1;                                               // 0x00585d5c: addu $s0, $v0, $v1
    v0 = *(int8_t*)(s0);                                        // 0x00585d60: lb $v0, 0($s0)
    if (v0 != 0) goto label_0x585d74;                           // 0x00585d64: bnez $v0, 0x585d74
    v0 = 0;                                                     // 0x00585d68: move $v0, $zero
    goto label_0x585e10;                                        // 0x00585d6c: b 0x585e10
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585d70: ld $ra, 0x20($sp)
label_0x585d74:
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x00585d74: lw $v0, 0x18($s0)
    a1 = a0;                                                    // 0x00585d78: move $a1, $a0
    a0 = s1;                                                    // 0x00585d7c: move $a0, $s1
    v0 = v0 | 1;                                                // 0x00585d80: ori $v0, $v0, 1
    func_00567130();  // 567130                                 // 0x00585d84: jal 0x567130
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00585d88: sw $v0, 0x18($s0)
    if (v0 != 0) goto label_0x585d9c;                           // 0x00585d8c: bnez $v0, 0x585d9c
    v1 = s1 & 0xffff;                                           // 0x00585d90: andi $v1, $s1, 0xffff
    goto label_0x585e0c;                                        // 0x00585d94: b 0x585e0c
    v0 = 2;                                                     // 0x00585d98: addiu $v0, $zero, 2
label_0x585d9c:
    v0 = -0x401;                                                // 0x00585d9c: addiu $v0, $zero, -0x401
    v1 = v1 + 1;                                                // 0x00585da0: addiu $v1, $v1, 1
    a0 = s0;                                                    // 0x00585da4: move $a0, $s0
    *(uint16_t*)((s0) + 0x28) = v1;                             // 0x00585da8: sh $v1, 0x28($s0)
    *(uint8_t*)((s0) + 3) = 0;                                  // 0x00585dac: sb $zero, 3($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00585db0: lw $v1, 0x18($s0)
    v1 = v1 | 0x800;                                            // 0x00585db4: ori $v1, $v1, 0x800
    *(uint32_t*)((s0) + 0x18) = v1;                             // 0x00585db8: sw $v1, 0x18($s0)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00585dbc: lw $v1, 0x18($s0)
    v0 = v1 & v0;                                               // 0x00585dc0: and $v0, $v1, $v0
    func_00588c60();  // 588c60                                 // 0x00585dc4: jal 0x588c60
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x00585dc8: sw $v0, 0x18($s0)
    v0 = *(int8_t*)((v0) + 0xc);                                // 0x00585dcc: lb $v0, 0xc($v0)
    v0 = v0 + 2;                                                // 0x00585dd0: addiu $v0, $v0, 2
    *(uint8_t*)((s0) + 0x2c) = v0;                              // 0x00585dd4: sb $v0, 0x2c($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x00585dd8: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x585df0;                           // 0x00585ddc: beqz $a0, 0x585df0
    /* nop */                                                   // 0x00585de0: nop 
    func_00564b20();  // 564b20                                 // 0x00585de4: jal 0x564b20
    /* nop */                                                   // 0x00585de8: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x00585dec: sw $zero, 0x1c($s0)
label_0x585df0:
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x00585df0: lw $a0, 0x20($s0)
    if (a0 == 0) goto label_0x585e0c;                           // 0x00585df4: beqz $a0, 0x585e0c
    v0 = 1;                                                     // 0x00585df8: addiu $v0, $zero, 1
    func_005974f0();  // 5974f0                                 // 0x00585dfc: jal 0x5974f0
    /* nop */                                                   // 0x00585e00: nop 
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x00585e04: sw $zero, 0x20($s0)
    v0 = 1;                                                     // 0x00585e08: addiu $v0, $zero, 1
label_0x585e0c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00585e0c: ld $ra, 0x20($sp)
label_0x585e10:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00585e10: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00585e14: lq $s0, 0($sp)
    return;                                                     // 0x00585e18: jr $ra
    sp = sp + 0x30;                                             // 0x00585e1c: addiu $sp, $sp, 0x30
}