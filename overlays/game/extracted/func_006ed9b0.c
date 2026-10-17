void func_006ed9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = *(uint8_t*)((a0) + 0xbb0);                             // 0x006ed9b0: lbu $a1, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x006ed9b4: lui $v1, 0x76
    v1 = 0x00760670;  // v1 + 0x670                             // 0x006ed9b8: addiu $v1, $v1, 0x670
    at = 0x76 << 16;                                            // 0x006ed9bc: lui $at, 0x76
    a0 = a1 << 1;                                               // 0x006ed9c0: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x006ed9c4: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006ed9c8: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x006ed9cc: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x006ed9d0: lbu $v1, 0($v1)
    return;                                                     // 0x006ed9d4: jr $ra
    g_00760604 = v1;  // Global at 0x00760604                   // 0x006ed9d8: sb $v1, 0x604($at)
}