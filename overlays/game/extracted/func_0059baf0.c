void func_0059baf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059baf0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0059baf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059baf8: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x0059bafc: lw $v1, 0x34($a0)
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0059bb00: lbu $v1, 2($v1)
    if (v1 != 0) goto label_0x59bbb0;                           // 0x0059bb04: bnez $v1, 0x59bbb0
    s0 = a0;                                                    // 0x0059bb08: move $s0, $a0
    v0 = 0x4080 << 16;                                          // 0x0059bb0c: lui $v0, 0x4080
    a2 = *(int32_t*)(s0);                                       // 0x0059bb10: lw $a2, 0($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0059bb14: mtc1 $v0, $f2
    a1 = *(int32_t*)((s0) + 8);                                 // 0x0059bb18: lw $a1, 8($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0059bb1c: lw $v1, 0x10($s0)
    a0 = sp + 0x20;                                             // 0x0059bb20: addiu $a0, $sp, 0x20
    v0 = 0x4000 << 16;                                          // 0x0059bb24: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0059bb28: mtc1 $v0, $f0
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x0059bb2c: lw $v0, 0x18($s0)
    a1 = a2 + a1;                                               // 0x0059bb30: addu $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x0059bb34: addu $v1, $v1, $a1
    v0 = v0 + v1;                                               // 0x0059bb38: addu $v0, $v0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059bb3c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059bb40: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059bb44: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0059bb48: div.s $f1, $f1, $f2
    *(float*)((sp) + 0x20) = FPU_F1;  // Store float            // 0x0059bb4c: swc1 $f1, 0x20($sp)
    a2 = *(int32_t*)((s0) + 4);                                 // 0x0059bb50: lw $a2, 4($s0)
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x0059bb54: lw $a1, 0xc($s0)
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0059bb58: lw $v1, 0x14($s0)
    v0 = *(int32_t*)((s0) + 0x1c);                              // 0x0059bb5c: lw $v0, 0x1c($s0)
    a1 = a2 + a1;                                               // 0x0059bb60: addu $a1, $a2, $a1
    v1 = v1 + a1;                                               // 0x0059bb64: addu $v1, $v1, $a1
    v0 = v0 + v1;                                               // 0x0059bb68: addu $v0, $v0, $v1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059bb6c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059bb70: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059bb74: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x0059bb78: div.s $f1, $f1, $f2
    *(float*)((sp) + 0x28) = FPU_F1;  // Store float            // 0x0059bb7c: swc1 $f1, 0x28($sp)
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x0059bb80: lw $v1, 0x20($s0)
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0059bb84: lw $v0, 0x24($s0)
    v0 = v1 + v0;                                               // 0x0059bb88: addu $v0, $v1, $v0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0059bb8c: mtc1 $v0, $f1
    /* nop */                                                   // 0x0059bb90: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0059bb94: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x0059bb98: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x0059bb9c: nop 
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x0059bba0: swc1 $f0, 0x24($sp)
    func_001b8170();  // 1b8170                                 // 0x0059bba4: jal 0x1b8170
    a1 = *(int32_t*)((s0) + 0x44);                              // 0x0059bba8: lw $a1, 0x44($s0)
    *(uint8_t*)((s0) + 0x3c) = 0;                               // 0x0059bbac: sb $zero, 0x3c($s0)
label_0x59bbb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0059bbb0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059bbb4: lq $s0, 0($sp)
    return;                                                     // 0x0059bbb8: jr $ra
    sp = sp + 0x30;                                             // 0x0059bbbc: addiu $sp, $sp, 0x30
}