void func_0067e350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 4;                                                     // 0x0067e350: addiu $v0, $zero, 4
    v1 = 0x76 << 16;                                            // 0x0067e354: lui $v1, 0x76
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x0067e358: sh $v0, 0x546($a0)
    a1 = 0xff;                                                  // 0x0067e35c: addiu $a1, $zero, 0xff
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067e360: lw $a2, 0xcb0($a0)
    v0 = 0x72 << 16;                                            // 0x0067e364: lui $v0, 0x72
    v1 = 0x00760675;  // v1 + 0x675                             // 0x0067e368: addiu $v1, $v1, 0x675
    v0 = 0x00726c40;  // v0 + 0x6c40                            // 0x0067e36c: addiu $v0, $v0, 0x6c40
    a2 = a2 | 0x201;                                            // 0x0067e370: ori $a2, $a2, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x0067e374: sw $a2, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x0067e378: sb $a1, 0x32($a0)
    a1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067e37c: lw $a1, 0xcb0($a0)
    a1 = a1 | 8;                                                // 0x0067e380: ori $a1, $a1, 8
    *(uint32_t*)((a0) + 0xcb0) = a1;                            // 0x0067e384: sw $a1, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067e388: lbu $a2, 0xbb0($a0)
    a1 = a2 << 1;                                               // 0x0067e38c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067e390: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067e394: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x0067e398: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x0067e39c: lbu $v1, 0($a1)
    v1 = v1 & 0xf7;                                             // 0x0067e3a0: andi $v1, $v1, 0xf7
    *(uint8_t*)(a1) = v1;                                       // 0x0067e3a4: sb $v1, 0($a1)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067e3a8: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x0067e3ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067e3b0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0067e3b4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0067e3b8: jr $v0
}