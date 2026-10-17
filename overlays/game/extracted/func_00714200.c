void func_00714200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x00714200: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x00714204: sb $v0, 4($a0)
    *(uint8_t*)((a0) + 5) = 0;                                  // 0x00714208: sb $zero, 5($a0)
    v0 = 3;                                                     // 0x0071420c: addiu $v0, $zero, 3
    *(uint8_t*)((a0) + 6) = 0;                                  // 0x00714210: sb $zero, 6($a0)
    *(uint8_t*)((a0) + 3) = v0;                                 // 0x00714214: sb $v0, 3($a0)
    a0 = a1;                                                    // 0x00714218: move $a0, $a1
    return func_00543dc0();  // Tail call                       // 0x0071421c: j 0x543dc0
    a1 = 5;                                                     // 0x00714220: addiu $a1, $zero, 5
}