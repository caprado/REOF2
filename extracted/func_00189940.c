void func_00189940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1 << 2;                                               // 0x00189940: sll $v0, $a1, 2
    v1 = v0 + a0;                                               // 0x00189944: addu $v1, $v0, $a0
    v1 = *(int32_t*)((v1) + 0xc);                               // 0x00189948: lw $v1, 0xc($v1)
    v0 = 1;                                                     // 0x0018994c: addiu $v0, $zero, 1
    *(uint32_t*)(a2) = v1;                                      // 0x00189950: sw $v1, 0($a2)
    return;                                                     // 0x00189954: jr $ra
    *(uint32_t*)((a2) + 4) = a1;                                // 0x00189958: sw $a1, 4($a2)
}