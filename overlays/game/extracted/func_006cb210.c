void func_006cb210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x006cb210: lbu $a2, 0xa($a0)
    v1 = 1;                                                     // 0x006cb214: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x006cb218: addiu $v0, $zero, 0xff
    a1 = 9;                                                     // 0x006cb21c: addiu $a1, $zero, 9
    a2 = a2 + 1;                                                // 0x006cb220: addiu $a2, $a2, 1
    *(uint8_t*)((a0) + 0xa) = a2;                               // 0x006cb224: sb $a2, 0xa($a0)
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006cb228: sb $v1, 1($a0)
    return func_006cbd70();  // Tail call                       // 0x006cb22c: j 0x6cbd70
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x006cb230: sb $v0, 0x32($a0)
}