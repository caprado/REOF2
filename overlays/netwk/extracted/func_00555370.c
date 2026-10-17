void func_00555370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x5e << 16;                                            // 0x00555370: lui $v0, 0x5e
    v1 = a0 & 0xff;                                             // 0x00555374: andi $v1, $a0, 0xff
    v0 = 0x005e0010;  // v0 + 0x10                              // 0x00555378: addiu $v0, $v0, 0x10
    v0 = v0 + v1;                                               // 0x0055537c: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x00555380: lb $v0, 0($v0)
    if (v0 < 0) goto label_0x5553b8;                            // 0x00555384: bltz $v0, 0x5553b8
    /* nop */                                                   // 0x00555388: nop 
    a1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x0055538c: lw $a1, -0x5ddc($gp)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00555390: dsll32 $a0, $v0, 0x18
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00555394: dsra32 $a0, $a0, 0x18
    v1 = 1;                                                     // 0x00555398: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x0055539c: sllv $a0, $v1, $a0
    v1 = *(int32_t*)((a1) + 0x24);                              // 0x005553a0: lw $v1, 0x24($a1)
    v1 = v1 & a0;                                               // 0x005553a4: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x5553b8;                           // 0x005553a8: bnez $v1, 0x5553b8
    /* nop */                                                   // 0x005553ac: nop 
    goto label_0x5553bc;                                        // 0x005553b0: b 0x5553bc
    /* nop */                                                   // 0x005553b4: nop 
label_0x5553b8:
    v0 = -1;                                                    // 0x005553b8: addiu $v0, $zero, -1
label_0x5553bc:
    return;                                                     // 0x005553bc: jr $ra
}