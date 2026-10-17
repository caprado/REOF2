void func_0068de70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068de70: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x0068de74: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068de78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068de7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068de80: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0068de84: move $s1, $a0
    s0 = a1;                                                    // 0x0068de88: move $s0, $a1
    a0 = 0x73 << 16;                                            // 0x0068de8c: lui $a0, 0x73
    a0 = 0x0072da00;  // a0 + -0x2600                           // 0x0068de90: addiu $a0, $a0, -0x2600
    a1 = sp + 0x30;                                             // 0x0068de94: addiu $a1, $sp, 0x30
label_0x68de98:
    v0 = *(vec128_t*)(a0);                                      // 0x0068de98: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x0068de9c: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x0068dea0: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x0068dea4: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x0068dea8: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x68de98;                            // 0x0068deac: bgtz $v1, 0x68de98
    /* nop */                                                   // 0x0068deb0: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0068deb4: lwc1 $f0, 0($a0)
    a0 = 0xae;                                                  // 0x0068deb8: addiu $a0, $zero, 0xae
    func_001b7a70();  // 1b7a70                                 // 0x0068debc: jal 0x1b7a70
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0068dec0: swc1 $f0, 0($a1)
    if (v0 != 0) goto label_0x68df48;                           // 0x0068dec4: bnez $v0, 0x68df48
    /* nop */                                                   // 0x0068dec8: nop 
    if (s1 == 0) goto label_0x68defc;                           // 0x0068decc: beqz $s1, 0x68defc
    /* nop */                                                   // 0x0068ded0: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0068ded4: lbu $a0, 8($s1)
    v1 = 2;                                                     // 0x0068ded8: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x68df48;                          // 0x0068dedc: bne $a0, $v1, 0x68df48
    /* nop */                                                   // 0x0068dee0: nop 
    a0 = *(uint8_t*)((s1) + 9);                                 // 0x0068dee4: lbu $a0, 9($s1)
    v1 = 0xb;                                                   // 0x0068dee8: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x68defc;                          // 0x0068deec: beq $a0, $v1, 0x68defc
    /* nop */                                                   // 0x0068def0: nop 
    goto label_0x68df4c;                                        // 0x0068def4: b 0x68df4c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068def8: ld $ra, 0x20($sp)
label_0x68defc:
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0068defc: lwc1 $f2, 0($s0)
    a1 = 0x5b << 16;                                            // 0x0068df00: lui $a1, 0x5b
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0068df04: lwc1 $f1, 4($s0)
    v0 = sp + 0x50;                                             // 0x0068df08: addiu $v0, $sp, 0x50
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068df0c: lwc1 $f0, 8($s0)
    a0 = 0;                                                     // 0x0068df10: move $a0, $zero
    a1 = 0x005a9070;  // a1 + -0x6f90                           // 0x0068df14: addiu $a1, $a1, -0x6f90
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0068df18: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0068df1c: swc1 $f1, 4($v0)
    func_00545910();  // 545910                                 // 0x0068df20: jal 0x545910
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0068df24: swc1 $f0, 8($v0)
    if (v0 == 0) goto label_0x68df48;                           // 0x0068df28: beqz $v0, 0x68df48
    s0 = v0;                                                    // 0x0068df2c: move $s0, $v0
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x0068df30: lbu $a1, 0x175($s1)
    a0 = sp + 0x30;                                             // 0x0068df34: addiu $a0, $sp, 0x30
    func_0068e960();  // 68e960                                 // 0x0068df38: jal 0x68e960
    a2 = 0;                                                     // 0x0068df3c: move $a2, $zero
    *(uint32_t*)((s0) + 0x28) = v0;                             // 0x0068df40: sw $v0, 0x28($s0)
    *(uint32_t*)((s0) + 0x24) = s1;                             // 0x0068df44: sw $s1, 0x24($s0)
label_0x68df48:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068df48: ld $ra, 0x20($sp)
label_0x68df4c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068df4c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068df50: lq $s0, 0($sp)
    return;                                                     // 0x0068df54: jr $ra
    sp = sp + 0x70;                                             // 0x0068df58: addiu $sp, $sp, 0x70
}