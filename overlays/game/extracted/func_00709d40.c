void func_00709d40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00709d40: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x00709d44: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00709d48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00709d4c: sq $s0, 0($sp)
    if (a1 == v1) goto label_0x709e20;                          // 0x00709d50: beq $a1, $v1, 0x709e20
    s0 = a2;                                                    // 0x00709d54: move $s0, $a2
    v1 = 3;                                                     // 0x00709d58: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x709e18;                          // 0x00709d5c: beq $a1, $v1, 0x709e18
    v1 = 2;                                                     // 0x00709d60: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x709d98;                          // 0x00709d64: beq $a1, $v1, 0x709d98
    /* nop */                                                   // 0x00709d68: nop 
    v0 = 1;                                                     // 0x00709d6c: addiu $v0, $zero, 1
    if (a1 == v0) goto label_0x709d90;                          // 0x00709d70: beq $a1, $v0, 0x709d90
    v0 = 0x6b;                                                  // 0x00709d74: addiu $v0, $zero, 0x6b
    if (a1 == 0) goto label_0x709d88;                           // 0x00709d78: beqz $a1, 0x709d88
    v0 = 0x6a;                                                  // 0x00709d7c: addiu $v0, $zero, 0x6a
    goto label_0x709e24;                                        // 0x00709d80: b 0x709e24
    v0 = 0x6a;                                                  // 0x00709d84: addiu $v0, $zero, 0x6a
label_0x709d88:
    goto label_0x709e28;                                        // 0x00709d88: b 0x709e28
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00709d8c: ld $ra, 0x10($sp)
label_0x709d90:
    goto label_0x709e24;                                        // 0x00709d90: b 0x709e24
    /* nop */                                                   // 0x00709d94: nop 
label_0x709d98:
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x00709d98: lbu $a0, 3($a0)
    v1 = 0xf;                                                   // 0x00709d9c: addiu $v1, $zero, 0xf
    if (a0 != v1) goto label_0x709ddc;                          // 0x00709da0: bne $a0, $v1, 0x709ddc
    v1 = 0x2a;                                                  // 0x00709da4: addiu $v1, $zero, 0x2a
    func_001ae5c0();  // 1ae5c0                                 // 0x00709da8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00709dac: addiu $a0, $zero, 1
    a1 = v0 & 0xffff;                                           // 0x00709db0: andi $a1, $v0, 0xffff
    a0 = 3;                                                     // 0x00709db4: addiu $a0, $zero, 3
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00709db8: div $zero, $a1, $a0
    v0 = 0x75 << 16;                                            // 0x00709dbc: lui $v0, 0x75
    v1 = s0 << 2;                                               // 0x00709dc0: sll $v1, $s0, 2
    v0 = 0x00750300;  // v0 + 0x300                             // 0x00709dc4: addiu $v0, $v0, 0x300
    v0 = v0 + v1;                                               // 0x00709dc8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00709dcc: lw $v0, 0($v0)
    v1 = hi;                                                    // 0x00709dd0: mfhi $v1
    goto label_0x709e24;                                        // 0x00709dd4: b 0x709e24
    v0 = v0 + v1;                                               // 0x00709dd8: addu $v0, $v0, $v1
label_0x709ddc:
    if (a0 != v1) goto label_0x709e24;                          // 0x00709ddc: bne $a0, $v1, 0x709e24
    /* nop */                                                   // 0x00709de0: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00709de4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00709de8: addiu $a0, $zero, 1
    a1 = v0 & 0xffff;                                           // 0x00709dec: andi $a1, $v0, 0xffff
    a0 = 3;                                                     // 0x00709df0: addiu $a0, $zero, 3
    lo = a1 / a0; hi = a1 % a0;                                 // 0x00709df4: div $zero, $a1, $a0
    v0 = 0x75 << 16;                                            // 0x00709df8: lui $v0, 0x75
    v1 = s0 << 2;                                               // 0x00709dfc: sll $v1, $s0, 2
    v0 = 0x00750310;  // v0 + 0x310                             // 0x00709e00: addiu $v0, $v0, 0x310
    v0 = v0 + v1;                                               // 0x00709e04: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00709e08: lw $v0, 0($v0)
    v1 = hi;                                                    // 0x00709e0c: mfhi $v1
    goto label_0x709e24;                                        // 0x00709e10: b 0x709e24
    v0 = v0 + v1;                                               // 0x00709e14: addu $v0, $v0, $v1
label_0x709e18:
    goto label_0x709e24;                                        // 0x00709e18: b 0x709e24
    v0 = 0x6c;                                                  // 0x00709e1c: addiu $v0, $zero, 0x6c
label_0x709e20:
    v0 = 0x6d;                                                  // 0x00709e20: addiu $v0, $zero, 0x6d
label_0x709e24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00709e24: ld $ra, 0x10($sp)
label_0x709e28:
    s0 = *(vec128_t*)(sp);                                      // 0x00709e28: lq $s0, 0($sp)
    return;                                                     // 0x00709e2c: jr $ra
    sp = sp + 0x20;                                             // 0x00709e30: addiu $sp, $sp, 0x20
}