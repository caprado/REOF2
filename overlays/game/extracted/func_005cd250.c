void func_005cd250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a1) + 0xd37);                             // 0x005cd250: lbu $v1, 0xd37($a1)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd254: lw $v0, 4($a0)
    if (v1 != v0) goto label_0x5cd270;                          // 0x005cd258: bne $v1, $v0, 0x5cd270
    /* nop */                                                   // 0x005cd25c: nop 
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cd260: lbu $v0, 1($a0)
    v0 = v0 ^ 0;                                                // 0x005cd264: xor $v0, $v0, $zero
    goto label_0x5cd27c;                                        // 0x005cd268: b 0x5cd27c
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd26c: sltiu $v0, $v0, 1
label_0x5cd270:
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x005cd270: lbu $v0, 1($a0)
    v0 = v0 ^ 1;                                                // 0x005cd274: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd278: sltiu $v0, $v0, 1
label_0x5cd27c:
    return;                                                     // 0x005cd27c: jr $ra
}