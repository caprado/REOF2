void func_00348de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00348de0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00348de4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00348de8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00348dec: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00348df0: move $s1, $a0
    v0 = *(uint8_t*)(a0);                                       // 0x00348df4: lbu $v0, 0($a0)
    s0 = a1;                                                    // 0x00348df8: move $s0, $a1
    v0 = v0 & 0x20;                                             // 0x00348dfc: andi $v0, $v0, 0x20
    if (v0 >= 0) goto label_0x348e10;                           // 0x00348e00: bgez $v0, 0x348e10
    a0 = v0 >> 5;                                               // 0x00348e04: sra $a0, $v0, 5
    v0 = v0 + 0x1f;                                             // 0x00348e08: addiu $v0, $v0, 0x1f
    a0 = v0 >> 5;                                               // 0x00348e0c: sra $a0, $v0, 5
label_0x348e10:
    func_001aeac0();  // 1aeac0                                 // 0x00348e10: jal 0x1aeac0
    /* nop */                                                   // 0x00348e14: nop 
    v0 = *(uint8_t*)((s1) + 1);                                 // 0x00348e18: lbu $v0, 1($s1)
    if (v0 == 0) goto label_0x348e38;                           // 0x00348e1c: beqz $v0, 0x348e38
    a0 = 4;                                                     // 0x00348e20: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x00348e24: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00348e28: jal 0x1aea70
    a1 = 1;                                                     // 0x00348e2c: addiu $a1, $zero, 1
    goto label_0x348e44;                                        // 0x00348e30: b 0x348e44
    a0 = *(uint8_t*)(s1);                                       // 0x00348e34: lbu $a0, 0($s1)
label_0x348e38:
    func_001aea70();  // 1aea70                                 // 0x00348e38: jal 0x1aea70
    a1 = 5;                                                     // 0x00348e3c: addiu $a1, $zero, 5
    a0 = *(uint8_t*)(s1);                                       // 0x00348e40: lbu $a0, 0($s1)
label_0x348e44:
    v1 = a0 & 4;                                                // 0x00348e44: andi $v1, $a0, 4
    if (v1 == 0) goto label_0x348e68;                           // 0x00348e48: beqz $v1, 0x348e68
    /* nop */                                                   // 0x00348e4c: nop 
    func_00344af0();  // 344af0                                 // 0x00348e50: jal 0x344af0
    a0 = s1;                                                    // 0x00348e54: move $a0, $s1
    func_001959a0();  // 1959a0                                 // 0x00348e58: jal 0x1959a0
    a0 = s1 + 8;                                                // 0x00348e5c: addiu $a0, $s1, 8
    goto label_0x348f50;                                        // 0x00348e60: b 0x348f50
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00348e64: ld $ra, 0x20($sp)
label_0x348e68:
    a0 = a0 & 3;                                                // 0x00348e68: andi $a0, $a0, 3
    v1 = 3;                                                     // 0x00348e6c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x348ef8;                          // 0x00348e70: beq $a0, $v1, 0x348ef8
    v1 = 2;                                                     // 0x00348e74: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x348ebc;                          // 0x00348e78: beq $a0, $v1, 0x348ebc
    /* nop */                                                   // 0x00348e7c: nop 
    v1 = 1;                                                     // 0x00348e80: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x348eac;                          // 0x00348e84: beq $a0, $v1, 0x348eac
    /* nop */                                                   // 0x00348e88: nop 
    if (a0 == 0) goto label_0x348e9c;                           // 0x00348e8c: beqz $a0, 0x348e9c
    /* nop */                                                   // 0x00348e90: nop 
    goto label_0x348f4c;                                        // 0x00348e94: b 0x348f4c
    /* nop */                                                   // 0x00348e98: nop 
label_0x348e9c:
    func_00194ac0();  // 194ac0                                 // 0x00348e9c: jal 0x194ac0
    a0 = s1 + 8;                                                // 0x00348ea0: addiu $a0, $s1, 8
    goto label_0x348f4c;                                        // 0x00348ea4: b 0x348f4c
    /* nop */                                                   // 0x00348ea8: nop 
label_0x348eac:
    func_001953a0();  // 1953a0                                 // 0x00348eac: jal 0x1953a0
    a0 = s1 + 8;                                                // 0x00348eb0: addiu $a0, $s1, 8
    goto label_0x348f4c;                                        // 0x00348eb4: b 0x348f4c
    /* nop */                                                   // 0x00348eb8: nop 
label_0x348ebc:
    func_001d3cb0();  // 1d3cb0                                 // 0x00348ebc: jal 0x1d3cb0
    a0 = s0;                                                    // 0x00348ec0: move $a0, $s0
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x00348ec4: sw $v0, 0x3c($sp)
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x00348ec8: lw $v1, 0x3c($sp)
    if (v1 == 0) goto label_0x348f4c;                           // 0x00348ecc: beqz $v1, 0x348f4c
    a0 = 1;                                                     // 0x00348ed0: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00348ed4: jal 0x19d440
    a1 = sp + 0x3c;                                             // 0x00348ed8: addiu $a1, $sp, 0x3c
    a1 = *(int32_t*)((sp) + 0x3c);                              // 0x00348edc: lw $a1, 0x3c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00348ee0: jal 0x1aefd0
    a0 = 4;                                                     // 0x00348ee4: addiu $a0, $zero, 4
    func_00194cf0();  // 194cf0                                 // 0x00348ee8: jal 0x194cf0
    a0 = s1 + 8;                                                // 0x00348eec: addiu $a0, $s1, 8
    goto label_0x348f4c;                                        // 0x00348ef0: b 0x348f4c
    /* nop */                                                   // 0x00348ef4: nop 
label_0x348ef8:
    func_001d3cb0();  // 1d3cb0                                 // 0x00348ef8: jal 0x1d3cb0
    a0 = s0;                                                    // 0x00348efc: move $a0, $s0
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x00348f00: sw $v0, 0x3c($sp)
    v1 = *(int32_t*)((sp) + 0x3c);                              // 0x00348f04: lw $v1, 0x3c($sp)
    if (v1 == 0) goto label_0x348f4c;                           // 0x00348f08: beqz $v1, 0x348f4c
    a0 = 1;                                                     // 0x00348f0c: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00348f10: jal 0x19d440
    a1 = sp + 0x3c;                                             // 0x00348f14: addiu $a1, $sp, 0x3c
    a1 = *(int32_t*)((sp) + 0x3c);                              // 0x00348f18: lw $a1, 0x3c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00348f1c: jal 0x1aefd0
    a0 = 4;                                                     // 0x00348f20: addiu $a0, $zero, 4
    v0 = *(uint8_t*)(s1);                                       // 0x00348f24: lbu $v0, 0($s1)
    v0 = v0 & 0x10;                                             // 0x00348f28: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x348f44;                           // 0x00348f2c: beqz $v0, 0x348f44
    a0 = s1 + 8;                                                // 0x00348f30: addiu $a0, $s1, 8
    func_001959a0();  // 1959a0                                 // 0x00348f34: jal 0x1959a0
    a0 = s1 + 8;                                                // 0x00348f38: addiu $a0, $s1, 8
    goto label_0x348f4c;                                        // 0x00348f3c: b 0x348f4c
    /* nop */                                                   // 0x00348f40: nop 
label_0x348f44:
    func_00195670();  // 195670                                 // 0x00348f44: jal 0x195670
    /* nop */                                                   // 0x00348f48: nop 
label_0x348f4c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00348f4c: ld $ra, 0x20($sp)
label_0x348f50:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00348f50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00348f54: lq $s0, 0($sp)
    return;                                                     // 0x00348f58: jr $ra
    sp = sp + 0x40;                                             // 0x00348f5c: addiu $sp, $sp, 0x40
}