void func_0062d530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint16_t*)((a0) + 0x546);                            // 0x0062d530: lhu $v0, 0x546($a0)
    v1 = 0xff;                                                  // 0x0062d534: addiu $v1, $zero, 0xff
    v0 = v0 | 5;                                                // 0x0062d538: ori $v0, $v0, 5
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0062d53c: sh $v0, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0062d540: sb $v1, 0x32($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0062d544: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x301;                                            // 0x0062d548: ori $v0, $v0, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x0062d54c: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0062d550: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x62d56c;                           // 0x0062d554: bnez $v0, 0x62d56c
    /* nop */                                                   // 0x0062d558: nop 
    *(uint8_t*)((a0) + 0xce6) = v1;                             // 0x0062d55c: sb $v1, 0xce6($a0)
    *(uint8_t*)((a0) + 0xce5) = v1;                             // 0x0062d560: sb $v1, 0xce5($a0)
    *(uint8_t*)((a0) + 0xce4) = v1;                             // 0x0062d564: sb $v1, 0xce4($a0)
    *(uint8_t*)((a0) + 0xce7) = v1;                             // 0x0062d568: sb $v1, 0xce7($a0)
label_0x62d56c:
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x0062d56c: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x0062d570: lui $v0, 0x72
    v0 = 0x0071f708;  // v0 + -0x8f8                            // 0x0062d574: addiu $v0, $v0, -0x8f8
    v1 = v1 << 2;                                               // 0x0062d578: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0062d57c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0062d580: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0062d584: jr $v0
}