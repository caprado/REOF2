void func_007d3b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d3b40: addiu $sp, $sp, -0x20
    if (a0 != 0) goto label_0x7d3c40;                           // 0x007d3b44: bnez $a0, 0x7d3c40
    *(uint64_t*)(sp) = ra;                                      // 0x007d3b48: sd $ra, 0($sp)
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3b4c: slti $at, $a0, 4
    if (at == 0) goto label_0x7d3c40;                           // 0x007d3b50: beqz $at, 0x7d3c40
    /* nop */                                                   // 0x007d3b54: nop 
    if (a2 != 0) goto label_0x7d3bd8;                           // 0x007d3b58: bnez $a2, 0x7d3bd8
    at = 0x80 << 16;                                            // 0x007d3b5c: lui $at, 0x80
    a1 = a0 << 4;                                               // 0x007d3b60: sll $a1, $a0, 4
    v1 = 0x48 << 16;                                            // 0x007d3b64: lui $v1, 0x48
    a1 = a1 + a0;                                               // 0x007d3b68: addu $a1, $a1, $a0
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d3b6c: addiu $v1, $v1, -0x40ee
    a1 = a1 << 8;                                               // 0x007d3b70: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d3b74: addu $v1, $v1, $a1
    a1 = *(uint16_t*)(v1);                                      // 0x007d3b78: lhu $a1, 0($v1)
    at = (a1 < 0x80) ? 1 : 0;                                   // 0x007d3b7c: slti $at, $a1, 0x80
    if (at == 0) goto label_0x7d3c40;                           // 0x007d3b80: beqz $at, 0x7d3c40
    at = 0x49 << 16;                                            // 0x007d3b84: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d3b88: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x7d3c40;                          // 0x007d3b8c: bne $a0, $v1, 0x7d3c40
    /* nop */                                                   // 0x007d3b90: nop 
    v0 = 8;                                                     // 0x007d3b94: addiu $v0, $zero, 8
    a3 = 4;                                                     // 0x007d3b98: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x007d3b9c: sb $v0, 0x11($sp)
    a0 = 7;                                                     // 0x007d3ba0: addiu $a0, $zero, 7
    *(uint8_t*)((sp) + 0x16) = a1;                              // 0x007d3ba4: sb $a1, 0x16($sp)
    v0 = 1;                                                     // 0x007d3ba8: addiu $v0, $zero, 1
    *(uint8_t*)((sp) + 0x10) = a3;                              // 0x007d3bac: sb $a3, 0x10($sp)
    a1 = sp + 0x10;                                             // 0x007d3bb0: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x14) = v0;                              // 0x007d3bb4: sb $v0, 0x14($sp)
    a2 = 0;                                                     // 0x007d3bb8: move $a2, $zero
    *(uint8_t*)((sp) + 0x12) = v1;                              // 0x007d3bbc: sb $v1, 0x12($sp)
    *(uint8_t*)((sp) + 0x15) = v1;                              // 0x007d3bc0: sb $v1, 0x15($sp)
    *(uint8_t*)((sp) + 0x13) = a3;                              // 0x007d3bc4: sb $a3, 0x13($sp)
    func_007d2940();  // 7d2940                                 // 0x007d3bc8: jal 0x7d2940
    *(uint8_t*)((sp) + 0x17) = 0;                               // 0x007d3bcc: sb $zero, 0x17($sp)
    goto label_0x7d3c44;                                        // 0x007d3bd0: b 0x7d3c44
    ra = *(int64_t*)(sp);                                       // 0x007d3bd4: ld $ra, 0($sp)
label_0x7d3bd8:
    v1 = g_008054c5;  // Global at 0x008054c5                   // 0x007d3bd8: lb $v1, 0x54c5($at)
    if (v1 == 0) goto label_0x7d3c40;                           // 0x007d3bdc: beqz $v1, 0x7d3c40
    v1 = 0x7f << 16;                                            // 0x007d3be0: lui $v1, 0x7f
    a1 = a1 << 2;                                               // 0x007d3be4: sll $a1, $a1, 2
    v1 = 0x007f2de0;  // v1 + 0x2de0                            // 0x007d3be8: addiu $v1, $v1, 0x2de0
    a2 = a0 & 0xff;                                             // 0x007d3bec: andi $a2, $a0, 0xff
    t1 = 0;                                                     // 0x007d3bf0: move $t1, $zero
    a3 = v1 + a1;                                               // 0x007d3bf4: addu $a3, $v1, $a1
    a0 = 0xff;                                                  // 0x007d3bf8: addiu $a0, $zero, 0xff
label_0x7d3bfc:
    v1 = *(uint8_t*)(a3);                                       // 0x007d3bfc: lbu $v1, 0($a3)
    if (v1 != a2) goto label_0x7d3c30;                          // 0x007d3c00: bne $v1, $a2, 0x7d3c30
    t0 = t1;                                                    // 0x007d3c04: move $t0, $t1
    goto label_0x7d3c20;                                        // 0x007d3c08: b 0x7d3c20
    a1 = a3;                                                    // 0x007d3c0c: move $a1, $a3
label_0x7d3c10:
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x007d3c10: lbu $v1, 1($a1)
    t0 = t0 + 1;                                                // 0x007d3c14: addiu $t0, $t0, 1
    *(uint8_t*)(a1) = v1;                                       // 0x007d3c18: sb $v1, 0($a1)
    a1 = a1 + 1;                                                // 0x007d3c1c: addiu $a1, $a1, 1
label_0x7d3c20:
    v1 = (t0 < 3) ? 1 : 0;                                      // 0x007d3c20: slti $v1, $t0, 3
    if (v1 != 0) goto label_0x7d3c10;                           // 0x007d3c24: bnez $v1, 0x7d3c10
    /* nop */                                                   // 0x007d3c28: nop 
    *(uint8_t*)(a1) = a0;                                       // 0x007d3c2c: sb $a0, 0($a1)
label_0x7d3c30:
    t1 = t1 + 1;                                                // 0x007d3c30: addiu $t1, $t1, 1
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x007d3c34: slti $v1, $t1, 4
    if (v1 != 0) goto label_0x7d3bfc;                           // 0x007d3c38: bnez $v1, 0x7d3bfc
    a3 = a3 + 1;                                                // 0x007d3c3c: addiu $a3, $a3, 1
label_0x7d3c40:
    ra = *(int64_t*)(sp);                                       // 0x007d3c40: ld $ra, 0($sp)
label_0x7d3c44:
    return;                                                     // 0x007d3c44: jr $ra
    sp = sp + 0x20;                                             // 0x007d3c48: addiu $sp, $sp, 0x20
}