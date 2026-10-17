void func_0055ef20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0055ef20: lw $v1, 0x34($a0)
    v0 = a1 & 0xff;                                             // 0x0055ef24: andi $v0, $a1, 0xff
    t0 = *(int16_t*)(a2);                                       // 0x0055ef28: lh $t0, 0($a2)
    v0 = v0 << 2;                                               // 0x0055ef2c: sll $v0, $v0, 2
    a3 = *(int16_t*)((a2) + 2);                                 // 0x0055ef30: lh $a3, 2($a2)
    v0 = v0 + v1;                                               // 0x0055ef34: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0055ef38: lw $v0, 0x820($v0)
    a0 = t0;                                                    // 0x0055ef3c: move $a0, $t0
    a2 = *(int16_t*)((a2) + 4);                                 // 0x0055ef40: lh $a2, 4($a2)
    a1 = a3;                                                    // 0x0055ef44: move $a1, $a3
    return func_00343210();  // Tail call                       // 0x0055ef48: j 0x343210
    a3 = v0 + 0x40;                                             // 0x0055ef4c: addiu $a3, $v0, 0x40
}