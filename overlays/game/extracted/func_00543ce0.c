void func_00543ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a1 & 0xff;                                             // 0x00543ce0: andi $t0, $a1, 0xff
    sp = sp + -0x10;                                            // 0x00543ce4: addiu $sp, $sp, -0x10
    at = (t0 < 0x10) ? 1 : 0;                                   // 0x00543ce8: slti $at, $t0, 0x10
    if (at == 0) goto label_0x543db4;                           // 0x00543cec: beqz $at, 0x543db4
    *(uint64_t*)(sp) = ra;                                      // 0x00543cf0: sd $ra, 0($sp)
    a3 = a0 & 0xff;                                             // 0x00543cf4: andi $a3, $a0, 0xff
    v1 = 1;                                                     // 0x00543cf8: addiu $v1, $zero, 1
    a2 = a3 << 1;                                               // 0x00543cfc: sll $a2, $a3, 1
    a0 = 0x49 << 16;                                            // 0x00543d00: lui $a0, 0x49
    a2 = a2 + a3;                                               // 0x00543d04: addu $a2, $a2, $a3
    a0 = 0x00490218;  // a0 + 0x218                             // 0x00543d08: addiu $a0, $a0, 0x218
    a2 = a2 << 2;                                               // 0x00543d0c: sll $a2, $a2, 2
    v1 = v1 << t0;                                              // 0x00543d10: sllv $v1, $v1, $t0
    a0 = a0 + a2;                                               // 0x00543d14: addu $a0, $a0, $a2
    a0 = *(uint16_t*)(a0);                                      // 0x00543d18: lhu $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x00543d1c: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x543d74;                           // 0x00543d20: beqz $v1, 0x543d74
    at = 0x31 << 16;                                            // 0x00543d24: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x00543d28: lui $at, 0x31
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00543d2c: lhu $v1, 0x37bc($at)
    if (a3 != v1) goto label_0x543db4;                          // 0x00543d30: bne $a3, $v1, 0x543db4
    /* nop */                                                   // 0x00543d34: nop 
    v0 = t0 << 1;                                               // 0x00543d38: sll $v0, $t0, 1
    v1 = 0x48 << 16;                                            // 0x00543d3c: lui $v1, 0x48
    a0 = a1;                                                    // 0x00543d40: move $a0, $a1
    v0 = v0 + t0;                                               // 0x00543d44: addu $v0, $v0, $t0
    a1 = v0 << 5;                                               // 0x00543d48: sll $a1, $v0, 5
    v1 = 0x0047972b;  // v1 + -0x68d5                           // 0x00543d4c: addiu $v1, $v1, -0x68d5
    v0 = 0x48 << 16;                                            // 0x00543d50: lui $v0, 0x48
    v1 = v1 + a1;                                               // 0x00543d54: addu $v1, $v1, $a1
    v0 = 0x00479736;  // v0 + -0x68ca                           // 0x00543d58: addiu $v0, $v0, -0x68ca
    *(uint8_t*)(v1) = 0;                                        // 0x00543d5c: sb $zero, 0($v1)
    v0 = v0 + a1;                                               // 0x00543d60: addu $v0, $v0, $a1
    func_00691760();  // 691760                                 // 0x00543d64: jal 0x691760
    *(uint16_t*)(v0) = 0;                                       // 0x00543d68: sh $zero, 0($v0)
    goto label_0x543db8;                                        // 0x00543d6c: b 0x543db8
    ra = *(int64_t*)(sp);                                       // 0x00543d70: ld $ra, 0($sp)
label_0x543d74:
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00543d74: lhu $v1, 0x37bc($at)
    if (a3 != v1) goto label_0x543db4;                          // 0x00543d78: bne $a3, $v1, 0x543db4
    /* nop */                                                   // 0x00543d7c: nop 
    v0 = t0 << 1;                                               // 0x00543d80: sll $v0, $t0, 1
    v1 = 0x48 << 16;                                            // 0x00543d84: lui $v1, 0x48
    a0 = a1;                                                    // 0x00543d88: move $a0, $a1
    v0 = v0 + t0;                                               // 0x00543d8c: addu $v0, $v0, $t0
    a1 = v0 << 5;                                               // 0x00543d90: sll $a1, $v0, 5
    v1 = 0x0047972b;  // v1 + -0x68d5                           // 0x00543d94: addiu $v1, $v1, -0x68d5
    v0 = 0x48 << 16;                                            // 0x00543d98: lui $v0, 0x48
    v1 = v1 + a1;                                               // 0x00543d9c: addu $v1, $v1, $a1
    v0 = 0x00479736;  // v0 + -0x68ca                           // 0x00543da0: addiu $v0, $v0, -0x68ca
    *(uint8_t*)(v1) = 0;                                        // 0x00543da4: sb $zero, 0($v1)
    v0 = v0 + a1;                                               // 0x00543da8: addu $v0, $v0, $a1
    func_006915b0();  // 6915b0                                 // 0x00543dac: jal 0x6915b0
    *(uint16_t*)(v0) = 0;                                       // 0x00543db0: sh $zero, 0($v0)
label_0x543db4:
    ra = *(int64_t*)(sp);                                       // 0x00543db4: ld $ra, 0($sp)
label_0x543db8:
    return;                                                     // 0x00543db8: jr $ra
    sp = sp + 0x10;                                             // 0x00543dbc: addiu $sp, $sp, 0x10
}