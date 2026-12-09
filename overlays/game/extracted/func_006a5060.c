void func_006a5060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006a5060: lbu $v1, 9($a0)
    v0 = 0x0024a018;  // gp-0x70d8                              // 0x006a5064: addiu $v0, $gp, -0x70d8
    v1 = v1 << 2;                                               // 0x006a5068: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006a506c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a5070: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a5074: jr $v0
}