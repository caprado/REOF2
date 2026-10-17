void func_00560b40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = 0x67 << 16;                                            // 0x00560b40: lui $a3, 0x67
    a2 = 0x184;                                                 // 0x00560b44: addiu $a2, $zero, 0x184
    a3 = 0x0066be0c;  // a3 + -0x41f4                           // 0x00560b48: addiu $a3, $a3, -0x41f4
label_0x560b4c:
    a1 = *(int8_t*)(a3);                                        // 0x00560b4c: lb $a1, 0($a3)
    a2 = a2 + -1;                                               // 0x00560b50: addiu $a2, $a2, -1
    v1 = *(int8_t*)((a3) + 1);                                  // 0x00560b54: lb $v1, 1($a3)
    *(uint8_t*)(a0) = a1;                                       // 0x00560b58: sb $a1, 0($a0)
    a3 = a3 + 2;                                                // 0x00560b5c: addiu $a3, $a3, 2
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00560b60: sb $v1, 1($a0)
    if (a2 > 0) goto label_0x560b4c;                            // 0x00560b64: bgtz $a2, 0x560b4c
    a0 = a0 + 2;                                                // 0x00560b68: addiu $a0, $a0, 2
    return;                                                     // 0x00560b6c: jr $ra
}