void func_006e7c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e7c90: addiu $sp, $sp, -0x30
    v0 = 0x20;                                                  // 0x006e7c94: addiu $v0, $zero, 0x20
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e7c98: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e7c9c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e7ca0: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 3);                                 // 0x006e7ca4: lbu $v1, 3($a0)
    if (v1 == v0) goto label_0x6e7d60;                          // 0x006e7ca8: beq $v1, $v0, 0x6e7d60
    s0 = 2;                                                     // 0x006e7cac: addiu $s0, $zero, 2
    v0 = 0x21;                                                  // 0x006e7cb0: addiu $v0, $zero, 0x21
    if (v1 == v0) goto label_0x6e7d4c;                          // 0x006e7cb4: beq $v1, $v0, 0x6e7d4c
    v0 = 0x40;                                                  // 0x006e7cb8: addiu $v0, $zero, 0x40
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7cbc: beq $v1, $v0, 0x6e7d44
    /* nop */                                                   // 0x006e7cc0: nop 
    v0 = 0x3a;                                                  // 0x006e7cc4: addiu $v0, $zero, 0x3a
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7cc8: beq $v1, $v0, 0x6e7d44
    v0 = 0x36;                                                  // 0x006e7ccc: addiu $v0, $zero, 0x36
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7cd0: beq $v1, $v0, 0x6e7d44
    /* nop */                                                   // 0x006e7cd4: nop 
    v0 = 0x33;                                                  // 0x006e7cd8: addiu $v0, $zero, 0x33
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7cdc: beq $v1, $v0, 0x6e7d44
    v0 = 0x2d;                                                  // 0x006e7ce0: addiu $v0, $zero, 0x2d
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7ce4: beq $v1, $v0, 0x6e7d44
    /* nop */                                                   // 0x006e7ce8: nop 
    v0 = 0x2c;                                                  // 0x006e7cec: addiu $v0, $zero, 0x2c
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7cf0: beq $v1, $v0, 0x6e7d44
    v0 = 0x2b;                                                  // 0x006e7cf4: addiu $v0, $zero, 0x2b
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7cf8: beq $v1, $v0, 0x6e7d44
    /* nop */                                                   // 0x006e7cfc: nop 
    v0 = 0x2a;                                                  // 0x006e7d00: addiu $v0, $zero, 0x2a
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7d04: beq $v1, $v0, 0x6e7d44
    v0 = 0x29;                                                  // 0x006e7d08: addiu $v0, $zero, 0x29
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7d0c: beq $v1, $v0, 0x6e7d44
    /* nop */                                                   // 0x006e7d10: nop 
    v0 = 0x1d;                                                  // 0x006e7d14: addiu $v0, $zero, 0x1d
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7d18: beq $v1, $v0, 0x6e7d44
    v0 = 0x14;                                                  // 0x006e7d1c: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7d20: beq $v1, $v0, 0x6e7d44
    /* nop */                                                   // 0x006e7d24: nop 
    v0 = 0x13;                                                  // 0x006e7d28: addiu $v0, $zero, 0x13
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7d2c: beq $v1, $v0, 0x6e7d44
    v0 = 0xf;                                                   // 0x006e7d30: addiu $v0, $zero, 0xf
    if (v1 == v0) goto label_0x6e7d44;                          // 0x006e7d34: beq $v1, $v0, 0x6e7d44
    /* nop */                                                   // 0x006e7d38: nop 
    goto label_0x6e7d7c;                                        // 0x006e7d3c: b 0x6e7d7c
    v0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x006e7d40: lbu $v0, 0xbb2($a0)
label_0x6e7d44:
    goto label_0x6e7d78;                                        // 0x006e7d44: b 0x6e7d78
    s0 = 3;                                                     // 0x006e7d48: addiu $s0, $zero, 3
label_0x6e7d4c:
    v0 = *(uint16_t*)((a0) + 0xbd2);                            // 0x006e7d4c: lhu $v0, 0xbd2($a0)
    if (v0 != 0) goto label_0x6e7d78;                           // 0x006e7d50: bnez $v0, 0x6e7d78
    /* nop */                                                   // 0x006e7d54: nop 
    goto label_0x6e7d78;                                        // 0x006e7d58: b 0x6e7d78
    s0 = 3;                                                     // 0x006e7d5c: addiu $s0, $zero, 3
label_0x6e7d60:
    at = 0x76 << 16;                                            // 0x006e7d60: lui $at, 0x76
    v0 = 0x23;                                                  // 0x006e7d64: addiu $v0, $zero, 0x23
    v1 = g_00760600;  // Global at 0x00760600                   // 0x006e7d68: lbu $v1, 0x600($at)
    if (v1 != v0) goto label_0x6e7d78;                          // 0x006e7d6c: bne $v1, $v0, 0x6e7d78
    s0 = 3;                                                     // 0x006e7d70: addiu $s0, $zero, 3
    s0 = 4;                                                     // 0x006e7d74: addiu $s0, $zero, 4
label_0x6e7d78:
    v0 = *(uint8_t*)((a0) + 0xbb2);                             // 0x006e7d78: lbu $v0, 0xbb2($a0)
label_0x6e7d7c:
    if (v0 == 0) goto label_0x6e7da0;                           // 0x006e7d7c: beqz $v0, 0x6e7da0
    at = 0x49 << 16;                                            // 0x006e7d80: lui $at, 0x49
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006e7d84: lbu $a1, 0xbb0($a0)
    func_00660c70();  // 660c70                                 // 0x006e7d88: jal 0x660c70
    a0 = 2;                                                     // 0x006e7d8c: addiu $a0, $zero, 2
    if (v0 != 0) goto label_0x6e7db4;                           // 0x006e7d90: bnez $v0, 0x6e7db4
    /* nop */                                                   // 0x006e7d94: nop 
    goto label_0x6e7e0c;                                        // 0x006e7d98: b 0x6e7e0c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e7d9c: ld $ra, 0x20($sp)
label_0x6e7da0:
    s1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e7da0: lbu $s1, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x006e7da4: jal 0x1afa80
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006e7da8: lhu $a0, 0x1e2($a0)
    if (s1 != v0) goto label_0x6e7e08;                          // 0x006e7dac: bne $s1, $v0, 0x6e7e08
    /* nop */                                                   // 0x006e7db0: nop 
label_0x6e7db4:
    at = 0x76 << 16;                                            // 0x006e7db4: lui $at, 0x76
    v0 = 0x32;                                                  // 0x006e7db8: addiu $v0, $zero, 0x32
    v1 = g_00760600;  // Global at 0x00760600                   // 0x006e7dbc: lbu $v1, 0x600($at)
    if (v1 == v0) goto label_0x6e7dd4;                          // 0x006e7dc0: beq $v1, $v0, 0x6e7dd4
    a1 = 0x76 << 16;                                            // 0x006e7dc4: lui $a1, 0x76
    v0 = 4;                                                     // 0x006e7dc8: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x6e7df0;                          // 0x006e7dcc: bne $v1, $v0, 0x6e7df0
    /* nop */                                                   // 0x006e7dd0: nop 
label_0x6e7dd4:
    a0 = 8;                                                     // 0x006e7dd4: addiu $a0, $zero, 8
    a1 = 0x00760600;  // a1 + 0x600                             // 0x006e7dd8: addiu $a1, $a1, 0x600
    a2 = 0;                                                     // 0x006e7ddc: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x006e7de0: jal 0x1af640
    a3 = 4;                                                     // 0x006e7de4: addiu $a3, $zero, 4
    goto label_0x6e7e08;                                        // 0x006e7de8: b 0x6e7e08
    /* nop */                                                   // 0x006e7dec: nop 
label_0x6e7df0:
    a1 = 0x76 << 16;                                            // 0x006e7df0: lui $a1, 0x76
    a3 = s0;                                                    // 0x006e7df4: move $a3, $s0
    a0 = 8;                                                     // 0x006e7df8: addiu $a0, $zero, 8
    a1 = 0x00760600;  // a1 + 0x600                             // 0x006e7dfc: addiu $a1, $a1, 0x600
    func_001af640();  // 1af640                                 // 0x006e7e00: jal 0x1af640
    a2 = 0;                                                     // 0x006e7e04: move $a2, $zero
label_0x6e7e08:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e7e08: ld $ra, 0x20($sp)
label_0x6e7e0c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e7e0c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e7e10: lq $s0, 0($sp)
    return;                                                     // 0x006e7e14: jr $ra
    sp = sp + 0x30;                                             // 0x006e7e18: addiu $sp, $sp, 0x30
}