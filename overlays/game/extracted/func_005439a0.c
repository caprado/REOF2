void func_005439a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = ((unsigned)a0 < (unsigned)0x80) ? 1 : 0;               // 0x005439a0: sltiu $at, $a0, 0x80
    if (at == 0) goto label_0x5439d4;                           // 0x005439a4: beqz $at, 0x5439d4
    a2 = a0 & 7;                                                // 0x005439a8: andi $a2, $a0, 7
    v1 = 0x49 << 16;                                            // 0x005439ac: lui $v1, 0x49
    a0 = (unsigned)a0 >> 3;                                     // 0x005439b0: srl $a0, $a0, 3
    v1 = 0x00490070;  // v1 + 0x70                              // 0x005439b4: addiu $v1, $v1, 0x70
    a0 = v1 + a0;                                               // 0x005439b8: addu $a0, $v1, $a0
    a1 = 1;                                                     // 0x005439bc: addiu $a1, $zero, 1
    v1 = *(uint8_t*)(a0);                                       // 0x005439c0: lbu $v1, 0($a0)
    a1 = a1 << a2;                                              // 0x005439c4: sllv $a1, $a1, $a2
    a1 = a1 & 0xff;                                             // 0x005439c8: andi $a1, $a1, 0xff
    v1 = v1 | a1;                                               // 0x005439cc: or $v1, $v1, $a1
    *(uint8_t*)(a0) = v1;                                       // 0x005439d0: sb $v1, 0($a0)
label_0x5439d4:
    return;                                                     // 0x005439d4: jr $ra
}