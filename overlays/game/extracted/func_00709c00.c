void func_00709c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00709c00: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00709c04: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00709c08: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 9);                                 // 0x00709c0c: lbu $a1, 9($a0)
    if (a1 == v1) goto label_0x709c44;                          // 0x00709c10: beq $a1, $v1, 0x709c44
    /* nop */                                                   // 0x00709c14: nop 
    if (a1 == 0) goto label_0x709c28;                           // 0x00709c18: beqz $a1, 0x709c28
    /* nop */                                                   // 0x00709c1c: nop 
    goto label_0x709c58;                                        // 0x00709c20: b 0x709c58
    ra = *(int64_t*)(sp);                                       // 0x00709c24: ld $ra, 0($sp)
label_0x709c28:
    v0 = a1 + 1;                                                // 0x00709c28: addiu $v0, $a1, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00709c2c: mtc1 $zero, $f12
    a1 = 4;                                                     // 0x00709c30: addiu $a1, $zero, 4
    func_00709c60();  // 709c60                                 // 0x00709c34: jal 0x709c60
    *(uint8_t*)((a0) + 9) = v0;                                 // 0x00709c38: sb $v0, 9($a0)
    goto label_0x709c54;                                        // 0x00709c3c: b 0x709c54
    /* nop */                                                   // 0x00709c40: nop 
label_0x709c44:
    v0 = 0x3f80 << 16;                                          // 0x00709c44: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00709c48: mtc1 $v0, $f12
    func_00709e40();  // 709e40                                 // 0x00709c4c: jal 0x709e40
    /* nop */                                                   // 0x00709c50: nop 
label_0x709c54:
    ra = *(int64_t*)(sp);                                       // 0x00709c54: ld $ra, 0($sp)
label_0x709c58:
    return;                                                     // 0x00709c58: jr $ra
    sp = sp + 0x10;                                             // 0x00709c5c: addiu $sp, $sp, 0x10
}