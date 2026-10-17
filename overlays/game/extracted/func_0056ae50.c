void func_0056ae50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0056ae50: mtc1 $a0, $f0
    sp = sp + -0x20;                                            // 0x0056ae54: addiu $sp, $sp, -0x20
    FPU_F13 = FPU_F12;                                          // 0x0056ae58: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0056ae5c: sd $ra, 0x10($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0056ae60: cvt.s.w $f12, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x0056ae64: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0056ae68: move $s0, $a1
    a1 = 1;                                                     // 0x0056ae6c: addiu $a1, $zero, 1
    func_00545580();  // 545580                                 // 0x0056ae70: jal 0x545580
    a0 = s0;                                                    // 0x0056ae74: move $a0, $s0
    if (v0 == 0) goto label_0x56aeb4;                           // 0x0056ae78: beqz $v0, 0x56aeb4
    /* nop */                                                   // 0x0056ae7c: nop 
    v1 = *(uint8_t*)((s0) + 0xc8c);                             // 0x0056ae80: lbu $v1, 0xc8c($s0)
    if (v1 == 0) goto label_0x56aeb4;                           // 0x0056ae84: beqz $v1, 0x56aeb4
    a1 = 0x5b << 16;                                            // 0x0056ae88: lui $a1, 0x5b
    a0 = s0;                                                    // 0x0056ae8c: move $a0, $s0
    func_00545910();  // 545910                                 // 0x0056ae90: jal 0x545910
    a1 = 0x005a96d0;  // a1 + -0x6930                           // 0x0056ae94: addiu $a1, $a1, -0x6930
    if (v0 == 0) goto label_0x56aeb4;                           // 0x0056ae98: beqz $v0, 0x56aeb4
    at = 0x31 << 16;                                            // 0x0056ae9c: lui $at, 0x31
    a0 = 0x20;                                                  // 0x0056aea0: addiu $a0, $zero, 0x20
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0056aea4: lbu $a1, 0x37ac($at)
    v1 = 0x40;                                                  // 0x0056aea8: addiu $v1, $zero, 0x40
    if (a1 == 0) a0 = v1;                                       // 0x0056aeac: movz $a0, $v1, $a1
    *(uint16_t*)((v0) + 0xc) = a0;                              // 0x0056aeb0: sh $a0, 0xc($v0)
label_0x56aeb4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0056aeb4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0056aeb8: lq $s0, 0($sp)
    return;                                                     // 0x0056aebc: jr $ra
    sp = sp + 0x20;                                             // 0x0056aec0: addiu $sp, $sp, 0x20
}