void func_00549a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 2;                                               // 0x00549a20: sll $v0, $a0, 2
    v1 = 0x31 << 16;                                            // 0x00549a24: lui $v1, 0x31
    v0 = v0 + a0;                                               // 0x00549a28: addu $v0, $v0, $a0
    v1 = 0x0031313c;  // v1 + 0x313c                            // 0x00549a2c: addiu $v1, $v1, 0x313c
    a0 = v0 << 2;                                               // 0x00549a30: sll $a0, $v0, 2
    v0 = a1 >> 5;                                               // 0x00549a34: sra $v0, $a1, 5
    if (a1 >= 0) goto label_0x549a48;                           // 0x00549a38: bgez $a1, 0x549a48
    a0 = v1 + a0;                                               // 0x00549a3c: addu $a0, $v1, $a0
    v0 = a1 + 0x1f;                                             // 0x00549a40: addiu $v0, $a1, 0x1f
    v0 = v0 >> 5;                                               // 0x00549a44: sra $v0, $v0, 5
label_0x549a48:
    v0 = v0 << 2;                                               // 0x00549a48: sll $v0, $v0, 2
    v1 = a1 & 0x1f;                                             // 0x00549a4c: andi $v1, $a1, 0x1f
    a0 = v0 + a0;                                               // 0x00549a50: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x00549a54: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x00549a58: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x00549a5c: lw $v0, 0($a0)
    v0 = v0 & v1;                                               // 0x00549a60: and $v0, $v0, $v1
    return;                                                     // 0x00549a64: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00549a68: sltu $v0, $zero, $v0
}