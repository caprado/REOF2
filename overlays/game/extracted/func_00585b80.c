void func_00585b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00585b80: andi $a2, $a0, 0xff
    v1 = 0x39 << 16;                                            // 0x00585b84: lui $v1, 0x39
    a0 = a2 << 4;                                               // 0x00585b88: sll $a0, $a2, 4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x00585b8c: addiu $v1, $v1, 0x7b40
    a0 = a0 - a2;                                               // 0x00585b90: subu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x00585b94: sll $a0, $a0, 2
    a3 = v1 + a0;                                               // 0x00585b98: addu $a3, $v1, $a0
    v1 = *(int8_t*)(a3);                                        // 0x00585b9c: lb $v1, 0($a3)
    if (v1 == 0) goto label_0x585bd8;                           // 0x00585ba0: beqz $v1, 0x585bd8
    a2 = a1 & 0xff;                                             // 0x00585ba4: andi $a2, $a1, 0xff
    a0 = 0x48 << 16;                                            // 0x00585ba8: lui $a0, 0x48
    a1 = a2 << 4;                                               // 0x00585bac: sll $a1, $a2, 4
    a0 = 0x0047c8ec;  // a0 + -0x3714                           // 0x00585bb0: addiu $a0, $a0, -0x3714
    a1 = a1 + a2;                                               // 0x00585bb4: addu $a1, $a1, $a2
    v1 = 0x200 << 16;                                           // 0x00585bb8: lui $v1, 0x200
    a1 = a1 << 8;                                               // 0x00585bbc: sll $a1, $a1, 8
    a0 = a0 + a1;                                               // 0x00585bc0: addu $a0, $a0, $a1
    a0 = *(int32_t*)(a0);                                       // 0x00585bc4: lw $a0, 0($a0)
    v1 = a0 & v1;                                               // 0x00585bc8: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x585bd8;                           // 0x00585bcc: bnez $v1, 0x585bd8
    v1 = a2 + 1;                                                // 0x00585bd0: addiu $v1, $a2, 1
    *(uint8_t*)((a3) + 0x2a) = v1;                              // 0x00585bd4: sb $v1, 0x2a($a3)
label_0x585bd8:
    return;                                                     // 0x00585bd8: jr $ra
}