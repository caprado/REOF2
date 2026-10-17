void func_005e8d90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e8d90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e8d94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e8d98: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005e8d9c: lbu $v0, 8($a0)
    s0 = a0;                                                    // 0x005e8da0: move $s0, $a0
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005e8da4: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005e8da8: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005e8dac: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005e8db0: sb $zero, 0xa($a0)
    func_006159e0();  // 6159e0                                 // 0x005e8db4: jal 0x6159e0
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005e8db8: sb $zero, 0xb($a0)
    if (v0 != 0) goto label_0x5e8de0;                           // 0x005e8dbc: bnez $v0, 0x5e8de0
    /* nop */                                                   // 0x005e8dc0: nop 
    v0 = 1;                                                     // 0x005e8dc4: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005e8dc8: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005e8dcc: sb $v0, 8($s0)
    func_005e9140();  // 5e9140                                 // 0x005e8dd0: jal 0x5e9140
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005e8dd4: sb $zero, 9($s0)
    goto label_0x5e8e60;                                        // 0x005e8dd8: b 0x5e8e60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8ddc: ld $ra, 0x10($sp)
label_0x5e8de0:
    v0 = *(uint8_t*)((s0) + 0xbb2);                             // 0x005e8de0: lbu $v0, 0xbb2($s0)
    if (v0 == 0) goto label_0x5e8e14;                           // 0x005e8de4: beqz $v0, 0x5e8e14
    a0 = 1;                                                     // 0x005e8de8: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005e8dec: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005e8df0: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005e8df4: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x005e8df8: andi $v0, $v0, 3
    if (v0 != 0) goto label_0x5e8e10;                           // 0x005e8dfc: bnez $v0, 0x5e8e10
    /* nop */                                                   // 0x005e8e00: nop 
    v0 = 5;                                                     // 0x005e8e04: addiu $v0, $zero, 5
    goto label_0x5e8e3c;                                        // 0x005e8e08: b 0x5e8e3c
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x005e8e0c: sb $v0, 0xbb8($s0)
label_0x5e8e10:
    a0 = 1;                                                     // 0x005e8e10: addiu $a0, $zero, 1
label_0x5e8e14:
    func_001ae5c0();  // 1ae5c0                                 // 0x005e8e14: jal 0x1ae5c0
    /* nop */                                                   // 0x005e8e18: nop 
    v0 = v0 & 0xffff;                                           // 0x005e8e1c: andi $v0, $v0, 0xffff
    v0 = v0 & 3;                                                // 0x005e8e20: andi $v0, $v0, 3
    if (v0 == 0) goto label_0x5e8e38;                           // 0x005e8e24: beqz $v0, 0x5e8e38
    /* nop */                                                   // 0x005e8e28: nop 
    v0 = 1;                                                     // 0x005e8e2c: addiu $v0, $zero, 1
    goto label_0x5e8e3c;                                        // 0x005e8e30: b 0x5e8e3c
    *(uint8_t*)((s0) + 0xbb8) = v0;                             // 0x005e8e34: sb $v0, 0xbb8($s0)
label_0x5e8e38:
    *(uint8_t*)((s0) + 0xbb8) = 0;                              // 0x005e8e38: sb $zero, 0xbb8($s0)
label_0x5e8e3c:
    v0 = 1;                                                     // 0x005e8e3c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x005e8e40: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x005e8e44: sb $v0, 8($s0)
    v0 = *(uint8_t*)((s0) + 0xbb8);                             // 0x005e8e48: lbu $v0, 0xbb8($s0)
    func_005e9140();  // 5e9140                                 // 0x005e8e4c: jal 0x5e9140
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005e8e50: sb $v0, 9($s0)
    v1 = 1;                                                     // 0x005e8e54: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005e8e58: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e8e5c: ld $ra, 0x10($sp)
label_0x5e8e60:
    s0 = *(vec128_t*)(sp);                                      // 0x005e8e60: lq $s0, 0($sp)
    return;                                                     // 0x005e8e64: jr $ra
    sp = sp + 0x20;                                             // 0x005e8e68: addiu $sp, $sp, 0x20
}