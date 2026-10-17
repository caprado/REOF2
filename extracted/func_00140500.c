void func_00140500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x21 << 16;                                            // 0x00140500: lui $v1, 0x21
    v0 = a0 & 0xf;                                              // 0x00140504: andi $v0, $a0, 0xf
    v1 = 0x0020fe98;  // v1 + -0x168                            // 0x00140508: addiu $v1, $v1, -0x168
    a0 = a0 >> 4;                                               // 0x0014050c: sra $a0, $a0, 4
    v0 = v0 + v1;                                               // 0x00140510: addu $v0, $v0, $v1
    a2 = *(uint8_t*)(v0);                                       // 0x00140514: lbu $a2, 0($v0)
    v0 = a0 & 0xf;                                              // 0x00140518: andi $v0, $a0, 0xf
    v0 = v0 + v1;                                               // 0x0014051c: addu $v0, $v0, $v1
    a0 = a0 >> 4;                                               // 0x00140520: sra $a0, $a0, 4
    *(uint8_t*)((a1) + 6) = a2;                                 // 0x00140524: sb $a2, 6($a1)
    a2 = a0 & 0xf;                                              // 0x00140528: andi $a2, $a0, 0xf
    a2 = a2 + v1;                                               // 0x0014052c: addu $a2, $a2, $v1
    a0 = a0 >> 4;                                               // 0x00140530: sra $a0, $a0, 4
    a3 = *(uint8_t*)(v0);                                       // 0x00140534: lbu $a3, 0($v0)
    v0 = a0 & 0xf;                                              // 0x00140538: andi $v0, $a0, 0xf
    v0 = v0 + v1;                                               // 0x0014053c: addu $v0, $v0, $v1
    a0 = a0 >> 4;                                               // 0x00140540: sra $a0, $a0, 4
    *(uint8_t*)((a1) + 5) = a3;                                 // 0x00140544: sb $a3, 5($a1)
    t0 = a0 & 0xf;                                              // 0x00140548: andi $t0, $a0, 0xf
    t0 = t0 + v1;                                               // 0x0014054c: addu $t0, $t0, $v1
    a0 = a0 >> 4;                                               // 0x00140550: sra $a0, $a0, 4
    t1 = *(uint8_t*)(a2);                                       // 0x00140554: lbu $t1, 0($a2)
    a3 = a0 & 0xf;                                              // 0x00140558: andi $a3, $a0, 0xf
    a0 = a0 >> 4;                                               // 0x0014055c: sra $a0, $a0, 4
    a3 = a3 + v1;                                               // 0x00140560: addu $a3, $a3, $v1
    *(uint8_t*)((a1) + 4) = t1;                                 // 0x00140564: sb $t1, 4($a1)
    a0 = a0 & 0xf;                                              // 0x00140568: andi $a0, $a0, 0xf
    a0 = a0 + v1;                                               // 0x0014056c: addu $a0, $a0, $v1
    a2 = *(uint8_t*)(v0);                                       // 0x00140570: lbu $a2, 0($v0)
    *(uint8_t*)((a1) + 3) = a2;                                 // 0x00140574: sb $a2, 3($a1)
    v0 = *(uint8_t*)(t0);                                       // 0x00140578: lbu $v0, 0($t0)
    *(uint8_t*)((a1) + 2) = v0;                                 // 0x0014057c: sb $v0, 2($a1)
    v1 = *(uint8_t*)(a3);                                       // 0x00140580: lbu $v1, 0($a3)
    *(uint8_t*)((a1) + 1) = v1;                                 // 0x00140584: sb $v1, 1($a1)
    v0 = *(uint8_t*)(a0);                                       // 0x00140588: lbu $v0, 0($a0)
    return;                                                     // 0x0014058c: jr $ra
    *(uint8_t*)(a1) = v0;                                       // 0x00140590: sb $v0, 0($a1)
}