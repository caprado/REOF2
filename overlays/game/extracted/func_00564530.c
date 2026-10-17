void func_00564530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x36 << 16;                                            // 0x00564530: lui $at, 0x36
    v1 = a2 << 2;                                               // 0x00564534: sll $v1, $a2, 2
    a0 = g_003650ec;  // Global at 0x003650ec                   // 0x00564538: lw $a0, 0x50ec($at)
    v1 = v1 + a2;                                               // 0x0056453c: addu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x00564540: sll $v1, $v1, 2
    a2 = a0 + v1;                                               // 0x00564544: addu $a2, $a0, $v1
    v1 = *(int32_t*)(a2);                                       // 0x00564548: lw $v1, 0($a2)
    v1 = a0 + v1;                                               // 0x0056454c: addu $v1, $a0, $v1
    *(uint32_t*)(a1) = a2;                                      // 0x00564550: sw $a2, 0($a1)
    return;                                                     // 0x00564554: jr $ra
    *(uint32_t*)((a1) + 4) = v1;                                // 0x00564558: sw $v1, 4($a1)
}