void func_00628e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00628e10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00628e14: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00628e18: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00628e1c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00628e20: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628e24: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628e28: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x628e48;                           // 0x00628e2c: bgez $v1, 0x628e48
    /* nop */                                                   // 0x00628e30: nop 
    v0 = 0x63 << 16;                                            // 0x00628e34: lui $v0, 0x63
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x00628e38: sh $zero, 0xc($a0)
    v0 = 0x00628720;  // v0 + -0x78e0                           // 0x00628e3c: addiu $v0, $v0, -0x78e0
    func_00628720();  // 628720                                 // 0x00628e40: jal 0x628720
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x00628e44: sw $v0, 0x14($a0)
label_0x628e48:
    ra = *(int64_t*)(sp);                                       // 0x00628e48: ld $ra, 0($sp)
    return;                                                     // 0x00628e4c: jr $ra
    sp = sp + 0x10;                                             // 0x00628e50: addiu $sp, $sp, 0x10
}