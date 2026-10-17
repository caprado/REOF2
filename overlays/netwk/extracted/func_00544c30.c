void func_00544c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00544c30: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x00544c34: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x544cb4;                          // 0x00544c38: beq $a0, $v0, 0x544cb4
    *(uint64_t*)(sp) = ra;                                      // 0x00544c3c: sd $ra, 0($sp)
    v0 = 1;                                                     // 0x00544c40: addiu $v0, $zero, 1
    if (a0 == v0) goto label_0x544c98;                          // 0x00544c44: beq $a0, $v0, 0x544c98
    at = 0x63 << 16;                                            // 0x00544c48: lui $at, 0x63
    if (a0 == 0) goto label_0x544c5c;                           // 0x00544c4c: beqz $a0, 0x544c5c
    at = 0x63 << 16;                                            // 0x00544c50: lui $at, 0x63
    goto label_0x544cd0;                                        // 0x00544c54: b 0x544cd0
    v0 = 0;                                                     // 0x00544c58: move $v0, $zero
label_0x544c5c:
    v0 = g_0062ddf9;  // Global at 0x0062ddf9                   // 0x00544c5c: lb $v0, -0x2207($at)
    if (v0 == 0) goto label_0x544c8c;                           // 0x00544c60: beqz $v0, 0x544c8c
    /* nop */                                                   // 0x00544c64: nop 
    at = 0x63 << 16;                                            // 0x00544c68: lui $at, 0x63
    func_005a8a10();  // 5a8a10                                 // 0x00544c6c: jal 0x5a8a10
    a0 = g_0062ddfc;  // Global at 0x0062ddfc                   // 0x00544c70: lh $a0, -0x2204($at)
    v1 = 0x3e7;                                                 // 0x00544c74: addiu $v1, $zero, 0x3e7
    if (v0 != v1) goto label_0x544c84;                          // 0x00544c78: bne $v0, $v1, 0x544c84
    /* nop */                                                   // 0x00544c7c: nop 
    v0 = 0;                                                     // 0x00544c80: move $v0, $zero
label_0x544c84:
    goto label_0x544cd4;                                        // 0x00544c84: b 0x544cd4
    ra = *(int64_t*)(sp);                                       // 0x00544c88: ld $ra, 0($sp)
label_0x544c8c:
    at = 0x63 << 16;                                            // 0x00544c8c: lui $at, 0x63
    goto label_0x544cd0;                                        // 0x00544c90: b 0x544cd0
    v0 = g_0062ddfc;  // Global at 0x0062ddfc                   // 0x00544c94: lh $v0, -0x2204($at)
label_0x544c98:
    v0 = g_0062ddf9;  // Global at 0x0062ddf9                   // 0x00544c98: lb $v0, -0x2207($at)
    if (v0 == 0) goto label_0x544cac;                           // 0x00544c9c: beqz $v0, 0x544cac
    v0 = 0;                                                     // 0x00544ca0: move $v0, $zero
    at = 0x63 << 16;                                            // 0x00544ca4: lui $at, 0x63
    v0 = g_0062ddfc;  // Global at 0x0062ddfc                   // 0x00544ca8: lh $v0, -0x2204($at)
label_0x544cac:
    goto label_0x544cd0;                                        // 0x00544cac: b 0x544cd0
    /* nop */                                                   // 0x00544cb0: nop 
label_0x544cb4:
    at = 0x63 << 16;                                            // 0x00544cb4: lui $at, 0x63
    v0 = g_0062ddf9;  // Global at 0x0062ddf9                   // 0x00544cb8: lb $v0, -0x2207($at)
    if (v0 == 0) goto label_0x544ccc;                           // 0x00544cbc: beqz $v0, 0x544ccc
    at = 0x63 << 16;                                            // 0x00544cc0: lui $at, 0x63
    goto label_0x544cd0;                                        // 0x00544cc4: b 0x544cd0
    v0 = 0;                                                     // 0x00544cc8: move $v0, $zero
label_0x544ccc:
    v0 = g_0062ddf8;  // Global at 0x0062ddf8                   // 0x00544ccc: lb $v0, -0x2208($at)
label_0x544cd0:
    ra = *(int64_t*)(sp);                                       // 0x00544cd0: ld $ra, 0($sp)
label_0x544cd4:
    return;                                                     // 0x00544cd4: jr $ra
    sp = sp + 0x10;                                             // 0x00544cd8: addiu $sp, $sp, 0x10
}