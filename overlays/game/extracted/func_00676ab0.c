void func_00676ab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x00676ab0: lbu $v1, 0xa($a0)
    v0 = 0x72 << 16;                                            // 0x00676ab4: lui $v0, 0x72
    v0 = 0x00726980;  // v0 + 0x6980                            // 0x00676ab8: addiu $v0, $v0, 0x6980
    v1 = v1 << 2;                                               // 0x00676abc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00676ac0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00676ac4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00676ac8: jr $v0
}