void func_007043d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x007043d0: sb $zero, 0xc4a($a0)
    v0 = 0x0024a5b8;  // gp-0x6b38                              // 0x007043d4: addiu $v0, $gp, -0x6b38
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x007043d8: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x007043dc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007043e0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007043e4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007043e8: jr $v0
}