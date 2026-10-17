void func_006efb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint8_t*)((a1) + 0x45);                              // 0x006efb60: lbu $v0, 0x45($a1)
    at = 0x76 << 16;                                            // 0x006efb64: lui $at, 0x76
    g_00760605 = v0;  // Global at 0x00760605                   // 0x006efb68: sb $v0, 0x605($at)
    v0 = *(uint8_t*)((a0) + 0xc43);                             // 0x006efb6c: lbu $v0, 0xc43($a0)
    at = 0x76 << 16;                                            // 0x006efb70: lui $at, 0x76
    g_00760604 = v0;  // Global at 0x00760604                   // 0x006efb74: sb $v0, 0x604($at)
    return func_006144a0();  // Tail call                       // 0x006efb78: j 0x6144a0
    a0 = a1;                                                    // 0x006efb7c: move $a0, $a1
}