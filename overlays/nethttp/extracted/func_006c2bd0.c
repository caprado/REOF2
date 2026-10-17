void func_006c2bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c2bd0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c2bd4: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c2bd8: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006c2bdc: move $s3, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006c2be0: sd $s0, 0($sp)
    s2 = a1;                                                    // 0x006c2be4: move $s2, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c2be8: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006c2bec: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c2bf0: sd $s1, 0x10($sp)
    if (s0 == 0) goto label_0x6c2d2c;                           // 0x006c2bf4: beqz $s0, 0x6c2d2c
    v0 = 0;                                                     // 0x006c2bf8: move $v0, $zero
    v0 = *(int32_t*)(s0);                                       // 0x006c2bfc: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6c2c14;                           // 0x006c2c00: beqz $v0, 0x6c2c14
    s1 = *(int32_t*)((s0) + 4);                                 // 0x006c2c04: lw $s1, 4($s0)
    v0 = *(int32_t*)((v0) + 8);                                 // 0x006c2c08: lw $v0, 8($v0)
    if (v0 != 0) goto label_0x6c2c24;                           // 0x006c2c0c: bnez $v0, 0x6c2c24
    /* nop */                                                   // 0x006c2c10: nop 
label_0x6c2c14:
    a0 = 0x20;                                                  // 0x006c2c14: addiu $a0, $zero, 0x20
    a1 = 0x6a;                                                  // 0x006c2c18: addiu $a1, $zero, 0x6a
    goto label_0x6c2c6c;                                        // 0x006c2c1c: b 0x6c2c6c
    a2 = 0x6f;                                                  // 0x006c2c20: addiu $a2, $zero, 0x6f
label_0x6c2c24:
    if (s1 == 0) goto label_0x6c2c54;                           // 0x006c2c24: beqz $s1, 0x6c2c54
    a0 = s0;                                                    // 0x006c2c28: move $a0, $s0
    a1 = 3;                                                     // 0x006c2c2c: addiu $a1, $zero, 3
    a2 = s2;                                                    // 0x006c2c30: move $a2, $s2
    a3 = s3;                                                    // 0x006c2c34: move $a3, $s3
    t0 = 0;                                                     // 0x006c2c38: move $t0, $zero
    /* call function at address in s1 */                        // 0x006c2c3c: jalr $s1
    t1 = 1;                                                     // 0x006c2c40: addiu $t1, $zero, 1
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2c44: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2c48: dsra32 $t1, $t1, 0
    if (t1 <= 0) goto label_0x6c2d2c;                           // 0x006c2c4c: blez $t1, 0x6c2d2c
    v0 = t1;                                                    // 0x006c2c50: move $v0, $t1
label_0x6c2c54:
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c2c54: lw $v0, 0xc($s0)
    if (v0 != 0) { v1 = *(int32_t*)(s0); goto label_0x6c2c80; } // 0x006c2c58: bnezl $v0, 0x6c2c80
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2c5c: lw $v1, 0($s0)
    a0 = 0x20;                                                  // 0x006c2c60: addiu $a0, $zero, 0x20
    a1 = 0x6a;                                                  // 0x006c2c64: addiu $a1, $zero, 0x6a
    a2 = 0x6e;                                                  // 0x006c2c68: addiu $a2, $zero, 0x6e
label_0x6c2c6c:
    a3 = 0;                                                     // 0x006c2c6c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c2c70: jal 0x6d3230
    t0 = 0;                                                     // 0x006c2c74: move $t0, $zero
    goto label_0x6c2d2c;                                        // 0x006c2c78: b 0x6c2d2c
    v0 = -2;                                                    // 0x006c2c7c: addiu $v0, $zero, -2
label_0x6c2c80:
    a0 = s0;                                                    // 0x006c2c80: move $a0, $s0
    a1 = s2;                                                    // 0x006c2c84: move $a1, $s2
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006c2c88: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006c2c8c: jalr $v0
    a2 = s3;                                                    // 0x006c2c90: move $a2, $s3
    t1 = v0;                                                    // 0x006c2c94: move $t1, $v0
    if (t1 <= 0) { v0 = *(int32_t*)((s0) + 0x14); goto label_0x6c2cb0; }  // 0x006c2c98: blezl $t1, 0x6c2cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c2c9c: lw $v0, 0x14($s0)
    v0 = *(int64_t*)((s0) + 0x38);                              // 0x006c2ca0: ld $v0, 0x38($s0)
    v0 = t1 + v0;  // 64-bit                                    // 0x006c2ca4: daddu $v0, $t1, $v0
    *(uint64_t*)((s0) + 0x38) = v0;                             // 0x006c2ca8: sd $v0, 0x38($s0)
    v0 = *(int32_t*)((s0) + 0x14);                              // 0x006c2cac: lw $v0, 0x14($s0)
label_0x6c2cb0:
    v0 = v0 & 0x10;                                             // 0x006c2cb0: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x6c2cdc;                           // 0x006c2cb4: beqz $v0, 0x6c2cdc
    a0 = s0;                                                    // 0x006c2cb8: move $a0, $s0
    a1 = 0xb;                                                   // 0x006c2cbc: addiu $a1, $zero, 0xb
    a2 = 0;                                                     // 0x006c2cc0: move $a2, $zero
    func_006c2e70();  // 6c2e70                                 // 0x006c2cc4: jal 0x6c2e70
    a3 = 0;                                                     // 0x006c2cc8: move $a3, $zero
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2ccc: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2cd0: dsra32 $t1, $t1, 0
    if (t1 <= 0) goto label_0x6c2d2c;                           // 0x006c2cd4: blez $t1, 0x6c2d2c
    v0 = t1;                                                    // 0x006c2cd8: move $v0, $t1
label_0x6c2cdc:
    v0 = *(int32_t*)((s0) + 0x2c);                              // 0x006c2cdc: lw $v0, 0x2c($s0)
    if (v0 > 0) goto label_0x6c2d04;                            // 0x006c2ce0: bgtz $v0, 0x6c2d04
    a0 = 0x20;                                                  // 0x006c2ce4: addiu $a0, $zero, 0x20
    a1 = 0x6a;                                                  // 0x006c2ce8: addiu $a1, $zero, 0x6a
    a2 = 0x2a;                                                  // 0x006c2cec: addiu $a2, $zero, 0x2a
    a3 = 0;                                                     // 0x006c2cf0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006c2cf4: jal 0x6d3230
    t0 = 0;                                                     // 0x006c2cf8: move $t0, $zero
    goto label_0x6c2d2c;                                        // 0x006c2cfc: b 0x6c2d2c
    v0 = 0;                                                     // 0x006c2d00: move $v0, $zero
label_0x6c2d04:
    if (s1 == 0) goto label_0x6c2d28;                           // 0x006c2d04: beqz $s1, 0x6c2d28
    a0 = s0;                                                    // 0x006c2d08: move $a0, $s0
    a2 = s2;                                                    // 0x006c2d0c: move $a2, $s2
    a3 = s3;                                                    // 0x006c2d10: move $a3, $s3
    a1 = 0x83;                                                  // 0x006c2d14: addiu $a1, $zero, 0x83
    /* call function at address in s1 */                        // 0x006c2d18: jalr $s1
    t0 = 0;                                                     // 0x006c2d1c: move $t0, $zero
    t1 = (int64_t)v0 << 0x20;                                   // 0x006c2d20: dsll32 $t1, $v0, 0
    t1 = (int64_t)t1 >> 0x20;                                   // 0x006c2d24: dsra32 $t1, $t1, 0
label_0x6c2d28:
    v0 = t1;                                                    // 0x006c2d28: move $v0, $t1
label_0x6c2d2c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c2d2c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c2d30: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c2d34: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c2d38: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c2d3c: ld $s0, 0($sp)
    return;                                                     // 0x006c2d40: jr $ra
    sp = sp + 0x50;                                             // 0x006c2d44: addiu $sp, $sp, 0x50
}