void func_00610300() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x75 << 16;                                            // 0x00610300: lui $v0, 0x75
    v1 = a1 << 5;                                               // 0x00610304: sll $v1, $a1, 5
    v0 = 0x00756bf0;  // v0 + 0x6bf0                            // 0x00610308: addiu $v0, $v0, 0x6bf0
    v0 = v0 + v1;                                               // 0x0061030c: addu $v0, $v0, $v1
    v0 = a0 + v0;                                               // 0x00610310: addu $v0, $a0, $v0
    return;                                                     // 0x00610314: jr $ra
    v0 = *(int8_t*)(v0);                                        // 0x00610318: lb $v0, 0($v0)
}