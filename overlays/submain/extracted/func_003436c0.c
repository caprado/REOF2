void func_003436c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    t1 = *(int32_t*)((a0) + 4);                                 // 0x003436c0: lw $t1, 4($a0)
    t0 = *(int32_t*)(a0);                                       // 0x003436c4: lw $t0, 0($a0)
    v0 = *(int32_t*)((a1) + 4);                                 // 0x003436c8: lw $v0, 4($a1)
    a3 = *(int32_t*)(a1);                                       // 0x003436cc: lw $a3, 0($a1)
    v1 = *(int32_t*)(a2);                                       // 0x003436d0: lw $v1, 0($a2)
    a0 = *(int32_t*)((a2) + 4);                                 // 0x003436d4: lw $a0, 4($a2)
    v0 = v0 - t1;                                               // 0x003436d8: subu $v0, $v0, $t1
    a1 = a3 - t0;                                               // 0x003436dc: subu $a1, $a3, $t0
    v1 = v1 - t0;                                               // 0x003436e0: subu $v1, $v1, $t0
    v0 = lo1 = (uint64_t)v1 * v0; hi1 = high32;                 // 0x003436e4: mult1 $v0, $v1, $v0
    a0 = a0 - t1;                                               // 0x003436e8: subu $a0, $a0, $t1
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x003436ec: mult $a0, $a1, $a0
    return;                                                     // 0x003436f0: jr $ra
    v0 = a0 - v0;                                               // 0x003436f4: subu $v0, $a0, $v0
}