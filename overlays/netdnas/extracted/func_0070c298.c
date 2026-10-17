void func_0070c298() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = *(int32_t*)((a0) + 8);                                 // 0x0070c298: lw $a2, 8($a0)
    if (a2 == 0) goto label_0x70c2f0;                           // 0x0070c29c: beqz $a2, 0x70c2f0
    /* nop */                                                   // 0x0070c2a0: nop 
    v0 = *(int32_t*)((a0) + 4);                                 // 0x0070c2a4: lw $v0, 4($a0)
    a0 = v0 + -1;                                               // 0x0070c2a8: addiu $a0, $v0, -1
    v1 = a0 << 3;                                               // 0x0070c2ac: sll $v1, $a0, 3
    v1 = v1 + a2;                                               // 0x0070c2b0: addu $v1, $v1, $a2
    v0 = *(int64_t*)(v1);                                       // 0x0070c2b4: ld $v0, 0($v1)
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x0070c2b8: dsrl $v0, $v0, 1
    if (v0 == 0) goto label_0x70c2e4;                           // 0x0070c2bc: beqz $v0, 0x70c2e4
    a1 = 1;                                                     // 0x0070c2c0: addiu $a1, $zero, 1
    /* nop */                                                   // 0x0070c2c4: nop 
label_0x70c2c8:
    v0 = (unsigned)v0 >> 1;  // 64-bit                          // 0x0070c2c8: dsrl $v0, $v0, 1
    /* nop */                                                   // 0x0070c2cc: nop 
    /* nop */                                                   // 0x0070c2d0: nop 
    /* nop */                                                   // 0x0070c2d4: nop 
    /* nop */                                                   // 0x0070c2d8: nop 
    if (v0 != 0) goto label_0x70c2c8;                           // 0x0070c2dc: bnez $v0, 0x70c2c8
    a1 = a1 + 1;                                                // 0x0070c2e0: addiu $a1, $a1, 1
label_0x70c2e4:
    v0 = a0 << 6;                                               // 0x0070c2e4: sll $v0, $a0, 6
    return;                                                     // 0x0070c2e8: jr $ra
    v0 = v0 + a1;                                               // 0x0070c2ec: addu $v0, $v0, $a1
label_0x70c2f0:
    return;                                                     // 0x0070c2f0: jr $ra
    v0 = 0;                                                     // 0x0070c2f4: move $v0, $zero
}