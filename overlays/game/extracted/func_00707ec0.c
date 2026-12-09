void func_00707ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00707ec0: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x00707ec4: lui $v1, 0x76
    v0 = 0x75 << 16;                                            // 0x00707ec8: lui $v0, 0x75
    v1 = 0x00760675;  // v1 + 0x675                             // 0x00707ecc: addiu $v1, $v1, 0x675
    v0 = 0x007501b0;  // v0 + 0x1b0                             // 0x00707ed0: addiu $v0, $v0, 0x1b0
    a1 = a2 << 1;                                               // 0x00707ed4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00707ed8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00707edc: sll $a1, $a1, 5
    a1 = v1 + a1;                                               // 0x00707ee0: addu $a1, $v1, $a1
    v1 = *(uint8_t*)(a1);                                       // 0x00707ee4: lbu $v1, 0($a1)
    v1 = v1 | 0x10;                                             // 0x00707ee8: ori $v1, $v1, 0x10
    *(uint8_t*)(a1) = v1;                                       // 0x00707eec: sb $v1, 0($a1)
    *(uint8_t*)((a0) + 0xc4a) = 0;                              // 0x00707ef0: sb $zero, 0xc4a($a0)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00707ef4: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00707ef8: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00707efc: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00707f00: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x00707f04: jr $v0
}