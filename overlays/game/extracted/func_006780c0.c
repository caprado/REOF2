void func_006780c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006780c0: lbu $v1, 0xa($a0)
    v0 = 0x72 << 16;                                            // 0x006780c4: lui $v0, 0x72
    v0 = 0x00726a20;  // v0 + 0x6a20                            // 0x006780c8: addiu $v0, $v0, 0x6a20
    v1 = v1 << 2;                                               // 0x006780cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006780d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006780d4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006780d8: jr $v0
}