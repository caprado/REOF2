void func_006bc6f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006bc6f8: lui $v0, 0x70
    a0 = g_00704208;  // Global at 0x00704208                   // 0x006bc6fc: lw $a0, 0x4208($v0)
    if (a0 <= 0) goto label_0x6bc73c;                           // 0x006bc700: blez $a0, 0x6bc73c
    a1 = 0x70 << 16;                                            // 0x006bc704: lui $a1, 0x70
    if (a0 <= 0) goto label_0x6bc73c;                           // 0x006bc708: blez $a0, 0x6bc73c
    v1 = 0;                                                     // 0x006bc70c: move $v1, $zero
    a1 = 0x70 << 16;                                            // 0x006bc710: lui $a1, 0x70
    /* nop */                                                   // 0x006bc714: nop 
label_0x6bc718:
    v1 = v1 + 1;                                                // 0x006bc718: addiu $v1, $v1, 1
    v0 = (v1 < a0) ? 1 : 0;                                     // 0x006bc71c: slt $v0, $v1, $a0
    /* nop */                                                   // 0x006bc720: nop 
    /* nop */                                                   // 0x006bc724: nop 
    /* nop */                                                   // 0x006bc728: nop 
    if (v0 != 0) goto label_0x6bc718;                           // 0x006bc72c: bnez $v0, 0x6bc718
    /* nop */                                                   // 0x006bc730: nop 
    goto label_0x6bc740;                                        // 0x006bc734: b 0x6bc740
    v0 = *(int32_t*)((a1) + 0x4204);                            // 0x006bc738: lw $v0, 0x4204($a1)
label_0x6bc73c:
    v0 = g_00704204;  // Global at 0x00704204                   // 0x006bc73c: lw $v0, 0x4204($a1)
label_0x6bc740:
    if (v0 <= 0) goto label_0x6bc76c;                           // 0x006bc740: blez $v0, 0x6bc76c
    /* nop */                                                   // 0x006bc744: nop 
    if (v0 <= 0) goto label_0x6bc76c;                           // 0x006bc748: blez $v0, 0x6bc76c
    v1 = v0;                                                    // 0x006bc74c: move $v1, $v0
label_0x6bc750:
    v1 = v1 + -1;                                               // 0x006bc750: addiu $v1, $v1, -1
    /* nop */                                                   // 0x006bc754: nop 
    /* nop */                                                   // 0x006bc758: nop 
    /* nop */                                                   // 0x006bc75c: nop 
    /* nop */                                                   // 0x006bc760: nop 
    if (v1 != 0) goto label_0x6bc750;                           // 0x006bc764: bnez $v1, 0x6bc750
    /* nop */                                                   // 0x006bc768: nop 
label_0x6bc76c:
    return;                                                     // 0x006bc76c: jr $ra
}