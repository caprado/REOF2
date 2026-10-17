void func_00575b30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00575b30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00575b34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00575b38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00575b3c: sq $s0, 0($sp)
    v1 = g_0024b354;  // Global at 0x0024b354 (gp-0x5d9c)       // 0x00575b40: lbu $v1, -0x5d9c($gp)
    if (v1 == 0) goto label_0x575c20;                           // 0x00575b44: beqz $v1, 0x575c20
    s1 = a0;                                                    // 0x00575b48: move $s1, $a0
    v0 = 1;                                                     // 0x00575b4c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x575b60;                          // 0x00575b50: beq $v1, $v0, 0x575b60
    at = 0x1000 << 16;                                          // 0x00575b54: lui $at, 0x1000
    goto label_0x575c24;                                        // 0x00575b58: b 0x575c24
    v0 = 0;                                                     // 0x00575b5c: move $v0, $zero
label_0x575b60:
    s0 = g_10000000;  // Global at 0x10000000                   // 0x00575b60: lw $s0, 0($at)
label_0x575b64:
    a0 = g_0024b34c;  // Global at 0x0024b34c (gp-0x5da4)       // 0x00575b64: lw $a0, -0x5da4($gp)
    a1 = 1;                                                     // 0x00575b68: addiu $a1, $zero, 1
    func_0057f860();  // 57f860                                 // 0x00575b6c: jal 0x57f860
    a2 = s1;                                                    // 0x00575b70: move $a2, $s1
    v1 = v0 & 0xffff;                                           // 0x00575b74: andi $v1, $v0, 0xffff
    if (v1 == 0) goto label_0x575b8c;                           // 0x00575b78: beqz $v1, 0x575b8c
    at = 0x1000 << 16;                                          // 0x00575b7c: lui $at, 0x1000
    v0 = 1;                                                     // 0x00575b80: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x575bb8;                          // 0x00575b84: bne $v1, $v0, 0x575bb8
    v0 = 3;                                                     // 0x00575b88: addiu $v0, $zero, 3
label_0x575b8c:
    v0 = g_10000000;  // Global at 0x10000000                   // 0x00575b8c: lw $v0, 0($at)
    v0 = ((unsigned)v0 < (unsigned)s0) ? 1 : 0;                 // 0x00575b90: sltu $v0, $v0, $s0
    if (v0 != 0) goto label_0x575bb4;                           // 0x00575b94: bnez $v0, 0x575bb4
    /* nop */                                                   // 0x00575b98: nop 
    at = 0x1000 << 16;                                          // 0x00575b9c: lui $at, 0x1000
    v0 = g_10000000;  // Global at 0x10000000                   // 0x00575ba0: lw $v0, 0($at)
    v0 = v0 - s0;                                               // 0x00575ba4: subu $v0, $v0, $s0
    at = ((unsigned)v0 < (unsigned)0x41) ? 1 : 0;               // 0x00575ba8: sltiu $at, $v0, 0x41
    if (at != 0) goto label_0x575b64;                           // 0x00575bac: bnez $at, 0x575b64
    /* nop */                                                   // 0x00575bb0: nop 
label_0x575bb4:
    v0 = 3;                                                     // 0x00575bb4: addiu $v0, $zero, 3
label_0x575bb8:
    if (v1 == v0) goto label_0x575c10;                          // 0x00575bb8: beq $v1, $v0, 0x575c10
    /* nop */                                                   // 0x00575bbc: nop 
    v0 = 2;                                                     // 0x00575bc0: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x575c00;                          // 0x00575bc4: beq $v1, $v0, 0x575c00
    /* nop */                                                   // 0x00575bc8: nop 
    v0 = 1;                                                     // 0x00575bcc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x575bf4;                          // 0x00575bd0: beq $v1, $v0, 0x575bf4
    /* nop */                                                   // 0x00575bd4: nop 
    if (v1 == 0) goto label_0x575be8;                           // 0x00575bd8: beqz $v1, 0x575be8
    /* nop */                                                   // 0x00575bdc: nop 
    goto label_0x575c20;                                        // 0x00575be0: b 0x575c20
    /* nop */                                                   // 0x00575be4: nop 
label_0x575be8:
    g_0024b350 = 0;  // Global at 0x0024b350 (gp-0x5da0)        // 0x00575be8: sh $zero, -0x5da0($gp)
    goto label_0x575c24;                                        // 0x00575bec: b 0x575c24
    v0 = 0x0024b350;  // gp-0x5da0                              // 0x00575bf0: addiu $v0, $gp, -0x5da0
label_0x575bf4:
    g_0024b350 = v0;  // Global at 0x0024b350 (gp-0x5da0)       // 0x00575bf4: sh $v0, -0x5da0($gp)
    goto label_0x575c24;                                        // 0x00575bf8: b 0x575c24
    v0 = 0x0024b350;  // gp-0x5da0                              // 0x00575bfc: addiu $v0, $gp, -0x5da0
label_0x575c00:
    g_0024b350 = v0;  // Global at 0x0024b350 (gp-0x5da0)       // 0x00575c00: sh $v0, -0x5da0($gp)
    v0 = 0x0024b350;  // gp-0x5da0                              // 0x00575c04: addiu $v0, $gp, -0x5da0
    goto label_0x575c24;                                        // 0x00575c08: b 0x575c24
    g_0024b354 = 0;  // Global at 0x0024b354 (gp-0x5d9c)        // 0x00575c0c: sb $zero, -0x5d9c($gp)
label_0x575c10:
    g_0024b350 = v0;  // Global at 0x0024b350 (gp-0x5da0)       // 0x00575c10: sh $v0, -0x5da0($gp)
    v0 = 0x0024b350;  // gp-0x5da0                              // 0x00575c14: addiu $v0, $gp, -0x5da0
    goto label_0x575c24;                                        // 0x00575c18: b 0x575c24
    g_0024b354 = 0;  // Global at 0x0024b354 (gp-0x5d9c)        // 0x00575c1c: sb $zero, -0x5d9c($gp)
label_0x575c20:
    v0 = 0;                                                     // 0x00575c20: move $v0, $zero
label_0x575c24:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00575c24: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00575c28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00575c2c: lq $s0, 0($sp)
    return;                                                     // 0x00575c30: jr $ra
    sp = sp + 0x30;                                             // 0x00575c34: addiu $sp, $sp, 0x30
}