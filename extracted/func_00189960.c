void func_00189960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(int32_t*)((a1) + 4);                                 // 0x00189960: lw $v1, 4($a1)
    a2 = *(int32_t*)(a1);                                       // 0x00189964: lw $a2, 0($a1)
    v1 = v1 << 2;                                               // 0x00189968: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0018996c: addu $v1, $v1, $a0
    return;                                                     // 0x00189970: jr $ra
    *(uint32_t*)((v1) + 0xc) = a2;                              // 0x00189974: sw $a2, 0xc($v1)
}