void func_005cdd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int8_t*)((a0) + 3);                                  // 0x005cdd50: lb $v1, 3($a0)
    v0 = 0x5e << 16;                                            // 0x005cdd54: lui $v0, 0x5e
    v0 = 0x005dc3ac;  // v0 + -0x3c54                           // 0x005cdd58: addiu $v0, $v0, -0x3c54
    v1 = v1 << 2;                                               // 0x005cdd5c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005cdd60: addu $v0, $v0, $v1
    return func_00551830();  // Tail call                       // 0x005cdd64: j 0x551830
    a0 = *(int32_t*)(v0);                                       // 0x005cdd68: lw $a0, 0($v0)
}