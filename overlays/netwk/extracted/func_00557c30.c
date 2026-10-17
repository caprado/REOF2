void func_00557c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0;                                                     // 0x00557c30: move $v0, $zero
    a1 = 0;                                                     // 0x00557c34: move $a1, $zero
    a0 = 0x63 << 16;                                            // 0x00557c38: lui $a0, 0x63
    a0 = 0x00637cc0;  // a0 + 0x7cc0                            // 0x00557c3c: addiu $a0, $a0, 0x7cc0
    v1 = a1 << 3;                                               // 0x00557c40: sll $v1, $a1, 3
label_0x557c44:
    v1 = v1 - a1;                                               // 0x00557c44: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00557c48: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x00557c4c: addu $v1, $a0, $v1
    v1 = *(uint8_t*)((v1) + 0x30);                              // 0x00557c50: lbu $v1, 0x30($v1)
    if (v1 != 0) goto label_0x557c60;                           // 0x00557c54: bnez $v1, 0x557c60
    /* nop */                                                   // 0x00557c58: nop 
    v0 = v0 + 1;                                                // 0x00557c5c: addiu $v0, $v0, 1
label_0x557c60:
    a1 = a1 + 1;                                                // 0x00557c60: addiu $a1, $a1, 1
    v1 = (a1 < 0x80) ? 1 : 0;                                   // 0x00557c64: slti $v1, $a1, 0x80
    if (v1 != 0) goto label_0x557c44;                           // 0x00557c68: bnez $v1, 0x557c44
    v1 = a1 << 3;                                               // 0x00557c6c: sll $v1, $a1, 3
    return;                                                     // 0x00557c70: jr $ra
}