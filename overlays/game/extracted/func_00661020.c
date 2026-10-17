void func_00661020() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a0);                                       // 0x00661020: lbu $v1, 0($a0)
    a3 = 0x49 << 16;                                            // 0x00661024: lui $a3, 0x49
    a2 = *(uint8_t*)((a0) + 4);                                 // 0x00661028: lbu $a2, 4($a0)
    a1 = 1;                                                     // 0x0066102c: addiu $a1, $zero, 1
    a3 = 0x004912a0;  // a3 + 0x12a0                            // 0x00661030: addiu $a3, $a3, 0x12a0
    v1 = v1 + -1;                                               // 0x00661034: addiu $v1, $v1, -1
    a0 = a1 << a2;                                              // 0x00661038: sllv $a0, $a1, $a2
    if (v1 >= 0) goto label_0x661048;                           // 0x0066103c: bgez $v1, 0x661048
    a0 = a0 & 0xffff;                                           // 0x00661040: andi $a0, $a0, 0xffff
    v1 = 0;                                                     // 0x00661044: move $v1, $zero
label_0x661048:
    a2 = v1 + a3;                                               // 0x00661048: addu $a2, $v1, $a3
    v1 = a0 & 0xffff;                                           // 0x0066104c: andi $v1, $a0, 0xffff
    v1 = ~(v1 | 0);                                             // 0x00661050: nor $v1, $v1, $zero
    a0 = a0 & 0xff;                                             // 0x00661054: andi $a0, $a0, 0xff
    a1 = v1 & 0xff;                                             // 0x00661058: andi $a1, $v1, 0xff
    v1 = *(uint8_t*)((a2) + 0xce);                              // 0x0066105c: lbu $v1, 0xce($a2)
    v1 = v1 & a1;                                               // 0x00661060: and $v1, $v1, $a1
    *(uint8_t*)((a2) + 0xce) = v1;                              // 0x00661064: sb $v1, 0xce($a2)
    v1 = *(uint8_t*)((a2) + 0xce);                              // 0x00661068: lbu $v1, 0xce($a2)
    v1 = v1 | a0;                                               // 0x0066106c: or $v1, $v1, $a0
    return;                                                     // 0x00661070: jr $ra
    *(uint8_t*)((a2) + 0xce) = v1;                              // 0x00661074: sb $v1, 0xce($a2)
}