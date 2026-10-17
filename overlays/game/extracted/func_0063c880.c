void func_0063c880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0x54b);                             // 0x0063c880: lbu $v1, 0x54b($a0)
    v0 = 0x80;                                                  // 0x0063c884: addiu $v0, $zero, 0x80
    if (v1 == v0) goto label_0x63c898;                          // 0x0063c888: beq $v1, $v0, 0x63c898
    /* nop */                                                   // 0x0063c88c: nop 
    goto label_0x63c8d8;                                        // 0x0063c890: b 0x63c8d8
    v0 = 0;                                                     // 0x0063c894: move $v0, $zero
label_0x63c898:
    a0 = *(uint8_t*)((a0) + 0xbe5);                             // 0x0063c898: lbu $a0, 0xbe5($a0)
    v0 = 2;                                                     // 0x0063c89c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x63c8cc;                          // 0x0063c8a0: beq $a0, $v0, 0x63c8cc
    /* nop */                                                   // 0x0063c8a4: nop 
    if (a0 == 0) goto label_0x63c8c4;                           // 0x0063c8a8: beqz $a0, 0x63c8c4
    /* nop */                                                   // 0x0063c8ac: nop 
    v1 = 1;                                                     // 0x0063c8b0: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x63c8d8;                          // 0x0063c8b4: beq $a0, $v1, 0x63c8d8
    /* nop */                                                   // 0x0063c8b8: nop 
    goto label_0x63c8d8;                                        // 0x0063c8bc: b 0x63c8d8
    v0 = 0;                                                     // 0x0063c8c0: move $v0, $zero
label_0x63c8c4:
    goto label_0x63c8d8;                                        // 0x0063c8c4: b 0x63c8d8
    v0 = 1;                                                     // 0x0063c8c8: addiu $v0, $zero, 1
label_0x63c8cc:
    goto label_0x63c8d8;                                        // 0x0063c8cc: b 0x63c8d8
    v0 = 3;                                                     // 0x0063c8d0: addiu $v0, $zero, 3
    v0 = 0;                                                     // 0x0063c8d4: move $v0, $zero
label_0x63c8d8:
    return;                                                     // 0x0063c8d8: jr $ra
}