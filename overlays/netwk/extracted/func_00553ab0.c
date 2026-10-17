void func_00553ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x5e << 16;                                            // 0x00553ab0: lui $v0, 0x5e
    v1 = a0 & 0xff;                                             // 0x00553ab4: andi $v1, $a0, 0xff
    v0 = 0x005dffd0;  // v0 + -0x30                             // 0x00553ab8: addiu $v0, $v0, -0x30
    v0 = v0 + v1;                                               // 0x00553abc: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00553ac0: lb $v0, 0($v0)
    if (v0 < 0) goto label_0x553af8;                            // 0x00553ac4: bltz $v0, 0x553af8
    /* nop */                                                   // 0x00553ac8: nop 
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x00553acc: lw $a1, -0x5ddc($gp)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00553ad0: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00553ad4: dsra32 $a0, $a0, 0x18
    v1 = 1;                                                     // 0x00553ad8: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x00553adc: sllv $a0, $v1, $a0
    v1 = *(int32_t*)((a1) + 0x24);                              // 0x00553ae0: lw $v1, 0x24($a1)
    v1 = v1 & a0;                                               // 0x00553ae4: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x553af8;                           // 0x00553ae8: bnez $v1, 0x553af8
    /* nop */                                                   // 0x00553aec: nop 
    goto label_0x553afc;                                        // 0x00553af0: b 0x553afc
    /* nop */                                                   // 0x00553af4: nop 
label_0x553af8:
    v0 = -1;                                                    // 0x00553af8: addiu $v0, $zero, -1
label_0x553afc:
    return;                                                     // 0x00553afc: jr $ra
}