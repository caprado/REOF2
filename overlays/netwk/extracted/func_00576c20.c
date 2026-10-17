void func_00576c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00576c20: addiu $sp, $sp, -0x30
    at = 4 << 16;                                               // 0x00576c24: lui $at, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00576c28: sd $ra, 0x20($sp)
    a1 = a0;                                                    // 0x00576c2c: move $a1, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00576c30: sq $s1, 0x10($sp)
    at = 0x0004d05c;  // at | 0xd05c                            // 0x00576c34: ori $at, $at, 0xd05c
    *(vec128_t*)(sp) = s0;                                      // 0x00576c38: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00576c3c: move $s1, $zero
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576c40: lw $v0, -0x5d98($gp)
    s0 = 0x0024a838;  // gp-0x68b8                              // 0x00576c44: addiu $s0, $gp, -0x68b8
    func_005763b0();  // 5763b0                                 // 0x00576c48: jal 0x5763b0
    a0 = v0 + at;                                               // 0x00576c4c: addu $a0, $v0, $at
    v0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576c50: lw $v0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00576c54: lui $at, 4
    at = 0x0004d05c;  // at | 0xd05c                            // 0x00576c58: ori $at, $at, 0xd05c
    func_00576be0();  // 576be0                                 // 0x00576c5c: jal 0x576be0
    a0 = v0 + at;                                               // 0x00576c60: addu $a0, $v0, $at
    goto label_0x576ca4;                                        // 0x00576c64: b 0x576ca4
    a0 = *(int32_t*)(s0);                                       // 0x00576c68: lw $a0, 0($s0)
label_0x576c6c:
    func_0010ae00();  // 10ae00                                 // 0x00576c6c: jal 0x10ae00
    /* nop */                                                   // 0x00576c70: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00576c74: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00576c78: lui $at, 4
    a1 = *(int32_t*)(s0);                                       // 0x00576c7c: lw $a1, 0($s0)
    at = 0x0004d05c;  // at | 0xd05c                            // 0x00576c80: ori $at, $at, 0xd05c
    a2 = v0;                                                    // 0x00576c84: move $a2, $v0
    func_0010b0e8();  // 10b0e8                                 // 0x00576c88: jal 0x10b0e8
    a0 = v1 + at;                                               // 0x00576c8c: addu $a0, $v1, $at
    if (v0 == 0) goto label_0x576cac;                           // 0x00576c90: beqz $v0, 0x576cac
    /* nop */                                                   // 0x00576c94: nop 
    s0 = s0 + 4;                                                // 0x00576c98: addiu $s0, $s0, 4
    s1 = s1 + 1;                                                // 0x00576c9c: addiu $s1, $s1, 1
    a0 = *(int32_t*)(s0);                                       // 0x00576ca0: lw $a0, 0($s0)
label_0x576ca4:
    if (a0 != 0) goto label_0x576c6c;                           // 0x00576ca4: bnez $a0, 0x576c6c
    /* nop */                                                   // 0x00576ca8: nop 
label_0x576cac:
    v0 = *(int32_t*)(s0);                                       // 0x00576cac: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x576cbc;                           // 0x00576cb0: beqz $v0, 0x576cbc
    v0 = -1;                                                    // 0x00576cb4: addiu $v0, $zero, -1
    v0 = s1;                                                    // 0x00576cb8: move $v0, $s1
label_0x576cbc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576cbc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00576cc0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00576cc4: lq $s0, 0($sp)
    return;                                                     // 0x00576cc8: jr $ra
    sp = sp + 0x30;                                             // 0x00576ccc: addiu $sp, $sp, 0x30
}