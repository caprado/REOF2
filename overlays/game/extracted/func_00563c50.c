void func_00563c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x3b << 16;                                            // 0x00563c50: lui $at, 0x3b
    a1 = *(uint8_t*)((a0) + 0x30);                              // 0x00563c54: lbu $a1, 0x30($a0)
    v1 = g_003b31ec;  // Global at 0x003b31ec                   // 0x00563c58: lw $v1, 0x31ec($at)
    a2 = 1;                                                     // 0x00563c5c: addiu $a2, $zero, 1
    a1 = a2 << a1;                                              // 0x00563c60: sllv $a1, $a2, $a1
    v1 = v1 & a1;                                               // 0x00563c64: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x563c78;                           // 0x00563c68: beqz $v1, 0x563c78
    /* nop */                                                   // 0x00563c6c: nop 
    goto label_0x563c7c;                                        // 0x00563c70: b 0x563c7c
    *(uint8_t*)((a0) + 1) = a2;                                 // 0x00563c74: sb $a2, 1($a0)
label_0x563c78:
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00563c78: sb $zero, 1($a0)
label_0x563c7c:
    return;                                                     // 0x00563c7c: jr $ra
}