void func_00125118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a2 <= 0) goto label_0x12513c;                           // 0x00125118: blez $a2, 0x12513c
    /* nop */                                                   // 0x0012511c: nop 
label_0x125120:
    v0 = *(uint16_t*)(a1);                                      // 0x00125120: lhu $v0, 0($a1)
    a1 = a1 + 2;                                                // 0x00125124: addiu $a1, $a1, 2
    a2 = a2 + -1;                                               // 0x00125128: addiu $a2, $a2, -1
    *(uint16_t*)(a0) = v0;                                      // 0x0012512c: sh $v0, 0($a0)
    /* nop */                                                   // 0x00125130: nop 
    if (a2 > 0) goto label_0x125120;                            // 0x00125134: bgtz $a2, 0x125120
    a0 = a0 + 2;                                                // 0x00125138: addiu $a0, $a0, 2
label_0x12513c:
    return;                                                     // 0x0012513c: jr $ra
}