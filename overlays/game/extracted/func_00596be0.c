void func_00596be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x00596be0: lui $at, 0x3b
    g_0024af00 = 0;  // Global at 0x0024af00 (gp-0x61f0)        // 0x00596be4: sw $zero, -0x61f0($gp)
    g_0024af04 = 0;  // Global at 0x0024af04 (gp-0x61ec)        // 0x00596be8: sw $zero, -0x61ec($gp)
    a1 = 3;                                                     // 0x00596bec: addiu $a1, $zero, 3
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00596bf0: sh $zero, 0x31d6($at)
    a0 = 0x49 << 16;                                            // 0x00596bf4: lui $a0, 0x49
    a0 = 0x0048fe70;  // a0 + -0x190                            // 0x00596bf8: addiu $a0, $a0, -0x190
label_0x596bfc:
    v1 = a0 + a1;                                               // 0x00596bfc: addu $v1, $a0, $a1
    a1 = a1 + -1;                                               // 0x00596c00: addiu $a1, $a1, -1
    *(uint8_t*)((v1) + 0x290) = 0;                              // 0x00596c04: sb $zero, 0x290($v1)
    /* nop */                                                   // 0x00596c08: nop 
    /* nop */                                                   // 0x00596c0c: nop 
    if (a1 >= 0) goto label_0x596bfc;                           // 0x00596c10: bgez $a1, 0x596bfc
    /* nop */                                                   // 0x00596c14: nop 
    return;                                                     // 0x00596c18: jr $ra
}