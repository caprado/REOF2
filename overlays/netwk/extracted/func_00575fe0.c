void func_00575fe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575fe0: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00575fe4: lui $at, 4
    at = 0x0004db70;  // at | 0xdb70                            // 0x00575fe8: ori $at, $at, 0xdb70
    a3 = v1 + at;                                               // 0x00575fec: addu $a3, $v1, $at
    at = 4 << 16;                                               // 0x00575ff0: lui $at, 4
    a2 = a3;                                                    // 0x00575ff4: move $a2, $a3
    at = 0x0004f364;  // at | 0xf364                            // 0x00575ff8: ori $at, $at, 0xf364
    a1 = v1 + at;                                               // 0x00575ffc: addu $a1, $v1, $at
label_0x576000:
    v1 = *(int32_t*)((a2) + 8);                                 // 0x00576000: lw $v1, 8($a2)
    if (v1 == a1) goto label_0x57603c;                          // 0x00576004: beq $v1, $a1, 0x57603c
    /* nop */                                                   // 0x00576008: nop 
    a2 = *(int32_t*)((a3) + 8);                                 // 0x0057600c: lw $a2, 8($a3)
    v1 = *(int32_t*)((a2) + 4);                                 // 0x00576010: lw $v1, 4($a2)
    if (v1 != a0) goto label_0x576034;                          // 0x00576014: bne $v1, $a0, 0x576034
    /* nop */                                                   // 0x00576018: nop 
    *(uint32_t*)(a2) = 0;                                       // 0x0057601c: sw $zero, 0($a2)
    *(uint32_t*)((a2) + 4) = 0;                                 // 0x00576020: sw $zero, 4($a2)
    v1 = *(int32_t*)((a2) + 8);                                 // 0x00576024: lw $v1, 8($a2)
    *(uint32_t*)((a3) + 8) = v1;                                // 0x00576028: sw $v1, 8($a3)
    goto label_0x57603c;                                        // 0x0057602c: b 0x57603c
    *(uint32_t*)((a2) + 8) = 0;                                 // 0x00576030: sw $zero, 8($a2)
label_0x576034:
    goto label_0x576000;                                        // 0x00576034: b 0x576000
    a3 = a2;                                                    // 0x00576038: move $a3, $a2
label_0x57603c:
    return;                                                     // 0x0057603c: jr $ra
}