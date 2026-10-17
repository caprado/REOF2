void func_0057dd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057dd40: mtc1 $a0, $f0
    sp = sp + -0x30;                                            // 0x0057dd44: addiu $sp, $sp, -0x30
    FPU_F13 = FPU_F12;                                          // 0x0057dd48: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057dd4c: sd $ra, 0x20($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057dd50: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057dd54: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x0057dd58: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057dd5c: sq $s0, 0($sp)
    s0 = a2;                                                    // 0x0057dd60: move $s0, $a2
    a1 = 0;                                                     // 0x0057dd64: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057dd68: jal 0x545580
    a0 = s1;                                                    // 0x0057dd6c: move $a0, $s1
    if (v0 == 0) goto label_0x57dd9c;                           // 0x0057dd70: beqz $v0, 0x57dd9c
    /* nop */                                                   // 0x0057dd74: nop 
    a0 = *(uint8_t*)((s1) + 8);                                 // 0x0057dd78: lbu $a0, 8($s1)
    v1 = 3;                                                     // 0x0057dd7c: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x57dd9c;                          // 0x0057dd80: beq $a0, $v1, 0x57dd9c
    v1 = 4;                                                     // 0x0057dd84: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x57dd9c;                          // 0x0057dd88: beq $a0, $v1, 0x57dd9c
    a1 = s0 & 0xff;                                             // 0x0057dd8c: andi $a1, $s0, 0xff
    a0 = s1;                                                    // 0x0057dd90: move $a0, $s1
    func_005abda0();  // 5abda0                                 // 0x0057dd94: jal 0x5abda0
    a2 = 1;                                                     // 0x0057dd98: addiu $a2, $zero, 1
label_0x57dd9c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057dd9c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057dda0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057dda4: lq $s0, 0($sp)
    return;                                                     // 0x0057dda8: jr $ra
    sp = sp + 0x30;                                             // 0x0057ddac: addiu $sp, $sp, 0x30
}