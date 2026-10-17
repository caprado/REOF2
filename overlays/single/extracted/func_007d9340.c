void func_007d9340() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x80 << 16;                                            // 0x007d9340: lui $at, 0x80
    v0 = g_00805844;  // Global at 0x00805844                   // 0x007d9344: lw $v0, 0x5844($at)
    at = 0x80 << 16;                                            // 0x007d9348: lui $at, 0x80
    a3 = g_00805840;  // Global at 0x00805840                   // 0x007d934c: lw $a3, 0x5840($at)
    goto label_0x7d938c;                                        // 0x007d9350: b 0x7d938c
    t0 = 0;                                                     // 0x007d9354: move $t0, $zero
label_0x7d9358:
    v1 = *(int8_t*)(v0);                                        // 0x007d9358: lb $v1, 0($v0)
    if (v1 != a0) goto label_0x7d9384;                          // 0x007d935c: bne $v1, $a0, 0x7d9384
    /* nop */                                                   // 0x007d9360: nop 
    v1 = *(int8_t*)((v0) + 1);                                  // 0x007d9364: lb $v1, 1($v0)
    if (v1 != a1) goto label_0x7d9384;                          // 0x007d9368: bne $v1, $a1, 0x7d9384
    /* nop */                                                   // 0x007d936c: nop 
    v1 = *(int8_t*)((v0) + 2);                                  // 0x007d9370: lb $v1, 2($v0)
    if (v1 != a2) goto label_0x7d9384;                          // 0x007d9374: bne $v1, $a2, 0x7d9384
    /* nop */                                                   // 0x007d9378: nop 
    goto label_0x7d939c;                                        // 0x007d937c: b 0x7d939c
    /* nop */                                                   // 0x007d9380: nop 
label_0x7d9384:
    t0 = t0 + 1;                                                // 0x007d9384: addiu $t0, $t0, 1
    v0 = v0 + 0xc;                                              // 0x007d9388: addiu $v0, $v0, 0xc
label_0x7d938c:
    v1 = (t0 < a3) ? 1 : 0;                                     // 0x007d938c: slt $v1, $t0, $a3
    if (v1 != 0) goto label_0x7d9358;                           // 0x007d9390: bnez $v1, 0x7d9358
    /* nop */                                                   // 0x007d9394: nop 
    v0 = 0;                                                     // 0x007d9398: move $v0, $zero
label_0x7d939c:
    return;                                                     // 0x007d939c: jr $ra
}