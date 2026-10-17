void func_005cc990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a1) + 0xd36);                             // 0x005cc990: lbu $v1, 0xd36($a1)
    v0 = *(uint16_t*)((a0) + 2);                                // 0x005cc994: lhu $v0, 2($a0)
    if (v1 != v0) goto label_0x5cc9b0;                          // 0x005cc998: bne $v1, $v0, 0x5cc9b0
    /* nop */                                                   // 0x005cc99c: nop 
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc9a0: lbu $v0, 1($a0)
    v0 = v0 ^ 0;                                                // 0x005cc9a4: xor $v0, $v0, $zero
    goto label_0x5cc9bc;                                        // 0x005cc9a8: b 0x5cc9bc
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc9ac: sltiu $v0, $v0, 1
label_0x5cc9b0:
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cc9b0: lbu $v0, 1($a0)
    v0 = v0 ^ 1;                                                // 0x005cc9b4: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc9b8: sltiu $v0, $v0, 1
label_0x5cc9bc:
    return;                                                     // 0x005cc9bc: jr $ra
}