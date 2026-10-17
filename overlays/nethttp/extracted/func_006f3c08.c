void func_006f3c08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f3c08: addiu $sp, $sp, -0xb0
    v0 = 4;                                                     // 0x006f3c0c: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x80) = s5;                             // 0x006f3c10: sd $s5, 0x80($sp)
    a0 = sp;                                                    // 0x006f3c14: move $a0, $sp
    *(uint64_t*)((sp) + 0x70) = s4;                             // 0x006f3c18: sd $s4, 0x70($sp)
    s5 = t0;                                                    // 0x006f3c1c: move $s5, $t0
    *(uint64_t*)((sp) + 0x60) = s3;                             // 0x006f3c20: sd $s3, 0x60($sp)
    s4 = a3;                                                    // 0x006f3c24: move $s4, $a3
    *(uint32_t*)((sp) + 8) = a1;                                // 0x006f3c28: sw $a1, 8($sp)
    s3 = t1;                                                    // 0x006f3c2c: move $s3, $t1
    *(uint64_t*)((sp) + 0x90) = s6;                             // 0x006f3c30: sd $s6, 0x90($sp)
    a1 = 0;                                                     // 0x006f3c34: move $a1, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006f3c38: sd $s0, 0x30($sp)
    s6 = 0;                                                     // 0x006f3c3c: move $s6, $zero
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f3c40: sd $ra, 0xa0($sp)
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x006f3c44: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s1;                             // 0x006f3c48: sd $s1, 0x40($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006f3c4c: sw $v0, 4($sp)
    func_006bff88();  // 6bff88                                 // 0x006f3c50: jal 0x6bff88
    *(uint32_t*)(sp) = a2;                                      // 0x006f3c54: sw $a2, 0($sp)
    s0 = v0;                                                    // 0x006f3c58: move $s0, $v0
    func_006e4df0();  // 6e4df0                                 // 0x006f3c5c: jal 0x6e4df0
    a0 = s3;                                                    // 0x006f3c60: move $a0, $s3
    a0 = v0;                                                    // 0x006f3c64: move $a0, $v0
    v0 = s0 + -1;                                               // 0x006f3c68: addiu $v0, $s0, -1
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x006f3c6c: slt $v0, $a0, $v0
    if (v0 == 0) goto label_0x6f3c84;                           // 0x006f3c70: beqz $v0, 0x6f3c84
    a1 = 0x80;                                                  // 0x006f3c74: addiu $a1, $zero, 0x80
    a0 = 4;                                                     // 0x006f3c78: addiu $a0, $zero, 4
    goto label_0x6f3ca8;                                        // 0x006f3c7c: b 0x6f3ca8
    a2 = 0x6f;                                                  // 0x006f3c80: addiu $a2, $zero, 0x6f
label_0x6f3c84:
    s2 = a0 + 1;                                                // 0x006f3c84: addiu $s2, $a0, 1
    func_006def58();  // 6def58                                 // 0x006f3c88: jal 0x6def58
    a0 = s2;                                                    // 0x006f3c8c: move $a0, $s2
    s1 = v0;                                                    // 0x006f3c90: move $s1, $v0
    if (s1 != 0) { *(uint32_t*)((sp) + 0x20) = s1; goto label_0x6f3cbc; }  // 0x006f3c94: bnezl $s1, 0x6f3cbc
    /* (delay slot executed only when the branch above is taken) */  // 0x006f3c98: sw $s1, 0x20($sp)
    a0 = 4;                                                     // 0x006f3c9c: addiu $a0, $zero, 4
    a1 = 0x80;                                                  // 0x006f3ca0: addiu $a1, $zero, 0x80
    a2 = 0x21;                                                  // 0x006f3ca4: addiu $a2, $zero, 0x21
label_0x6f3ca8:
    a3 = 0;                                                     // 0x006f3ca8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f3cac: jal 0x6d3230
    t0 = 0;                                                     // 0x006f3cb0: move $t0, $zero
    goto label_0x6f3d0c;                                        // 0x006f3cb4: b 0x6f3d0c
    v0 = 0;                                                     // 0x006f3cb8: move $v0, $zero
label_0x6f3cbc:
    a0 = sp;                                                    // 0x006f3cbc: move $a0, $sp
    func_006bff88();  // 6bff88                                 // 0x006f3cc0: jal 0x6bff88
    a1 = sp + 0x20;                                             // 0x006f3cc4: addiu $a1, $sp, 0x20
    a0 = s0;                                                    // 0x006f3cc8: move $a0, $s0
    a2 = s4;                                                    // 0x006f3ccc: move $a2, $s4
    a3 = s3;                                                    // 0x006f3cd0: move $a3, $s3
    a1 = s1;                                                    // 0x006f3cd4: move $a1, $s1
    func_006e5180();  // 6e5180                                 // 0x006f3cd8: jal 0x6e5180
    t0 = 1;                                                     // 0x006f3cdc: addiu $t0, $zero, 1
    s0 = v0;                                                    // 0x006f3ce0: move $s0, $v0
    if (s0 <= 0) goto label_0x6f3cf4;                           // 0x006f3ce4: blez $s0, 0x6f3cf4
    a2 = s2;                                                    // 0x006f3ce8: move $a2, $s2
    *(uint32_t*)(s5) = s0;                                      // 0x006f3cec: sw $s0, 0($s5)
    s6 = 1;                                                     // 0x006f3cf0: addiu $s6, $zero, 1
label_0x6f3cf4:
    a0 = s1;                                                    // 0x006f3cf4: move $a0, $s1
    func_00107c70();  // 107c70                                 // 0x006f3cf8: jal 0x107c70
    a1 = 0;                                                     // 0x006f3cfc: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006f3d00: jal 0x6defa8
    a0 = s1;                                                    // 0x006f3d04: move $a0, $s1
    v0 = s6;                                                    // 0x006f3d08: move $v0, $s6
label_0x6f3d0c:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f3d0c: ld $ra, 0xa0($sp)
    s6 = *(int64_t*)((sp) + 0x90);                              // 0x006f3d10: ld $s6, 0x90($sp)
    s5 = *(int64_t*)((sp) + 0x80);                              // 0x006f3d14: ld $s5, 0x80($sp)
    s4 = *(int64_t*)((sp) + 0x70);                              // 0x006f3d18: ld $s4, 0x70($sp)
    s3 = *(int64_t*)((sp) + 0x60);                              // 0x006f3d1c: ld $s3, 0x60($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x006f3d20: ld $s2, 0x50($sp)
    s1 = *(int64_t*)((sp) + 0x40);                              // 0x006f3d24: ld $s1, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006f3d28: ld $s0, 0x30($sp)
    return;                                                     // 0x006f3d2c: jr $ra
    sp = sp + 0xb0;                                             // 0x006f3d30: addiu $sp, $sp, 0xb0
}