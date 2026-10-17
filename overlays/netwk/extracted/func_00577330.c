void func_00577330() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577330: lw $a0, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00577334: lui $at, 4
    at = 0x0004ff6c;  // at | 0xff6c                            // 0x00577338: ori $at, $at, 0xff6c
    a1 = 0;                                                     // 0x0057733c: move $a1, $zero
    v1 = a0 + at;                                               // 0x00577340: addu $v1, $a0, $at
    at = 6 << 16;                                               // 0x00577344: lui $at, 6
    at = a0 + at;                                               // 0x00577348: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x94) = v1;                            // 0x0057734c: sw $v1, -0x94($at)
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577350: lw $v1, -0x5d98($gp)
    at = 4 << 16;                                               // 0x00577354: lui $at, 4
    at = 0x0004ff6c;  // at | 0xff6c                            // 0x00577358: ori $at, $at, 0xff6c
    a0 = v1 + at;                                               // 0x0057735c: addu $a0, $v1, $at
label_0x577360:
    v1 = a0 + 0x80;                                             // 0x00577360: addiu $v1, $a0, 0x80
    a1 = a1 + 1;                                                // 0x00577364: addiu $a1, $a1, 1
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x00577368: sw $v1, 0x20($a0)
    v1 = (a1 < 0x1ff) ? 1 : 0;                                  // 0x0057736c: slti $v1, $a1, 0x1ff
    a0 = a0 + 0x80;                                             // 0x00577370: addiu $a0, $a0, 0x80
    if (v1 != 0) goto label_0x577360;                           // 0x00577374: bnez $v1, 0x577360
    /* nop */                                                   // 0x00577378: nop 
    return;                                                     // 0x0057737c: jr $ra
}