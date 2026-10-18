/** @category game/state @status complete @author caprado */
void func_0034e4b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = 0x36 << 16;                                            // 0x0034e4b0: lui $a2, 0x36
    v1 = 0xff;                                                  // 0x0034e4b4: addiu $v1, $zero, 0xff
    goto label_0x34e4d4;                                        // 0x0034e4b8: b 0x34e4d4
    a2 = 0x0035a060;  // a2 + -0x5fa0                           // 0x0034e4bc: addiu $a2, $a2, -0x5fa0
label_0x34e4c0:
    a1 = *(uint8_t*)((a2) + 1);                                 // 0x0034e4c0: lbu $a1, 1($a2)
    if (a1 != a0) goto label_0x34e4d4;                          // 0x0034e4c4: bne $a1, $a0, 0x34e4d4
    a2 = a2 + 2;                                                // 0x0034e4c8: addiu $a2, $a2, 2
    goto label_0x34e4e4;                                        // 0x0034e4cc: b 0x34e4e4
    /* nop */                                                   // 0x0034e4d0: nop 
label_0x34e4d4:
    v0 = *(uint8_t*)(a2);                                       // 0x0034e4d4: lbu $v0, 0($a2)
    if (v0 != v1) goto label_0x34e4c0;                          // 0x0034e4d8: bne $v0, $v1, 0x34e4c0
    /* nop */                                                   // 0x0034e4dc: nop 
    v0 = -1;                                                    // 0x0034e4e0: addiu $v0, $zero, -1
label_0x34e4e4:
    return;                                                     // 0x0034e4e4: jr $ra
}