void func_00694ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00694ba0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x00694ba4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00694ba8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00694bac: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00694bb0: sq $s0, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x00694bb4: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x694d44;                           // 0x00694bb8: bnez $v1, 0x694d44
    at = 0x49 << 16;                                            // 0x00694bbc: lui $at, 0x49
    v1 = g_0049135d;  // Global at 0x0049135d                   // 0x00694bc0: lbu $v1, 0x135d($at)
    if (v1 != 0) goto label_0x694d44;                           // 0x00694bc4: bnez $v1, 0x694d44
    /* nop */                                                   // 0x00694bc8: nop 
    at = 0x49 << 16;                                            // 0x00694bcc: lui $at, 0x49
    v1 = g_00491359;  // Global at 0x00491359                   // 0x00694bd0: lbu $v1, 0x1359($at)
    v1 = v1 & 4;                                                // 0x00694bd4: andi $v1, $v1, 4
    if (v1 != 0) goto label_0x694d44;                           // 0x00694bd8: bnez $v1, 0x694d44
    /* nop */                                                   // 0x00694bdc: nop 
    g_0024b1ce = 0;  // Global at 0x0024b1ce (gp-0x5f22)        // 0x00694be0: sh $zero, -0x5f22($gp)
    a3 = 0;                                                     // 0x00694be4: move $a3, $zero
    g_0024b1cc = 0;  // Global at 0x0024b1cc (gp-0x5f24)        // 0x00694be8: sh $zero, -0x5f24($gp)
    a0 = 0x76 << 16;                                            // 0x00694bec: lui $a0, 0x76
    a0 = 0x0075f0c0;  // a0 + -0xf40                            // 0x00694bf0: addiu $a0, $a0, -0xf40
    v1 = a3 << 6;                                               // 0x00694bf4: sll $v1, $a3, 6
label_0x694bf8:
    a2 = 0xf;                                                   // 0x00694bf8: addiu $a2, $zero, 0xf
    a1 = a0 + v1;                                               // 0x00694bfc: addu $a1, $a0, $v1
label_0x694c00:
    v1 = a2 << 2;                                               // 0x00694c00: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x00694c04: addu $v1, $a1, $v1
    a2 = a2 + -1;                                               // 0x00694c08: addiu $a2, $a2, -1
    *(uint32_t*)(v1) = 0;                                       // 0x00694c0c: sw $zero, 0($v1)
    /* nop */                                                   // 0x00694c10: nop 
    if (a2 >= 0) goto label_0x694c00;                           // 0x00694c14: bgez $a2, 0x694c00
    /* nop */                                                   // 0x00694c18: nop 
    a3 = a3 + 1;                                                // 0x00694c1c: addiu $a3, $a3, 1
    v1 = (a3 < 2) ? 1 : 0;                                      // 0x00694c20: slti $v1, $a3, 2
    if (v1 != 0) goto label_0x694bf8;                           // 0x00694c24: bnez $v1, 0x694bf8
    v1 = a3 << 6;                                               // 0x00694c28: sll $v1, $a3, 6
    s1 = 0x76 << 16;                                            // 0x00694c2c: lui $s1, 0x76
    s0 = 0;                                                     // 0x00694c30: move $s0, $zero
    s1 = 0x0075f140;  // s1 + -0xec0                            // 0x00694c34: addiu $s1, $s1, -0xec0
label_0x694c38:
    v1 = *(int16_t*)(s1);                                       // 0x00694c38: lh $v1, 0($s1)
    if (v1 == 0) goto label_0x694c5c;                           // 0x00694c3c: beqz $v1, 0x694c5c
    /* nop */                                                   // 0x00694c40: nop 
    v0 = *(int16_t*)((s1) + 8);                                 // 0x00694c44: lh $v0, 8($s1)
    v0 = v0 + 1;                                                // 0x00694c48: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 8) = v0;                                // 0x00694c4c: sh $v0, 8($s1)
    a1 = *(int8_t*)((s1) + 0xd);                                // 0x00694c50: lb $a1, 0xd($s1)
    func_00695460();  // 695460                                 // 0x00694c54: jal 0x695460
    a0 = s1;                                                    // 0x00694c58: move $a0, $s1
label_0x694c5c:
    s0 = s0 + 1;                                                // 0x00694c5c: addiu $s0, $s0, 1
    v1 = (s0 < 0x10) ? 1 : 0;                                   // 0x00694c60: slti $v1, $s0, 0x10
    if (v1 != 0) goto label_0x694c38;                           // 0x00694c64: bnez $v1, 0x694c38
    s1 = s1 + 0x98;                                             // 0x00694c68: addiu $s1, $s1, 0x98
    a2 = 0;                                                     // 0x00694c6c: move $a2, $zero
    a0 = 0x76 << 16;                                            // 0x00694c70: lui $a0, 0x76
    a0 = 0x0075f0c0;  // a0 + -0xf40                            // 0x00694c74: addiu $a0, $a0, -0xf40
    v1 = a2 << 6;                                               // 0x00694c78: sll $v1, $a2, 6
label_0x694c7c:
    a1 = 1;                                                     // 0x00694c7c: addiu $a1, $zero, 1
    a3 = a0 + v1;                                               // 0x00694c80: addu $a3, $a0, $v1
label_0x694c84:
    v1 = a1 << 2;                                               // 0x00694c84: sll $v1, $a1, 2
    v1 = a3 + v1;                                               // 0x00694c88: addu $v1, $a3, $v1
    t0 = *(int32_t*)(v1);                                       // 0x00694c8c: lw $t0, 0($v1)
    if (t0 == 0) goto label_0x694c9c;                           // 0x00694c90: beqz $t0, 0x694c9c
    /* nop */                                                   // 0x00694c94: nop 
    *(uint16_t*)(t0) = 0;                                       // 0x00694c98: sh $zero, 0($t0)
label_0x694c9c:
    *(uint32_t*)(v1) = 0;                                       // 0x00694c9c: sw $zero, 0($v1)
    a1 = a1 + 1;                                                // 0x00694ca0: addiu $a1, $a1, 1
    v1 = (a1 < 0x10) ? 1 : 0;                                   // 0x00694ca4: slti $v1, $a1, 0x10
    if (v1 != 0) goto label_0x694c84;                           // 0x00694ca8: bnez $v1, 0x694c84
    /* nop */                                                   // 0x00694cac: nop 
    a2 = a2 + 1;                                                // 0x00694cb0: addiu $a2, $a2, 1
    v1 = (a2 < 2) ? 1 : 0;                                      // 0x00694cb4: slti $v1, $a2, 2
    if (v1 != 0) goto label_0x694c7c;                           // 0x00694cb8: bnez $v1, 0x694c7c
    v1 = a2 << 6;                                               // 0x00694cbc: sll $v1, $a2, 6
    at = 0x76 << 16;                                            // 0x00694cc0: lui $at, 0x76
    g_0075fb74 = 0;  // Global at 0x0075fb74                    // 0x00694cc4: sw $zero, -0x48c($at)
    at = 0x76 << 16;                                            // 0x00694cc8: lui $at, 0x76
    g_0075fb68 = 0;  // Global at 0x0075fb68                    // 0x00694ccc: sh $zero, -0x498($at)
    at = 0x76 << 16;                                            // 0x00694cd0: lui $at, 0x76
    s0 = g_0075f0c0;  // Global at 0x0075f0c0                   // 0x00694cd4: lw $s0, -0xf40($at)
    if (s0 == 0) goto label_0x694d04;                           // 0x00694cd8: beqz $s0, 0x694d04
    /* nop */                                                   // 0x00694cdc: nop 
    a0 = s0;                                                    // 0x00694ce0: move $a0, $s0
    func_00694de0();  // 694de0                                 // 0x00694ce4: jal 0x694de0
    a1 = 0;                                                     // 0x00694ce8: move $a1, $zero
    v1 = *(uint16_t*)((s0) + 0x60);                             // 0x00694cec: lhu $v1, 0x60($s0)
    at = 0x76 << 16;                                            // 0x00694cf0: lui $at, 0x76
    g_0075fb68 = v1;  // Global at 0x0075fb68                   // 0x00694cf4: sh $v1, -0x498($at)
    v1 = *(int32_t*)((s0) + 0x5c);                              // 0x00694cf8: lw $v1, 0x5c($s0)
    at = 0x76 << 16;                                            // 0x00694cfc: lui $at, 0x76
    g_0075fb74 = v1;  // Global at 0x0075fb74                   // 0x00694d00: sw $v1, -0x48c($at)
label_0x694d04:
    at = 0x76 << 16;                                            // 0x00694d04: lui $at, 0x76
    g_0075fb78 = 0;  // Global at 0x0075fb78                    // 0x00694d08: sw $zero, -0x488($at)
    at = 0x76 << 16;                                            // 0x00694d0c: lui $at, 0x76
    g_0075fb6a = 0;  // Global at 0x0075fb6a                    // 0x00694d10: sh $zero, -0x496($at)
    at = 0x76 << 16;                                            // 0x00694d14: lui $at, 0x76
    s0 = g_0075f100;  // Global at 0x0075f100                   // 0x00694d18: lw $s0, -0xf00($at)
    if (s0 == 0) goto label_0x694d44;                           // 0x00694d1c: beqz $s0, 0x694d44
    a0 = s0;                                                    // 0x00694d20: move $a0, $s0
    func_00694de0();  // 694de0                                 // 0x00694d24: jal 0x694de0
    a1 = 1;                                                     // 0x00694d28: addiu $a1, $zero, 1
    v1 = *(uint16_t*)((s0) + 0x60);                             // 0x00694d2c: lhu $v1, 0x60($s0)
    at = 0x76 << 16;                                            // 0x00694d30: lui $at, 0x76
    g_0075fb6a = v1;  // Global at 0x0075fb6a                   // 0x00694d34: sh $v1, -0x496($at)
    v1 = *(int32_t*)((s0) + 0x5c);                              // 0x00694d38: lw $v1, 0x5c($s0)
    at = 0x76 << 16;                                            // 0x00694d3c: lui $at, 0x76
    g_0075fb78 = v1;  // Global at 0x0075fb78                   // 0x00694d40: sw $v1, -0x488($at)
label_0x694d44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00694d44: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00694d48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00694d4c: lq $s0, 0($sp)
    return;                                                     // 0x00694d50: jr $ra
    sp = sp + 0x30;                                             // 0x00694d54: addiu $sp, $sp, 0x30
}