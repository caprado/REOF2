void func_00552d70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00552d70: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x00552d74: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x00552d78: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x00552d7c: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x552dc8;                          // 0x00552d80: beq $a1, $v1, 0x552dc8
    /* nop */                                                   // 0x00552d84: nop 
    if (a1 == 0) goto label_0x552d98;                           // 0x00552d88: beqz $a1, 0x552d98
    /* nop */                                                   // 0x00552d8c: nop 
    goto label_0x552df0;                                        // 0x00552d90: b 0x552df0
    ra = *(int64_t*)(sp);                                       // 0x00552d94: ld $ra, 0($sp)
label_0x552d98:
    a1 = a1 + 1;                                                // 0x00552d98: addiu $a1, $a1, 1
    v1 = 0xa;                                                   // 0x00552d9c: addiu $v1, $zero, 0xa
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x00552da0: sb $a1, 8($a0)
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00552da4: sh $v1, 0xc($a0)
    v1 = *(int32_t*)((a0) + 0x28);                              // 0x00552da8: lw $v1, 0x28($a0)
    FPU_F2 = *(float*)((v1) + 0x38);  // Load float             // 0x00552dac: lwc1 $f2, 0x38($v1)
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x00552db0: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((v1) + 0x40);  // Load float             // 0x00552db4: lwc1 $f0, 0x40($v1)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x00552db8: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x00552dbc: swc1 $f1, 0x48($a0)
    goto label_0x552dec;                                        // 0x00552dc0: b 0x552dec
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x00552dc4: swc1 $f0, 0x4c($a0)
label_0x552dc8:
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x00552dc8: lh $v1, 0xc($a0)
    v1 = v1 + -1;                                               // 0x00552dcc: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00552dd0: sh $v1, 0xc($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00552dd4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00552dd8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x552dec;                            // 0x00552ddc: bgtz $v1, 0x552dec
    /* nop */                                                   // 0x00552de0: nop 
    func_005525f0();  // 5525f0                                 // 0x00552de4: jal 0x5525f0
    /* nop */                                                   // 0x00552de8: nop 
label_0x552dec:
    ra = *(int64_t*)(sp);                                       // 0x00552dec: ld $ra, 0($sp)
label_0x552df0:
    return;                                                     // 0x00552df0: jr $ra
    sp = sp + 0x10;                                             // 0x00552df4: addiu $sp, $sp, 0x10
}