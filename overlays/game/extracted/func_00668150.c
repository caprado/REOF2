void func_00668150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00668150: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x00668154: lui $v0, 0x72
    v0 = 0x00721280;  // v0 + 0x1280                            // 0x00668158: addiu $v0, $v0, 0x1280
    v1 = v1 << 2;                                               // 0x0066815c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00668160: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00668164: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00668168: jr $v0
}