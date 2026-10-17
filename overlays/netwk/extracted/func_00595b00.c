void func_00595b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 << 3;                                               // 0x00595b00: sll $v1, $a0, 3
    v0 = 0x68 << 16;                                            // 0x00595b04: lui $v0, 0x68
    v1 = v1 - a0;                                               // 0x00595b08: subu $v1, $v1, $a0
    v0 = 0x006827cc;  // v0 + 0x27cc                            // 0x00595b0c: addiu $v0, $v0, 0x27cc
    v1 = v1 << 2;                                               // 0x00595b10: sll $v1, $v1, 2
    a3 = a2;                                                    // 0x00595b14: move $a3, $a2
    v0 = v0 + v1;                                               // 0x00595b18: addu $v0, $v0, $v1
    return func_0059cc80();  // Tail call                       // 0x00595b1c: j 0x59cc80
    a2 = *(int32_t*)(v0);                                       // 0x00595b20: lw $a2, 0($v0)
}