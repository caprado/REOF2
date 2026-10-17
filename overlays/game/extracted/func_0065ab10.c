void func_0065ab10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0065ab10: addiu $sp, $sp, -0x60
    v0 = 0x447a << 16;                                          // 0x0065ab14: lui $v0, 0x447a
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0065ab18: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0065ab1c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0065ab20: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x0065ab24: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0065ab28: sq $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0065ab2c: move $s2, $a1
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0065ab30: sq $s0, 0x10($sp)
    s1 = -1;                                                    // 0x0065ab34: addiu $s1, $zero, -1
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0065ab38: swc1 $f20, 0($sp)
    s0 = 0;                                                     // 0x0065ab3c: move $s0, $zero
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x0065ab40: mtc1 $v0, $f20
label_0x65ab44:
    v0 = 0x72 << 16;                                            // 0x0065ab44: lui $v0, 0x72
    v1 = s0 << 2;                                               // 0x0065ab48: sll $v1, $s0, 2
    v0 = 0x007201f8;  // v0 + 0x1f8                             // 0x0065ab4c: addiu $v0, $v0, 0x1f8
    v0 = v0 + v1;                                               // 0x0065ab50: addu $v0, $v0, $v1
    FPU_F1 = *(float*)((s3) + 0x40);  // Load float             // 0x0065ab54: lwc1 $f1, 0x40($s3)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0065ab58: lwc1 $f0, 0($v0)
    func_00191e50();  // 191e50                                 // 0x0065ab5c: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x0065ab60: sub.s $f12, $f1, $f0
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x0065ab64: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x65ab7c;                         // 0x0065ab68: bc1f 0x65ab7c
    /* nop */                                                   // 0x0065ab6c: nop 
    s1 = (int64_t)s0 << 0x38;                                   // 0x0065ab70: dsll32 $s1, $s0, 0x18
    FPU_F20 = FPU_F0;                                           // 0x0065ab74: mov.s $f20, $f0
    s1 = (int64_t)s1 >> 0x38;                                   // 0x0065ab78: dsra32 $s1, $s1, 0x18
label_0x65ab7c:
    s0 = s0 + 1;                                                // 0x0065ab7c: addiu $s0, $s0, 1
    v0 = (s0 < 3) ? 1 : 0;                                      // 0x0065ab80: slti $v0, $s0, 3
    if (v0 != 0) goto label_0x65ab44;                           // 0x0065ab84: bnez $v0, 0x65ab44
    /* nop */                                                   // 0x0065ab88: nop 
    v0 = (int64_t)s1 << 0x38;                                   // 0x0065ab8c: dsll32 $v0, $s1, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0065ab90: dsra32 $v0, $v0, 0x18
    if (v0 < 0) goto label_0x65abdc;                            // 0x0065ab94: bltz $v0, 0x65abdc
    /* nop */                                                   // 0x0065ab98: nop 
    if (s2 == 0) goto label_0x65abdc;                           // 0x0065ab9c: beqz $s2, 0x65abdc
    v1 = v0 << 2;                                               // 0x0065aba0: sll $v1, $v0, 2
    v0 = 0x2ce0;                                                // 0x0065aba4: addiu $v0, $zero, 0x2ce0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0065aba8: mtc1 $v0, $f1
    v0 = -0xa8c;                                                // 0x0065abac: addiu $v0, $zero, -0xa8c
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0065abb0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0065abb4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0065abb8: cvt.s.w $f1, $f1
    v0 = 0x72 << 16;                                            // 0x0065abbc: lui $v0, 0x72
    v0 = 0x007201f8;  // v0 + 0x1f8                             // 0x0065abc0: addiu $v0, $v0, 0x1f8
    v0 = v0 + v1;                                               // 0x0065abc4: addu $v0, $v0, $v1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0065abc8: cvt.s.w $f0, $f0
    *(float*)(s2) = FPU_F1;  // Store float                     // 0x0065abcc: swc1 $f1, 0($s2)
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x0065abd0: swc1 $f0, 4($s2)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0065abd4: lwc1 $f0, 0($v0)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x0065abd8: swc1 $f0, 8($s2)
label_0x65abdc:
    v0 = s1;                                                    // 0x0065abdc: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0065abe0: ld $ra, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0065abe4: lq $s3, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0065abe8: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0065abec: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0065abf0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0065abf4: lq $s0, 0x10($sp)
    return;                                                     // 0x0065abf8: jr $ra
    sp = sp + 0x60;                                             // 0x0065abfc: addiu $sp, $sp, 0x60
}