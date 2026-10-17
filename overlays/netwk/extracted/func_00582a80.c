void func_00582a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x00582a80: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x00582a84: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x00582a88: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x00582a8c: jal 0x583800
    a1 = sp + 0x10;                                             // 0x00582a90: addiu $a1, $sp, 0x10
    v0 = *(uint8_t*)((sp) + 0x10);                              // 0x00582a94: lbu $v0, 0x10($sp)
    if (v0 != 0) goto label_0x582aa8;                           // 0x00582a98: bnez $v0, 0x582aa8
    a0 = sp + 0x10;                                             // 0x00582a9c: addiu $a0, $sp, 0x10
    goto label_0x582abc;                                        // 0x00582aa0: b 0x582abc
    v0 = 0;                                                     // 0x00582aa4: move $v0, $zero
label_0x582aa8:
    func_00583b20();  // 583b20                                 // 0x00582aa8: jal 0x583b20
    /* nop */                                                   // 0x00582aac: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00582ab0: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 0xf18) = v0;                            // 0x00582ab4: sw $v0, 0xf18($v1)
    v0 = 0;                                                     // 0x00582ab8: move $v0, $zero
label_0x582abc:
    ra = *(int64_t*)(sp);                                       // 0x00582abc: ld $ra, 0($sp)
    return;                                                     // 0x00582ac0: jr $ra
    sp = sp + 0x120;                                            // 0x00582ac4: addiu $sp, $sp, 0x120
}