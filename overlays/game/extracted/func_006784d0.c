void func_006784d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x006784d0: lhu $v1, 0x546($a0)
    v0 = 0x72 << 16;                                            // 0x006784d4: lui $v0, 0x72
    v0 = 0x00726a30;  // v0 + 0x6a30                            // 0x006784d8: addiu $v0, $v0, 0x6a30
    v1 = v1 | 5;                                                // 0x006784dc: ori $v1, $v1, 5
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006784e0: sh $v1, 0x546($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006784e4: lbu $v1, 0xa($a0)
    v1 = v1 << 2;                                               // 0x006784e8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006784ec: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006784f0: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006784f4: jr $v0
}