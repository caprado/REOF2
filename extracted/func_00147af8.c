void func_00147af8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = *(int32_t*)((a0) + 0x40);                              // 0x00147af8: lw $t0, 0x40($a0)
    v0 = *(int32_t*)((t0) + 0xac);                              // 0x00147afc: lw $v0, 0xac($t0)
    *(uint32_t*)(a1) = v0;                                      // 0x00147b00: sw $v0, 0($a1)
    v1 = *(int32_t*)((t0) + 0xb0);                              // 0x00147b04: lw $v1, 0xb0($t0)
    *(uint32_t*)(a2) = v1;                                      // 0x00147b08: sw $v1, 0($a2)
    v0 = *(int32_t*)((t0) + 0xb4);                              // 0x00147b0c: lw $v0, 0xb4($t0)
    return;                                                     // 0x00147b10: jr $ra
    *(uint32_t*)(a3) = v0;                                      // 0x00147b14: sw $v0, 0($a3)
}