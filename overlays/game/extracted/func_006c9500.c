void func_006c9500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x006c9500: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006c9504: lui $v1, 0x48
    a2 = g_004912bd;  // Global at 0x004912bd                   // 0x006c9508: lbu $a2, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006c950c: addiu $v1, $v1, -0x42d0
    a1 = a2 << 4;                                               // 0x006c9510: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006c9514: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006c9518: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x006c951c: addu $v1, $v1, $a1
    if (a0 != v1) goto label_0x6c9540;                          // 0x006c9520: bne $a0, $v1, 0x6c9540
    /* nop */                                                   // 0x006c9524: nop 
    a1 = *(uint16_t*)((a0) + 0xd96);                            // 0x006c9528: lhu $a1, 0xd96($a0)
    v1 = 1;                                                     // 0x006c952c: addiu $v1, $zero, 1
    at = 0x49 << 16;                                            // 0x006c9530: lui $at, 0x49
    a1 = a1 | 0x80;                                             // 0x006c9534: ori $a1, $a1, 0x80
    *(uint16_t*)((a0) + 0xd96) = a1;                            // 0x006c9538: sh $a1, 0xd96($a0)
    g_00491340 = v1;  // Global at 0x00491340                   // 0x006c953c: sb $v1, 0x1340($at)
label_0x6c9540:
    return;                                                     // 0x006c9540: jr $ra
}