void func_005440f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005440f0: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005440f4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005440f8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005440fc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00544100: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00544104: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00544108: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054410c: move $s1, $a0
    s0 = a1;                                                    // 0x00544110: move $s0, $a1
    a1 = 0;                                                     // 0x00544114: move $a1, $zero
label_0x544118:
    v1 = a1 << 3;                                               // 0x00544118: sll $v1, $a1, 3
    v0 = a1 << 1;                                               // 0x0054411c: sll $v0, $a1, 1
    a0 = s1 + v1;                                               // 0x00544120: addu $a0, $s1, $v1
    v0 = v0 + a1;                                               // 0x00544124: addu $v0, $v0, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x00544128: lwc1 $f0, 0($a0)
    v0 = v0 << 2;                                               // 0x0054412c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00544130: addu $v0, $v0, $sp
    a1 = a1 + 1;                                                // 0x00544134: addiu $a1, $a1, 1
    v1 = v0 + 0x80;                                             // 0x00544138: addiu $v1, $v0, 0x80
    v0 = (a1 < 4) ? 1 : 0;                                      // 0x0054413c: slti $v0, $a1, 4
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00544140: cvt.s.w $f0, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x00544144: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)((a0) + 4);  // Load float                // 0x00544148: lwc1 $f0, 4($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054414c: cvt.s.w $f0, $f0
    *(float*)((v1) + 4) = FPU_F0;  // Store float               // 0x00544150: swc1 $f0, 4($v1)
    if (v0 != 0) goto label_0x544118;                           // 0x00544154: bnez $v0, 0x544118
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x00544158: sw $zero, 8($v1)
    s2 = sp + 0x98;                                             // 0x0054415c: addiu $s2, $sp, 0x98
    a0 = sp + 0x60;                                             // 0x00544160: addiu $a0, $sp, 0x60
    a1 = s2;                                                    // 0x00544164: move $a1, $s2
    func_00343410();  // 343410                                 // 0x00544168: jal 0x343410
    a2 = sp + 0x80;                                             // 0x0054416c: addiu $a2, $sp, 0x80
    s3 = sp + 0xa4;                                             // 0x00544170: addiu $s3, $sp, 0xa4
    s4 = sp + 0x6c;                                             // 0x00544174: addiu $s4, $sp, 0x6c
    a0 = s4;                                                    // 0x00544178: move $a0, $s4
    a1 = s3;                                                    // 0x0054417c: move $a1, $s3
    func_00343410();  // 343410                                 // 0x00544180: jal 0x343410
    a2 = sp + 0x8c;                                             // 0x00544184: addiu $a2, $sp, 0x8c
    a1 = s2;                                                    // 0x00544188: move $a1, $s2
    a3 = s3;                                                    // 0x0054418c: move $a3, $s3
    t0 = s4;                                                    // 0x00544190: move $t0, $s4
    a0 = sp + 0xb0;                                             // 0x00544194: addiu $a0, $sp, 0xb0
    func_00344340();  // 344340                                 // 0x00544198: jal 0x344340
    a2 = sp + 0x60;                                             // 0x0054419c: addiu $a2, $sp, 0x60
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x005441a0: lwc1 $f0, 0xb0($sp)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005441a4: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x005441a8: lwc1 $f0, 0x20($s1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005441ac: cvt.s.w $f0, $f0
    *(float*)((s0) + 4) = FPU_F0;  // Store float               // 0x005441b0: swc1 $f0, 4($s0)
    FPU_F0 = *(float*)((sp) + 0xb4);  // Load float             // 0x005441b4: lwc1 $f0, 0xb4($sp)
    *(float*)((s0) + 8) = FPU_F0;  // Store float               // 0x005441b8: swc1 $f0, 8($s0)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005441bc: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005441c0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005441c4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005441c8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005441cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005441d0: lq $s0, 0($sp)
    return;                                                     // 0x005441d4: jr $ra
    sp = sp + 0xc0;                                             // 0x005441d8: addiu $sp, $sp, 0xc0
}