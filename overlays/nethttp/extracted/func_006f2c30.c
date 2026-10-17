void func_006f2c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f2c30: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006f2c34: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f2c38: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006f2c3c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f2c40: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f2c44: sd $s1, 0x10($sp)
    s1 = *(int32_t*)((s0) + 0x30);                              // 0x006f2c48: lw $s1, 0x30($s0)
    v0 = s1 & 0x2000;                                           // 0x006f2c4c: andi $v0, $s1, 0x2000
    if (v0 == 0) goto label_0x6f2c60;                           // 0x006f2c50: beqz $v0, 0x6f2c60
    s2 = 0x21;                                                  // 0x006f2c54: addiu $s2, $zero, 0x21
    goto label_0x6f2c68;                                        // 0x006f2c58: b 0x6f2c68
    v1 = 0x11a0;                                                // 0x006f2c5c: addiu $v1, $zero, 0x11a0
label_0x6f2c60:
    s2 = 0x11;                                                  // 0x006f2c60: addiu $s2, $zero, 0x11
    v1 = 0x11c0;                                                // 0x006f2c64: addiu $v1, $zero, 0x11c0
label_0x6f2c68:
    v0 = *(int32_t*)((s0) + 0xc0);                              // 0x006f2c68: lw $v0, 0xc0($s0)
    if (v0 != 0) goto label_0x6f2c7c;                           // 0x006f2c6c: bnez $v0, 0x6f2c7c
    /* nop */                                                   // 0x006f2c70: nop 
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006f2c74: lw $v0, 0xdc($s0)
    v0 = *(int32_t*)((v0) + 0x7c);                              // 0x006f2c78: lw $v0, 0x7c($v0)
label_0x6f2c7c:
    if (v0 == 0) goto label_0x6f2c98;                           // 0x006f2c7c: beqz $v0, 0x6f2c98
    a0 = s0;                                                    // 0x006f2c80: move $a0, $s0
    *(uint32_t*)((s0) + 0x30) = v1;                             // 0x006f2c84: sw $v1, 0x30($s0)
    a1 = 0x1001;                                                // 0x006f2c88: addiu $a1, $zero, 0x1001
    /* call function at address in v0 */                        // 0x006f2c8c: jalr $v0
    a2 = 1;                                                     // 0x006f2c90: addiu $a2, $zero, 1
    *(uint32_t*)((s0) + 0x30) = s1;                             // 0x006f2c94: sw $s1, 0x30($s0)
label_0x6f2c98:
    v1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2c98: lw $v1, 0x54($s0)
    v0 = *(int32_t*)((v1) + 0x188);                             // 0x006f2c9c: lw $v0, 0x188($v1)
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 8); goto label_0x6f2cd4; }  // 0x006f2ca0: bnezl $v0, 0x6f2cd4
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2ca4: lw $v0, 8($s0)
    a1 = *(int32_t*)((v1) + 0x15c);                             // 0x006f2ca8: lw $a1, 0x15c($v1)
    v0 = *(int32_t*)((s0) + 0xb0);                              // 0x006f2cac: lw $v0, 0xb0($s0)
    *(uint32_t*)((v0) + 0xac) = a1;                             // 0x006f2cb0: sw $a1, 0xac($v0)
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f2cb4: lw $v1, 8($s0)
    a1 = *(int32_t*)((v1) + 0x54);                              // 0x006f2cb8: lw $a1, 0x54($v1)
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006f2cbc: lw $v0, 8($a1)
    /* call function at address in v0 */                        // 0x006f2cc0: jalr $v0
    a0 = s0;                                                    // 0x006f2cc4: move $a0, $s0
    if (v0 == 0) goto label_0x6f2d5c;                           // 0x006f2cc8: beqz $v0, 0x6f2d5c
    v0 = 0;                                                     // 0x006f2ccc: move $v0, $zero
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006f2cd0: lw $v0, 8($s0)
label_0x6f2cd4:
    a1 = s2;                                                    // 0x006f2cd4: move $a1, $s2
    v1 = *(int32_t*)((v0) + 0x54);                              // 0x006f2cd8: lw $v1, 0x54($v0)
    v0 = *(int32_t*)((v1) + 0x10);                              // 0x006f2cdc: lw $v0, 0x10($v1)
    /* call function at address in v0 */                        // 0x006f2ce0: jalr $v0
    a0 = s0;                                                    // 0x006f2ce4: move $a0, $s0
    if (v0 != 0) { v0 = *(int32_t*)((s0) + 0x30); goto label_0x6f2cf8; }  // 0x006f2ce8: bnezl $v0, 0x6f2cf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006f2cec: lw $v0, 0x30($s0)
    goto label_0x6f2d5c;                                        // 0x006f2cf0: b 0x6f2d5c
    v0 = 0;                                                     // 0x006f2cf4: move $v0, $zero
label_0x6f2cf8:
    v0 = v0 & 0x1000;                                           // 0x006f2cf8: andi $v0, $v0, 0x1000
    if (v0 != 0) goto label_0x6f2d1c;                           // 0x006f2cfc: bnez $v0, 0x6f2d1c
    t1 = *(int32_t*)((s0) + 0x54);                              // 0x006f2d00: lw $t1, 0x54($s0)
    v0 = *(int64_t*)(t1);                                       // 0x006f2d04: ld $v0, 0($t1)
    v0 = v0 & 0x10;                                             // 0x006f2d08: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6f2d30;                           // 0x006f2d0c: beqz $v0, 0x6f2d30
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f2d10: lw $v1, 8($s0)
    goto label_0x6f2d24;                                        // 0x006f2d14: b 0x6f2d24
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006f2d18: lw $v0, 0x54($v1)
label_0x6f2d1c:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006f2d1c: lw $v1, 8($s0)
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006f2d20: lw $v0, 0x54($v1)
label_0x6f2d24:
    t0 = *(int32_t*)((v0) + 0x4c);                              // 0x006f2d24: lw $t0, 0x4c($v0)
    goto label_0x6f2d3c;                                        // 0x006f2d28: b 0x6f2d3c
    a3 = v0 + 0x38;                                             // 0x006f2d2c: addiu $a3, $v0, 0x38
label_0x6f2d30:
    v0 = *(int32_t*)((v1) + 0x54);                              // 0x006f2d30: lw $v0, 0x54($v1)
    t0 = *(int32_t*)((v0) + 0x34);                              // 0x006f2d34: lw $t0, 0x34($v0)
    a3 = v0 + 0x20;                                             // 0x006f2d38: addiu $a3, $v0, 0x20
label_0x6f2d3c:
    v1 = *(int32_t*)((v1) + 0x54);                              // 0x006f2d3c: lw $v1, 0x54($v1)
    a0 = s0;                                                    // 0x006f2d40: move $a0, $s0
    a1 = *(int32_t*)((t1) + 0xf8);                              // 0x006f2d44: lw $a1, 0xf8($t1)
    a2 = *(int32_t*)((t1) + 0xfc);                              // 0x006f2d48: lw $a2, 0xfc($t1)
    v0 = *(int32_t*)((v1) + 0x14);                              // 0x006f2d4c: lw $v0, 0x14($v1)
    /* call function at address in v0 */                        // 0x006f2d50: jalr $v0
    t1 = t1 + 0x128;                                            // 0x006f2d54: addiu $t1, $t1, 0x128
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006f2d58: sltu $v0, $zero, $v0
label_0x6f2d5c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f2d5c: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f2d60: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f2d64: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f2d68: ld $s0, 0($sp)
    return;                                                     // 0x006f2d6c: jr $ra
    sp = sp + 0x40;                                             // 0x006f2d70: addiu $sp, $sp, 0x40
}