void func_006d3870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xf;                                                   // 0x006d3870: addiu $v0, $zero, 0xf
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x006d3874: sh $v0, 0x546($a0)
    v0 = 0xff;                                                  // 0x006d3878: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006d387c: sb $v0, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006d3880: lw $v1, 0xcb0($a0)
    v0 = 0x75 << 16;                                            // 0x006d3884: lui $v0, 0x75
    v0 = 0x0074c8b8;  // v0 + -0x3748                           // 0x006d3888: addiu $v0, $v0, -0x3748
    v1 = v1 | 0x201;                                            // 0x006d388c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006d3890: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006d3894: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x006d3898: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006d389c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006d38a0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006d38a4: jr $v0
}