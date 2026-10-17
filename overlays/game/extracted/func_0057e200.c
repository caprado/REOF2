void func_0057e200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57e214;                           // 0x0057e200: bnez $a0, 0x57e214
    /* nop */                                                   // 0x0057e204: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0057e208: mtc1 $zero, $f0
    goto label_0x57e24c;                                        // 0x0057e20c: b 0x57e24c
    /* nop */                                                   // 0x0057e210: nop 
label_0x57e214:
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x0057e214: lbu $v0, 6($a0)
    a1 = (int64_t)a1 << 0x38;                                   // 0x0057e218: dsll32 $a1, $a1, 0x18
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0057e21c: dsra32 $a1, $a1, 0x18
    v1 = 0x38 << 16;                                            // 0x0057e220: lui $v1, 0x38
    v1 = 0x00385c70;  // v1 + 0x5c70                            // 0x0057e224: addiu $v1, $v1, 0x5c70
    a0 = a1 << 2;                                               // 0x0057e228: sll $a0, $a1, 2
    v0 = v0 << 3;                                               // 0x0057e22c: sll $v0, $v0, 3
    a1 = a0 + a1;                                               // 0x0057e230: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0057e234: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0057e238: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x0057e23c: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x0057e240: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057e244: addu $v0, $v0, $v1
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0057e248: lwc1 $f0, 0($v0)
label_0x57e24c:
    return;                                                     // 0x0057e24c: jr $ra
}