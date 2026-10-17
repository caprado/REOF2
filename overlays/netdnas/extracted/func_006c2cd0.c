void func_006c2cd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2cd0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2cd4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2cd8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c2cdc: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c2ce0: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c2ce4: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2ce8: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006c2cec: move $s0, $a0
    if (s0 == 0) goto label_0x6c2d10;                           // 0x006c2cf0: beqz $s0, 0x6c2d10
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2cf4: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006c2cf8: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c2d14;                           // 0x006c2cfc: beqz $v0, 0x6c2d14
    a0 = 0x20;                                                  // 0x006c2d00: addiu $a0, $zero, 0x20
    v0 = *(int32_t*)((v0) + 0xc);                               // 0x006c2d04: lw $v0, 0xc($v0)
    if (v0 != 0) { s1 = *(int32_t*)((s0) + 4); goto label_0x6c2d20; }  // 0x006c2d08: bnezl $v0, 0x6c2d20
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2d0c: lw $s1, 4($s0)
label_0x6c2d10:
    a0 = 0x20;                                                  // 0x006c2d10: addiu $a0, $zero, 0x20
label_0x6c2d14:
    a1 = 0x69;                                                  // 0x006c2d14: addiu $a1, $zero, 0x69
    goto label_0x6c2d68;                                        // 0x006c2d18: b 0x6c2d68
    a2 = 0x6f;                                                  // 0x006c2d1c: addiu $a2, $zero, 0x6f
label_0x6c2d20:
    if (s1 == 0) goto label_0x6c2d50;                           // 0x006c2d20: beqz $s1, 0x6c2d50
    a0 = s0;                                                    // 0x006c2d24: move $a0, $s0
    a1 = 2;                                                     // 0x006c2d28: addiu $a1, $zero, 2
    a2 = s2;                                                    // 0x006c2d2c: move $a2, $s2
    a3 = s3;                                                    // 0x006c2d30: move $a3, $s3
    t0 = 0;                                                     // 0x006c2d34: move $t0, $zero
    /* call function at address in s1 */                        // 0x006c2d38: jalr $s1
    t1 = 1;                                                     // 0x006c2d3c: addiu $t1, $zero, 1
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2d40: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2d44: dsra32 $t1, $t1, 0
    if (t1 <= 0) goto label_0x6c2dd0;                           // 0x006c2d48: blez $t1, 0x6c2dd0
    v0 = t1;                                                    // 0x006c2d4c: move $v0, $t1
label_0x6c2d50:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2d50: lw $v0, 0xc($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c2d7c; } // 0x006c2d54: bnezl $v0, 0x6c2d7c
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2d58: lw $v1, 0($s0)
    a0 = 0x20;                                                  // 0x006c2d5c: addiu $a0, $zero, 0x20
    a1 = 0x69;                                                  // 0x006c2d60: addiu $a1, $zero, 0x69
    a2 = 0x6e;                                                  // 0x006c2d64: addiu $a2, $zero, 0x6e
label_0x6c2d68:
    a3 = 0;                                                     // 0x006c2d68: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006c2d6c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006c2d70: move $t0, $zero
    goto label_0x6c2dd0;                                        // 0x006c2d74: b 0x6c2dd0
    v0 = -2;                                                    // 0x006c2d78: addiu $v0, $zero, -2
label_0x6c2d7c:
    a0 = s0;                                                    // 0x006c2d7c: move $a0, $s0
    a1 = s2;                                                    // 0x006c2d80: move $a1, $s2
    v0 = *(int32_t*)((v1) + 0xc);                               // 0x006c2d84: lw $v0, 0xc($v1)
    /* call function at address in v0 */                        // 0x006c2d88: jalr $v0
    a2 = s3;                                                    // 0x006c2d8c: move $a2, $s3
    t1 = v0;                                                    // 0x006c2d90: move $t1, $v0
    if (t1 <= 0) goto label_0x6c2da8;                           // 0x006c2d94: blez $t1, 0x6c2da8
    /* nop */                                                   // 0x006c2d98: nop 
    v0 = *(int64_t*)((s0) + 0x30);                              // 0x006c2d9c: ld $v0, 0x30($s0)
    v0 = t1 + v0;  // 64-bit                                    // 0x006c2da0: daddu $v0, $t1, $v0
    *(uint64_t*)((s0) + 0x30) = v0;                             // 0x006c2da4: sd $v0, 0x30($s0)
label_0x6c2da8:
    if (s1 == 0) goto label_0x6c2dcc;                           // 0x006c2da8: beqz $s1, 0x6c2dcc
    a0 = s0;                                                    // 0x006c2dac: move $a0, $s0
    a2 = s2;                                                    // 0x006c2db0: move $a2, $s2
    a3 = s3;                                                    // 0x006c2db4: move $a3, $s3
    a1 = 0x82;                                                  // 0x006c2db8: addiu $a1, $zero, 0x82
    /* call function at address in s1 */                        // 0x006c2dbc: jalr $s1
    t0 = 0;                                                     // 0x006c2dc0: move $t0, $zero
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2dc4: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2dc8: dsra32 $t1, $t1, 0
label_0x6c2dcc:
    v0 = t1;                                                    // 0x006c2dcc: move $v0, $t1
label_0x6c2dd0:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2dd0: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2dd4: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2dd8: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2ddc: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2de0: ld $s0, 0($sp)
    return;                                                     // 0x006c2de4: jr $ra
    sp = sp + 0x50;                                             // 0x006c2de8: addiu $sp, $sp, 0x50
}