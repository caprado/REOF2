void func_005f3370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 & 0x4000;                                           // 0x005f3370: andi $v0, $a0, 0x4000
    if (v0 == 0) goto label_0x5f33c8;                           // 0x005f3374: beqz $v0, 0x5f33c8
    v0 = 0;                                                     // 0x005f3378: move $v0, $zero
    at = 0x31 << 16;                                            // 0x005f337c: lui $at, 0x31
    v0 = (unsigned)a0 >> 0x10;                                  // 0x005f3380: srl $v0, $a0, 0x10
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005f3384: lhu $v1, 0x37bc($at)
    a0 = v0 & 0xf00;                                            // 0x005f3388: andi $a0, $v0, 0xf00
    v0 = 0x47 << 16;                                            // 0x005f338c: lui $v0, 0x47
    a0 = (unsigned)a0 >> 8;                                     // 0x005f3390: srl $a0, $a0, 8
    v0 = 0x00477700;  // v0 + 0x7700                            // 0x005f3394: addiu $v0, $v0, 0x7700
    a0 = a0 << 1;                                               // 0x005f3398: sll $a0, $a0, 1
    v1 = v1 << 6;                                               // 0x005f339c: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x005f33a0: addu $v0, $v0, $v1
    v0 = a0 + v0;                                               // 0x005f33a4: addu $v0, $a0, $v0
    v0 = *(int16_t*)(v0);                                       // 0x005f33a8: lh $v0, 0($v0)
    if (v0 <= 0) goto label_0x5f33c4;                           // 0x005f33ac: blez $v0, 0x5f33c4
    at = 0x47 << 16;                                            // 0x005f33b0: lui $at, 0x47
    v0 = g_00475078;  // Global at 0x00475078                   // 0x005f33b4: lhu $v0, 0x5078($at)
    v0 = v0 >> a0;                                              // 0x005f33b8: srav $v0, $v0, $a0
    goto label_0x5f33c8;                                        // 0x005f33bc: b 0x5f33c8
    v0 = v0 & 3;                                                // 0x005f33c0: andi $v0, $v0, 3
label_0x5f33c4:
    v0 = 0;                                                     // 0x005f33c4: move $v0, $zero
label_0x5f33c8:
    return;                                                     // 0x005f33c8: jr $ra
}