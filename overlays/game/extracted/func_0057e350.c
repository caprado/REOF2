void func_0057e350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57e360;                           // 0x0057e350: bnez $a0, 0x57e360
    a2 = (int64_t)a1 << 0x38;                                   // 0x0057e354: dsll32 $a2, $a1, 0x18
    goto label_0x57e3a8;                                        // 0x0057e358: b 0x57e3a8
    v0 = 0;                                                     // 0x0057e35c: move $v0, $zero
label_0x57e360:
    v1 = *(uint8_t*)((a0) + 6);                                 // 0x0057e360: lbu $v1, 6($a0)
    a2 = (int64_t)a2 >> 0x38;                                   // 0x0057e364: dsra32 $a2, $a2, 0x18
    a1 = 0x38 << 16;                                            // 0x0057e368: lui $a1, 0x38
    v0 = a2 << 2;                                               // 0x0057e36c: sll $v0, $a2, 2
    a1 = 0x00385c74;  // a1 + 0x5c74                            // 0x0057e370: addiu $a1, $a1, 0x5c74
    a2 = v0 + a2;                                               // 0x0057e374: addu $a2, $v0, $a2
    v0 = *(int16_t*)((a0) + 0x92);                              // 0x0057e378: lh $v0, 0x92($a0)
    v1 = v1 << 3;                                               // 0x0057e37c: sll $v1, $v1, 3
    a0 = a2 << 2;                                               // 0x0057e380: sll $a0, $a2, 2
    a0 = a2 + a0;                                               // 0x0057e384: addu $a0, $a2, $a0
    a0 = a0 << 4;                                               // 0x0057e388: sll $a0, $a0, 4
    a0 = a1 + a0;                                               // 0x0057e38c: addu $a0, $a1, $a0
    v1 = v1 + a0;                                               // 0x0057e390: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x0057e394: lhu $v1, 0($v1)
    v1 = v1 + 0x7fff;                                           // 0x0057e398: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0057e39c: addiu $v1, $v1, 1
    v0 = v1 - v0;                                               // 0x0057e3a0: subu $v0, $v1, $v0
    v0 = v0 & 0xffff;                                           // 0x0057e3a4: andi $v0, $v0, 0xffff
label_0x57e3a8:
    return;                                                     // 0x0057e3a8: jr $ra
}