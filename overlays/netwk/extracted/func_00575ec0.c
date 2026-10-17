void func_00575ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00575ec0: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00575ec4: lui $at, 4
    at = 0x0004db70;  // at | 0xdb70                            // 0x00575ec8: ori $at, $at, 0xdb70
    v0 = v1 + at;                                               // 0x00575ecc: addu $v0, $v1, $at
    at = 4 << 16;                                               // 0x00575ed0: lui $at, 4
    at = 0x0004f364;  // at | 0xf364                            // 0x00575ed4: ori $at, $at, 0xf364
    a1 = v1 + at;                                               // 0x00575ed8: addu $a1, $v1, $at
label_0x575edc:
    v1 = *(int32_t*)((v0) + 4);                                 // 0x00575edc: lw $v1, 4($v0)
    if (v1 != a0) goto label_0x575ef0;                          // 0x00575ee0: bne $v1, $a0, 0x575ef0
    /* nop */                                                   // 0x00575ee4: nop 
    goto label_0x575f00;                                        // 0x00575ee8: b 0x575f00
    /* nop */                                                   // 0x00575eec: nop 
label_0x575ef0:
    v0 = *(int32_t*)((v0) + 8);                                 // 0x00575ef0: lw $v0, 8($v0)
    if (v0 != a1) goto label_0x575edc;                          // 0x00575ef4: bne $v0, $a1, 0x575edc
    /* nop */                                                   // 0x00575ef8: nop 
    v0 = 0;                                                     // 0x00575efc: move $v0, $zero
label_0x575f00:
    return;                                                     // 0x00575f00: jr $ra
}