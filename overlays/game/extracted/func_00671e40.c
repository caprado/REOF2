void func_00671e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(int32_t*)(a0);                                       // 0x00671e40: lw $v0, 0($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x00671e44: sltiu $at, $v0, 8
    if (at != 0) goto label_0x671e58;                           // 0x00671e48: bnez $at, 0x671e58
    /* nop */                                                   // 0x00671e4c: nop 
    goto label_0x671e74;                                        // 0x00671e50: b 0x671e74
    v0 = 0;                                                     // 0x00671e54: move $v0, $zero
label_0x671e58:
    a1 = *(int32_t*)((a0) + 4);                                 // 0x00671e58: lw $a1, 4($a0)
    v1 = 0x49 << 16;                                            // 0x00671e5c: lui $v1, 0x49
    v1 = 0x00491268;  // v1 + 0x1268                            // 0x00671e60: addiu $v1, $v1, 0x1268
    a0 = v0 << 2;                                               // 0x00671e64: sll $a0, $v0, 2
    v1 = v1 + a0;                                               // 0x00671e68: addu $v1, $v1, $a0
    v0 = 0;                                                     // 0x00671e6c: move $v0, $zero
    *(uint32_t*)(v1) = a1;                                      // 0x00671e70: sw $a1, 0($v1)
label_0x671e74:
    return;                                                     // 0x00671e74: jr $ra
}