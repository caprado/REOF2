void func_00671810() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 4);                                 // 0x00671810: lw $a2, 4($a0)
    v1 = 0x48 << 16;                                            // 0x00671814: lui $v1, 0x48
    a1 = *(int32_t*)(a0);                                       // 0x00671818: lw $a1, 0($a0)
    v1 = 0x0047c279;  // v1 + -0x3d87                           // 0x0067181c: addiu $v1, $v1, -0x3d87
    v0 = 0;                                                     // 0x00671820: move $v0, $zero
    a0 = a1 << 4;                                               // 0x00671824: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x00671828: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0067182c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x00671830: addu $v1, $v1, $a0
    return;                                                     // 0x00671834: jr $ra
    *(uint8_t*)(v1) = a2;                                       // 0x00671838: sb $a2, 0($v1)
}