void func_006b5120() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xff;                                                  // 0x006b5120: addiu $v0, $zero, 0xff
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006b5124: sb $v0, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x006b5128: lbu $v1, 4($a0)
    v0 = 0x74 << 16;                                            // 0x006b512c: lui $v0, 0x74
    v0 = 0x0073f1b0;  // v0 + -0xe50                            // 0x006b5130: addiu $v0, $v0, -0xe50
    v1 = v1 << 2;                                               // 0x006b5134: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006b5138: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006b513c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006b5140: jr $v0
}