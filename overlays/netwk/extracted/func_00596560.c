void func_00596560() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (int64_t)a0 << 0x30;                                   // 0x00596560: dsll32 $v0, $a0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00596564: dsra32 $v0, $v0, 0x10
    a0 = 0x5e << 16;                                            // 0x00596568: lui $a0, 0x5e
    a1 = v0 >> 3;                                               // 0x0059656c: sra $a1, $v0, 3
    v1 = v0 & 7;                                                // 0x00596570: andi $v1, $v0, 7
    a0 = 0x005e5e70;  // a0 + 0x5e70                            // 0x00596574: addiu $a0, $a0, 0x5e70
    v0 = 0x0024a9c0;  // gp-0x6730                              // 0x00596578: addiu $v0, $gp, -0x6730
    v0 = v0 + v1;                                               // 0x0059657c: addu $v0, $v0, $v1
    a0 = a0 + a1;                                               // 0x00596580: addu $a0, $a0, $a1
    v1 = *(uint8_t*)(a0);                                       // 0x00596584: lbu $v1, 0($a0)
    v0 = *(uint8_t*)(v0);                                       // 0x00596588: lbu $v0, 0($v0)
    return;                                                     // 0x0059658c: jr $ra
    v0 = v1 & v0;                                               // 0x00596590: and $v0, $v1, $v0
}