void func_00577060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x5f << 16;                                            // 0x00577060: lui $a2, 0x5f
    v0 = 0;                                                     // 0x00577064: move $v0, $zero
    a3 = 0x25;                                                  // 0x00577068: addiu $a3, $zero, 0x25
    goto label_0x5770b0;                                        // 0x0057706c: b 0x5770b0
    a2 = 0x005f2570;  // a2 + 0x2570                            // 0x00577070: addiu $a2, $a2, 0x2570
label_0x577074:
    *(uint8_t*)(a0) = a3;                                       // 0x00577074: sb $a3, 0($a0)
    v0 = v0 + 3;                                                // 0x00577078: addiu $v0, $v0, 3
    v1 = *(uint8_t*)(a1);                                       // 0x0057707c: lbu $v1, 0($a1)
    v1 = v1 & 0xf0;                                             // 0x00577080: andi $v1, $v1, 0xf0
    v1 = v1 >> 4;                                               // 0x00577084: sra $v1, $v1, 4
    v1 = a2 + v1;                                               // 0x00577088: addu $v1, $a2, $v1
    v1 = *(int8_t*)(v1);                                        // 0x0057708c: lb $v1, 0($v1)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00577090: sb $v1, 1($a0)
    v1 = *(uint8_t*)(a1);                                       // 0x00577094: lbu $v1, 0($a1)
    v1 = v1 & 0xf;                                              // 0x00577098: andi $v1, $v1, 0xf
    a1 = a1 + 1;                                                // 0x0057709c: addiu $a1, $a1, 1
    v1 = a2 + v1;                                               // 0x005770a0: addu $v1, $a2, $v1
    v1 = *(int8_t*)(v1);                                        // 0x005770a4: lb $v1, 0($v1)
    *(uint8_t*)((a0) + 2) = v1;                                 // 0x005770a8: sb $v1, 2($a0)
    a0 = a0 + 3;                                                // 0x005770ac: addiu $a0, $a0, 3
label_0x5770b0:
    v1 = *(uint8_t*)(a1);                                       // 0x005770b0: lbu $v1, 0($a1)
    if (v1 != 0) goto label_0x577074;                           // 0x005770b4: bnez $v1, 0x577074
    /* nop */                                                   // 0x005770b8: nop 
    return;                                                     // 0x005770bc: jr $ra
    *(uint8_t*)(a0) = 0;                                        // 0x005770c0: sb $zero, 0($a0)
}