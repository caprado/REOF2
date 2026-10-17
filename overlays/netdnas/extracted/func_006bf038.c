void func_006bf038() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a1 > 0) goto label_0x6bf048;                            // 0x006bf038: bgtz $a1, 0x6bf048
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006bf03c: slti $v0, $a1, 2
    return;                                                     // 0x006bf040: jr $ra
    v0 = 1;                                                     // 0x006bf044: addiu $v0, $zero, 1
label_0x6bf048:
    if (v0 != 0) goto label_0x6bf078;                           // 0x006bf048: bnez $v0, 0x6bf078
    /* nop */                                                   // 0x006bf04c: nop 
    v1 = *(int32_t*)(a0);                                       // 0x006bf050: lw $v1, 0($a0)
    v0 = *(uint8_t*)(v1);                                       // 0x006bf054: lbu $v0, 0($v1)
    if (v0 != 0) goto label_0x6bf078;                           // 0x006bf058: bnez $v0, 0x6bf078
    /* nop */                                                   // 0x006bf05c: nop 
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x006bf060: lbu $v0, 1($v1)
    if (v0 != 0) goto label_0x6bf078;                           // 0x006bf064: bnez $v0, 0x6bf078
    v1 = v1 + 2;                                                // 0x006bf068: addiu $v1, $v1, 2
    v0 = 1;                                                     // 0x006bf06c: addiu $v0, $zero, 1
    return;                                                     // 0x006bf070: jr $ra
    *(uint32_t*)(a0) = v1;                                      // 0x006bf074: sw $v1, 0($a0)
label_0x6bf078:
    return;                                                     // 0x006bf078: jr $ra
    v0 = 0;                                                     // 0x006bf07c: move $v0, $zero
}