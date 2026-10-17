void func_0068aa40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0068aa40: andi $v1, $a0, 0xff
    a0 = v1 & 0x1f;                                             // 0x0068aa44: andi $a0, $v1, 0x1f
    v1 = 0x39 << 16;                                            // 0x0068aa48: lui $v1, 0x39
    a0 = a0 << 6;                                               // 0x0068aa4c: sll $a0, $a0, 6
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068aa50: addiu $v1, $v1, 0x6e10
    a2 = v1 + a0;                                               // 0x0068aa54: addu $a2, $v1, $a0
    v1 = *(int8_t*)(a2);                                        // 0x0068aa58: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x68aa80;                           // 0x0068aa5c: beqz $v1, 0x68aa80
    v1 = a1 & 0xff;                                             // 0x0068aa60: andi $v1, $a1, 0xff
    a0 = 1;                                                     // 0x0068aa64: addiu $a0, $zero, 1
    a1 = v1 & 3;                                                // 0x0068aa68: andi $a1, $v1, 3
    v1 = *(uint8_t*)((a2) + 0x19);                              // 0x0068aa6c: lbu $v1, 0x19($a2)
    a0 = a0 << a1;                                              // 0x0068aa70: sllv $a0, $a0, $a1
    a0 = a0 & 0xff;                                             // 0x0068aa74: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x0068aa78: or $v1, $v1, $a0
    *(uint8_t*)((a2) + 0x19) = v1;                              // 0x0068aa7c: sb $v1, 0x19($a2)
label_0x68aa80:
    return;                                                     // 0x0068aa80: jr $ra
}