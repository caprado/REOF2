void func_001310e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001310e8: addiu $sp, $sp, -0x10
    v0 = a0;                                                    // 0x001310ec: move $v0, $a0
    if (v0 == 0) goto label_0x131118;                           // 0x001310f0: beqz $v0, 0x131118
    *(uint64_t*)(sp) = ra;                                      // 0x001310f4: sd $ra, 0($sp)
    a3 = *(int32_t*)((v0) + 4);                                 // 0x001310f8: lw $a3, 4($v0)
    a0 = *(int32_t*)(v0);                                       // 0x001310fc: lw $a0, 0($v0)
    a1 = *(int32_t*)((v0) + 8);                                 // 0x00131100: lw $a1, 8($v0)
    func_0013c4f8();  // 13c4f8                                 // 0x00131104: jal 0x13c4f8
    a2 = *(int32_t*)((v0) + 0xc);                               // 0x00131108: lw $a2, 0xc($v0)
    goto label_0x13112c;                                        // 0x0013110c: b 0x13112c
    ra = *(int64_t*)(sp);                                       // 0x00131110: ld $ra, 0($sp)
    /* nop */                                                   // 0x00131114: nop 
label_0x131118:
    a1 = 0;                                                     // 0x00131118: move $a1, $zero
    a2 = 0;                                                     // 0x0013111c: move $a2, $zero
    func_0013c4f8();  // 13c4f8                                 // 0x00131120: jal 0x13c4f8
    a3 = 0;                                                     // 0x00131124: move $a3, $zero
    ra = *(int64_t*)(sp);                                       // 0x00131128: ld $ra, 0($sp)
label_0x13112c:
    return;                                                     // 0x0013112c: jr $ra
    sp = sp + 0x10;                                             // 0x00131130: addiu $sp, $sp, 0x10
}