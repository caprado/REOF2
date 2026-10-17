void func_00588da0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00588da0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00588da4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00588da8: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x00588dac: move $s1, $a0
    if (s1 == 0) goto label_0x588e78;                           // 0x00588db0: beqz $s1, 0x588e78
    *(vec128_t*)(sp) = s0;                                      // 0x00588db4: sq $s0, 0($sp)
    a2 = a1 & 0xffff;                                           // 0x00588db8: andi $a2, $a1, 0xffff
    goto label_0x588e6c;                                        // 0x00588dbc: b 0x588e6c
    a3 = 0;                                                     // 0x00588dc0: move $a3, $zero
label_0x588dc4:
    a1 = *(uint8_t*)((v1) + 0xc94);                             // 0x00588dc4: lbu $a1, 0xc94($v1)
    if (a1 == 0) goto label_0x588e68;                           // 0x00588dc8: beqz $a1, 0x588e68
    a0 = a1 << 4;                                               // 0x00588dcc: sll $a0, $a1, 4
    v1 = 0x39 << 16;                                            // 0x00588dd0: lui $v1, 0x39
    a0 = a0 - a1;                                               // 0x00588dd4: subu $a0, $a0, $a1
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x00588dd8: addiu $v1, $v1, 0x7b40
    a0 = a0 << 2;                                               // 0x00588ddc: sll $a0, $a0, 2
    s0 = v1 + a0;                                               // 0x00588de0: addu $s0, $v1, $a0
    v1 = *(uint16_t*)((s0) + 6);                                // 0x00588de4: lhu $v1, 6($s0)
    if (v1 != a2) goto label_0x588e68;                          // 0x00588de8: bne $v1, $a2, 0x588e68
    /* nop */                                                   // 0x00588dec: nop 
    func_00588c60();  // 588c60                                 // 0x00588df0: jal 0x588c60
    a0 = s0;                                                    // 0x00588df4: move $a0, $s0
    v1 = *(int32_t*)(v0);                                       // 0x00588df8: lw $v1, 0($v0)
    v1 = v1 & 0x200;                                            // 0x00588dfc: andi $v1, $v1, 0x200
    if (v1 == 0) goto label_0x588e68;                           // 0x00588e00: beqz $v1, 0x588e68
    a0 = s1;                                                    // 0x00588e04: move $a0, $s1
    func_001afb80();  // 1afb80                                 // 0x00588e08: jal 0x1afb80
    /* nop */                                                   // 0x00588e0c: nop 
    v1 = 1;                                                     // 0x00588e10: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x588e28;                          // 0x00588e14: bne $v0, $v1, 0x588e28
    a0 = s0;                                                    // 0x00588e18: move $a0, $s0
    func_0034e7d0();  // 34e7d0                                 // 0x00588e1c: jal 0x34e7d0
    a0 = *(uint16_t*)((s0) + 6);                                // 0x00588e20: lhu $a0, 6($s0)
    a0 = s0;                                                    // 0x00588e24: move $a0, $s0
label_0x588e28:
    func_00588c60();  // 588c60                                 // 0x00588e28: jal 0x588c60
    /* nop */                                                   // 0x00588e2c: nop 
    a0 = *(int32_t*)(v0);                                       // 0x00588e30: lw $a0, 0($v0)
    v1 = 4 << 16;                                               // 0x00588e34: lui $v1, 4
    v1 = a0 & v1;                                               // 0x00588e38: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x588e78;                           // 0x00588e3c: beqz $v1, 0x588e78
    /* nop */                                                   // 0x00588e40: nop 
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x00588e44: lbu $a0, 2($s0)
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x00588e48: lbu $a1, 3($s1)
    func_0058a180();  // 58a180                                 // 0x00588e4c: jal 0x58a180
    a2 = 0;                                                     // 0x00588e50: move $a2, $zero
    a1 = *(uint8_t*)((s0) + 2);                                 // 0x00588e54: lbu $a1, 2($s0)
    func_00588e90();  // 588e90                                 // 0x00588e58: jal 0x588e90
    a0 = s1;                                                    // 0x00588e5c: move $a0, $s1
    goto label_0x588e7c;                                        // 0x00588e60: b 0x588e7c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00588e64: ld $ra, 0x20($sp)
label_0x588e68:
    a3 = a3 + 1;                                                // 0x00588e68: addiu $a3, $a3, 1
label_0x588e6c:
    v1 = (a3 < 4) ? 1 : 0;                                      // 0x00588e6c: slti $v1, $a3, 4
    if (v1 != 0) goto label_0x588dc4;                           // 0x00588e70: bnez $v1, 0x588dc4
    v1 = s1 + a3;                                               // 0x00588e74: addu $v1, $s1, $a3
label_0x588e78:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00588e78: ld $ra, 0x20($sp)
label_0x588e7c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00588e7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00588e80: lq $s0, 0($sp)
    return;                                                     // 0x00588e84: jr $ra
    sp = sp + 0x30;                                             // 0x00588e88: addiu $sp, $sp, 0x30
}