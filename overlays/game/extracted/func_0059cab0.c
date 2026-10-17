void func_0059cab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x0059cab0: addiu $sp, $sp, -0xf0
    v0 = 0x47 << 16;                                            // 0x0059cab4: lui $v0, 0x47
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0059cab8: sd $ra, 0x70($sp)
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059cabc: addiu $v0, $v0, 0x47e0
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0059cac0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0059cac4: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0059cac8: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0059cacc: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0059cad0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059cad4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059cad8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059cadc: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x60);                              // 0x0059cae0: lw $v1, 0x60($a0)
    v1 = v1 << 6;                                               // 0x0059cae4: sll $v1, $v1, 6
    a0 = sp + 0xe0;                                             // 0x0059cae8: addiu $a0, $sp, 0xe0
    v0 = v0 + v1;                                               // 0x0059caec: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0059caf0: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0059caf4: addiu $a1, $v0, 0xb20
    v1 = *(int32_t*)((s5) + 0x60);                              // 0x0059caf8: lw $v1, 0x60($s5)
    v0 = 0x47 << 16;                                            // 0x0059cafc: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059cb00: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x80;                                             // 0x0059cb04: addiu $a0, $sp, 0x80
    v1 = v1 << 6;                                               // 0x0059cb08: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059cb0c: addu $v0, $v0, $v1
    func_001911e0();  // 1911e0                                 // 0x0059cb10: jal 0x1911e0
    a1 = v0 + 0xb20;                                            // 0x0059cb14: addiu $a1, $v0, 0xb20
    s4 = 1;                                                     // 0x0059cb18: addiu $s4, $zero, 1
    s3 = sp + 0xd4;                                             // 0x0059cb1c: addiu $s3, $sp, 0xd4
    s2 = sp + 0xd8;                                             // 0x0059cb20: addiu $s2, $sp, 0xd8
    s6 = sp + 0xc8;                                             // 0x0059cb24: addiu $s6, $sp, 0xc8
label_0x59cb28:
    v0 = s4 << 3;                                               // 0x0059cb28: sll $v0, $s4, 3
    a0 = sp + 0xd0;                                             // 0x0059cb2c: addiu $a0, $sp, 0xd0
    s1 = s5 + v0;                                               // 0x0059cb30: addu $s1, $s5, $v0
    a1 = a0;                                                    // 0x0059cb34: move $a1, $a0
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x0059cb38: lwc1 $f0, 0($s1)
    a2 = sp + 0xe0;                                             // 0x0059cb3c: addiu $a2, $sp, 0xe0
    s0 = s1 + 4;                                                // 0x0059cb40: addiu $s0, $s1, 4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059cb44: cvt.s.w $f0, $f0
    *(float*)((sp) + 0xd0) = FPU_F0;  // Store float            // 0x0059cb48: swc1 $f0, 0xd0($sp)
    *(uint32_t*)(s3) = 0;                                       // 0x0059cb4c: sw $zero, 0($s3)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0059cb50: lwc1 $f0, 4($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0059cb54: cvt.s.w $f0, $f0
    func_00343560();  // 343560                                 // 0x0059cb58: jal 0x343560
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x0059cb5c: swc1 $f0, 0($s2)
    a0 = sp + 0xc0;                                             // 0x0059cb60: addiu $a0, $sp, 0xc0
    a1 = sp + 0xd0;                                             // 0x0059cb64: addiu $a1, $sp, 0xd0
    func_00191780();  // 191780                                 // 0x0059cb68: jal 0x191780
    a2 = sp + 0x80;                                             // 0x0059cb6c: addiu $a2, $sp, 0x80
    v1 = *(int32_t*)((s5) + 0x60);                              // 0x0059cb70: lw $v1, 0x60($s5)
    v0 = 0x47 << 16;                                            // 0x0059cb74: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0059cb78: addiu $v0, $v0, 0x47e0
    a0 = sp + 0xd0;                                             // 0x0059cb7c: addiu $a0, $sp, 0xd0
    a1 = sp + 0xc0;                                             // 0x0059cb80: addiu $a1, $sp, 0xc0
    v1 = v1 << 6;                                               // 0x0059cb84: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0059cb88: addu $v0, $v0, $v1
    func_00191780();  // 191780                                 // 0x0059cb8c: jal 0x191780
    a2 = v0 + 0xb20;                                            // 0x0059cb90: addiu $a2, $v0, 0xb20
    a0 = sp + 0xc0;                                             // 0x0059cb94: addiu $a0, $sp, 0xc0
    a1 = sp + 0xe0;                                             // 0x0059cb98: addiu $a1, $sp, 0xe0
    func_003434f0();  // 3434f0                                 // 0x0059cb9c: jal 0x3434f0
    a2 = sp + 0xd0;                                             // 0x0059cba0: addiu $a2, $sp, 0xd0
    FPU_F0 = *(float*)((sp) + 0xc0);  // Load float             // 0x0059cba4: lwc1 $f0, 0xc0($sp)
    s4 = s4 + 1;                                                // 0x0059cba8: addiu $s4, $s4, 1
    at = ((unsigned)s4 < (unsigned)3) ? 1 : 0;                  // 0x0059cbac: sltiu $at, $s4, 3
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0059cbb0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0059cbb4: mfc1 $v1, $f0
    /* nop */                                                   // 0x0059cbb8: nop 
    *(uint32_t*)(s1) = v1;                                      // 0x0059cbbc: sw $v1, 0($s1)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x0059cbc0: lwc1 $f0, 0($s6)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0059cbc4: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0059cbc8: mfc1 $v1, $f0
    if (at != 0) goto label_0x59cb28;                           // 0x0059cbcc: bnez $at, 0x59cb28
    *(uint32_t*)(s0) = v1;                                      // 0x0059cbd0: sw $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0059cbd4: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0059cbd8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0059cbdc: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0059cbe0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0059cbe4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059cbe8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059cbec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059cbf0: lq $s0, 0($sp)
    return;                                                     // 0x0059cbf4: jr $ra
    sp = sp + 0xf0;                                             // 0x0059cbf8: addiu $sp, $sp, 0xf0
}