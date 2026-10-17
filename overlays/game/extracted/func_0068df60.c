void func_0068df60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068df60: addiu $sp, $sp, -0x70
    v1 = 3;                                                     // 0x0068df64: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068df68: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068df6c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068df70: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0068df74: move $s1, $a0
    s0 = a1;                                                    // 0x0068df78: move $s0, $a1
    a0 = 0x73 << 16;                                            // 0x0068df7c: lui $a0, 0x73
    a0 = 0x0072da40;  // a0 + -0x25c0                           // 0x0068df80: addiu $a0, $a0, -0x25c0
    a1 = sp + 0x30;                                             // 0x0068df84: addiu $a1, $sp, 0x30
label_0x68df88:
    v0 = *(vec128_t*)(a0);                                      // 0x0068df88: lq $v0, 0($a0)
    v1 = v1 + -1;                                               // 0x0068df8c: addiu $v1, $v1, -1
    *(vec128_t*)(a1) = v0;                                      // 0x0068df90: sq $v0, 0($a1)
    a0 = a0 + 0x10;                                             // 0x0068df94: addiu $a0, $a0, 0x10
    a1 = a1 + 0x10;                                             // 0x0068df98: addiu $a1, $a1, 0x10
    if (v1 > 0) goto label_0x68df88;                            // 0x0068df9c: bgtz $v1, 0x68df88
    /* nop */                                                   // 0x0068dfa0: nop 
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0068dfa4: lwc1 $f0, 0($a0)
    a0 = 0xae;                                                  // 0x0068dfa8: addiu $a0, $zero, 0xae
    func_001b7a70();  // 1b7a70                                 // 0x0068dfac: jal 0x1b7a70
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0068dfb0: swc1 $f0, 0($a1)
    if (v0 != 0) goto label_0x68e008;                           // 0x0068dfb4: bnez $v0, 0x68e008
    /* nop */                                                   // 0x0068dfb8: nop 
    FPU_F2 = *(float*)(s0);  // Load float                      // 0x0068dfbc: lwc1 $f2, 0($s0)
    a1 = 0x5b << 16;                                            // 0x0068dfc0: lui $a1, 0x5b
    FPU_F1 = *(float*)((s0) + 4);  // Load float                // 0x0068dfc4: lwc1 $f1, 4($s0)
    v0 = sp + 0x50;                                             // 0x0068dfc8: addiu $v0, $sp, 0x50
    FPU_F0 = *(float*)((s0) + 8);  // Load float                // 0x0068dfcc: lwc1 $f0, 8($s0)
    a0 = 0;                                                     // 0x0068dfd0: move $a0, $zero
    a1 = 0x005a90b0;  // a1 + -0x6f50                           // 0x0068dfd4: addiu $a1, $a1, -0x6f50
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0068dfd8: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0068dfdc: swc1 $f1, 4($v0)
    func_00545910();  // 545910                                 // 0x0068dfe0: jal 0x545910
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0068dfe4: swc1 $f0, 8($v0)
    if (v0 == 0) goto label_0x68e008;                           // 0x0068dfe8: beqz $v0, 0x68e008
    s0 = v0;                                                    // 0x0068dfec: move $s0, $v0
    a1 = *(uint8_t*)((s1) + 0x175);                             // 0x0068dff0: lbu $a1, 0x175($s1)
    a0 = sp + 0x30;                                             // 0x0068dff4: addiu $a0, $sp, 0x30
    func_0068e960();  // 68e960                                 // 0x0068dff8: jal 0x68e960
    a2 = 0;                                                     // 0x0068dffc: move $a2, $zero
    *(uint32_t*)((s0) + 0x28) = v0;                             // 0x0068e000: sw $v0, 0x28($s0)
    *(uint32_t*)((s0) + 0x24) = s1;                             // 0x0068e004: sw $s1, 0x24($s0)
label_0x68e008:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068e008: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068e00c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068e010: lq $s0, 0($sp)
    return;                                                     // 0x0068e014: jr $ra
    sp = sp + 0x70;                                             // 0x0068e018: addiu $sp, $sp, 0x70
}