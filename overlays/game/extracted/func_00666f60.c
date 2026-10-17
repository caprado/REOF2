void func_00666f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00666f60: addiu $sp, $sp, -0x20
    v1 = 0x1f;                                                  // 0x00666f64: addiu $v1, $zero, 0x1f
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00666f68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00666f6c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x00666f70: move $s0, $a1
    a1 = *(uint16_t*)((a1) + 0xbd2);                            // 0x00666f74: lhu $a1, 0xbd2($a1)
    if (a1 == v1) goto label_0x666f8c;                          // 0x00666f78: beq $a1, $v1, 0x666f8c
    FPU_F13 = FPU_F12;                                          // 0x00666f7c: mov.s $f13, $f12
    v1 = 0x20;                                                  // 0x00666f80: addiu $v1, $zero, 0x20
    if (a1 != v1) goto label_0x666fcc;                          // 0x00666f84: bne $a1, $v1, 0x666fcc
    /* nop */                                                   // 0x00666f88: nop 
label_0x666f8c:
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x00666f8c: mtc1 $a0, $f0
    a1 = 0;                                                     // 0x00666f90: move $a1, $zero
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00666f94: cvt.s.w $f12, $f0
    func_00545580();  // 545580                                 // 0x00666f98: jal 0x545580
    a0 = s0;                                                    // 0x00666f9c: move $a0, $s0
    if (v0 == 0) goto label_0x666fcc;                           // 0x00666fa0: beqz $v0, 0x666fcc
    /* nop */                                                   // 0x00666fa4: nop 
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00666fa8: lw $v0, 0x34($s0)
    a0 = s0;                                                    // 0x00666fac: move $a0, $s0
    a1 = s0 + 0x50;                                             // 0x00666fb0: addiu $a1, $s0, 0x50
    a3 = s0 + 0x90;                                             // 0x00666fb4: addiu $a3, $s0, 0x90
    t0 = 9;                                                     // 0x00666fb8: addiu $t0, $zero, 9
    t1 = 0;                                                     // 0x00666fbc: move $t1, $zero
    v0 = *(int32_t*)((v0) + 0x874);                             // 0x00666fc0: lw $v0, 0x874($v0)
    func_00551ea0();  // 551ea0                                 // 0x00666fc4: jal 0x551ea0
    a2 = v0 + 0x30;                                             // 0x00666fc8: addiu $a2, $v0, 0x30
label_0x666fcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00666fcc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00666fd0: lq $s0, 0($sp)
    return;                                                     // 0x00666fd4: jr $ra
    sp = sp + 0x20;                                             // 0x00666fd8: addiu $sp, $sp, 0x20
}