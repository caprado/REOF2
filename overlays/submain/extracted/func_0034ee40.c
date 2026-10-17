void func_0034ee40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0034ee40: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034ee44: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0034ee48: sq $s0, 0($sp)
    v0 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ee4c: lh $v0, -0x608c($gp)
    if (v0 != 0) goto label_0x34ee60;                           // 0x0034ee50: bnez $v0, 0x34ee60
    v1 = v0 + -1;                                               // 0x0034ee54: addiu $v1, $v0, -1
    goto label_0x34eec8;                                        // 0x0034ee58: b 0x34eec8
    v0 = 0;                                                     // 0x0034ee5c: move $v0, $zero
label_0x34ee60:
    a1 = 0;                                                     // 0x0034ee60: move $a1, $zero
    g_0024b064 = v1;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ee64: sh $v1, -0x608c($gp)
    v0 = 0x54 << 16;                                            // 0x0034ee68: lui $v0, 0x54
    v1 = g_0024b064;  // Global at 0x0024b064 (gp-0x608c)       // 0x0034ee6c: lh $v1, -0x608c($gp)
    v0 = 0x00542b90;  // v0 + 0x2b90                            // 0x0034ee70: addiu $v0, $v0, 0x2b90
    a2 = 0x18;                                                  // 0x0034ee74: addiu $a2, $zero, 0x18
    v1 = v1 << 2;                                               // 0x0034ee78: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0034ee7c: addu $v0, $v0, $v1
    s0 = *(int32_t*)(v0);                                       // 0x0034ee80: lw $s0, 0($v0)
    func_00107c70();  // 107c70                                 // 0x0034ee84: jal 0x107c70
    a0 = s0;                                                    // 0x0034ee88: move $a0, $s0
    v0 = g_0024b06c;  // Global at 0x0024b06c (gp-0x6084)       // 0x0034ee8c: lw $v0, -0x6084($gp)
    if (v0 != 0) goto label_0x34eeac;                           // 0x0034ee90: bnez $v0, 0x34eeac
    /* nop */                                                   // 0x0034ee94: nop 
    g_0024b068 = s0;  // Global at 0x0024b068 (gp-0x6088)       // 0x0034ee98: sw $s0, -0x6088($gp)
    g_0024b06c = s0;  // Global at 0x0024b06c (gp-0x6084)       // 0x0034ee9c: sw $s0, -0x6084($gp)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x0034eea0: sw $zero, 4($s0)
    goto label_0x34eec4;                                        // 0x0034eea4: b 0x34eec4
    *(uint32_t*)(s0) = 0;                                       // 0x0034eea8: sw $zero, 0($s0)
label_0x34eeac:
    *(uint32_t*)(s0) = 0;                                       // 0x0034eeac: sw $zero, 0($s0)
    v0 = g_0024b068;  // Global at 0x0024b068 (gp-0x6088)       // 0x0034eeb0: lw $v0, -0x6088($gp)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0034eeb4: sw $v0, 4($s0)
    v0 = g_0024b068;  // Global at 0x0024b068 (gp-0x6088)       // 0x0034eeb8: lw $v0, -0x6088($gp)
    *(uint32_t*)(v0) = s0;                                      // 0x0034eebc: sw $s0, 0($v0)
    g_0024b068 = s0;  // Global at 0x0024b068 (gp-0x6088)       // 0x0034eec0: sw $s0, -0x6088($gp)
label_0x34eec4:
    v0 = s0;                                                    // 0x0034eec4: move $v0, $s0
label_0x34eec8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034eec8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034eecc: lq $s0, 0($sp)
    return;                                                     // 0x0034eed0: jr $ra
    sp = sp + 0x20;                                             // 0x0034eed4: addiu $sp, $sp, 0x20
}