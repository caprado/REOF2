void func_0034eee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034eee0: lh $v1, -0x608c($gp)
    v0 = 0x80;                                                  // 0x0034eee4: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x34eef8;                          // 0x0034eee8: bne $v1, $v0, 0x34eef8
    v0 = 0x54 << 16;                                            // 0x0034eeec: lui $v0, 0x54
    goto label_0x34ef9c;                                        // 0x0034eef0: b 0x34ef9c
    v0 = 0;                                                     // 0x0034eef4: move $v0, $zero
label_0x34eef8:
    v1 = v1 << 2;                                               // 0x0034eef8: sll $v1, $v1, 2
    v0 = 0x00542b90;  // v0 + 0x2b90                            // 0x0034eefc: addiu $v0, $v0, 0x2b90
    v0 = v0 + v1;                                               // 0x0034ef00: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a0;                                      // 0x0034ef04: sw $a0, 0($v0)
    v1 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ef08: lh $v1, -0x608c($gp)
    v0 = g_0024b06c;  // Global at 0x0024b06c (gp-0x6084)       // 0x0034ef0c: lw $v0, -0x6084($gp)
    v1 = v1 + 1;                                                // 0x0034ef10: addiu $v1, $v1, 1
    if (v0 != a0) goto label_0x34ef48;                          // 0x0034ef14: bne $v0, $a0, 0x34ef48
    g_0024b064 = v1;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ef18: sh $v1, -0x608c($gp)
    v0 = *(int32_t*)(a0);                                       // 0x0034ef1c: lw $v0, 0($a0)
    if (v0 != 0) goto label_0x34ef34;                           // 0x0034ef20: bnez $v0, 0x34ef34
    /* nop */                                                   // 0x0034ef24: nop 
    g_0024b068 = 0;  // Global at 0x0024b068 (gp-0x6088)        // 0x0034ef28: sw $zero, -0x6088($gp)
    goto label_0x34ef40;                                        // 0x0034ef2c: b 0x34ef40
    g_0024b06c = 0;  // Global at 0x0024b06c (gp-0x6084)        // 0x0034ef30: sw $zero, -0x6084($gp)
label_0x34ef34:
    *(uint32_t*)((v0) + 4) = 0;                                 // 0x0034ef34: sw $zero, 4($v0)
    v0 = *(int32_t*)(a0);                                       // 0x0034ef38: lw $v0, 0($a0)
    g_0024b06c = v0;  // Global at 0x0024b06c (gp-0x6084)       // 0x0034ef3c: sw $v0, -0x6084($gp)
label_0x34ef40:
    goto label_0x34ef9c;                                        // 0x0034ef40: b 0x34ef9c
    v0 = 1;                                                     // 0x0034ef44: addiu $v0, $zero, 1
label_0x34ef48:
    v0 = g_0024b068;  // Global at 0x0024b068 (gp-0x6088)       // 0x0034ef48: lw $v0, -0x6088($gp)
    if (v0 != a0) goto label_0x34ef80;                          // 0x0034ef4c: bne $v0, $a0, 0x34ef80
    /* nop */                                                   // 0x0034ef50: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0034ef54: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x34ef6c;                           // 0x0034ef58: bnez $v0, 0x34ef6c
    /* nop */                                                   // 0x0034ef5c: nop 
    g_0024b068 = 0;  // Global at 0x0024b068 (gp-0x6088)        // 0x0034ef60: sw $zero, -0x6088($gp)
    goto label_0x34ef78;                                        // 0x0034ef64: b 0x34ef78
    g_0024b06c = 0;  // Global at 0x0024b06c (gp-0x6084)        // 0x0034ef68: sw $zero, -0x6084($gp)
label_0x34ef6c:
    *(uint32_t*)(v0) = 0;                                       // 0x0034ef6c: sw $zero, 0($v0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0034ef70: lw $v0, 4($a0)
    g_0024b068 = v0;  // Global at 0x0024b068 (gp-0x6088)       // 0x0034ef74: sw $v0, -0x6088($gp)
label_0x34ef78:
    goto label_0x34ef9c;                                        // 0x0034ef78: b 0x34ef9c
    v0 = 1;                                                     // 0x0034ef7c: addiu $v0, $zero, 1
label_0x34ef80:
    a1 = *(int32_t*)(a0);                                       // 0x0034ef80: lw $a1, 0($a0)
    v0 = 1;                                                     // 0x0034ef84: addiu $v0, $zero, 1
    v1 = *(int32_t*)((a0) + 4);                                 // 0x0034ef88: lw $v1, 4($a0)
    *(uint32_t*)(v1) = a1;                                      // 0x0034ef8c: sw $a1, 0($v1)
    a1 = *(int32_t*)((a0) + 4);                                 // 0x0034ef90: lw $a1, 4($a0)
    v1 = *(int32_t*)(a0);                                       // 0x0034ef94: lw $v1, 0($a0)
    *(uint32_t*)((v1) + 4) = a1;                                // 0x0034ef98: sw $a1, 4($v1)
label_0x34ef9c:
    return;                                                     // 0x0034ef9c: jr $ra
}