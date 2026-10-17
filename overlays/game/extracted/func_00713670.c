void func_00713670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x00713670: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x00713674: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x00713678: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x7136b0;                           // 0x0071367c: bnez $v1, 0x7136b0
    /* nop */                                                   // 0x00713680: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x00713684: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x7136a4;                           // 0x00713688: beqz $v1, 0x7136a4
    /* nop */                                                   // 0x0071368c: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x00713690: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x00713694: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00713698: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x0071369c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x007136a0: sb $zero, 0xfd4($a0)
label_0x7136a4:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x007136a4: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x007136a8: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x007136ac: sb $v1, 1($a0)
label_0x7136b0:
    return;                                                     // 0x007136b0: jr $ra
}