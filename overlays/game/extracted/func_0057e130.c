void func_0057e130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x57e140;                           // 0x0057e130: bnez $a0, 0x57e140
    v0 = 0;                                                     // 0x0057e134: move $v0, $zero
    goto label_0x57e17c;                                        // 0x0057e138: b 0x57e17c
    /* nop */                                                   // 0x0057e13c: nop 
label_0x57e140:
    v0 = *(uint8_t*)((a0) + 6);                                 // 0x0057e140: lbu $v0, 6($a0)
    v1 = (int64_t)a1 << 0x38;                                   // 0x0057e144: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0057e148: dsra32 $v1, $v1, 0x18
    a1 = v1 & 3;                                                // 0x0057e14c: andi $a1, $v1, 3
    v1 = 0x38 << 16;                                            // 0x0057e150: lui $v1, 0x38
    v1 = 0x00386c16;  // v1 + 0x6c16                            // 0x0057e154: addiu $v1, $v1, 0x6c16
    a0 = a1 << 2;                                               // 0x0057e158: sll $a0, $a1, 2
    v0 = v0 << 3;                                               // 0x0057e15c: sll $v0, $v0, 3
    a1 = a0 + a1;                                               // 0x0057e160: addu $a1, $a0, $a1
    a0 = a1 << 2;                                               // 0x0057e164: sll $a0, $a1, 2
    a0 = a1 + a0;                                               // 0x0057e168: addu $a0, $a1, $a0
    a0 = a0 << 4;                                               // 0x0057e16c: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x0057e170: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x0057e174: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x0057e178: lbu $v0, 0($v0)
label_0x57e17c:
    return;                                                     // 0x0057e17c: jr $ra
}