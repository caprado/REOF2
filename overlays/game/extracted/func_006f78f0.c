void func_006f78f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x006f78f0: addiu $sp, $sp, -0xd0
    v0 = (int64_t)a3 << 0x30;                                   // 0x006f78f4: dsll32 $v0, $a3, 0x10
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006f78f8: sd $ra, 0x50($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006f78fc: dsra32 $v0, $v0, 0x10
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006f7900: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006f7904: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f7908: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006f790c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f7910: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006f7914: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x006f7918: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x006f791c: move $s1, $a2
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x006f7920: lh $v1, 0x92($a0)
    s0 = *(int16_t*)((a0) + 0x90);                              // 0x006f7924: lh $s0, 0x90($a0)
    v0 = v1 + v0;                                               // 0x006f7928: addu $v0, $v1, $v0
    s4 = (int64_t)v0 << 0x30;                                   // 0x006f792c: dsll32 $s4, $v0, 0x10
    a0 = sp + 0x60;                                             // 0x006f7930: addiu $a0, $sp, 0x60
    *(float*)((sp) + 0xb8) = FPU_F12;  // Store float           // 0x006f7934: swc1 $f12, 0xb8($sp)
    s4 = (int64_t)s4 >> 0x30;                                   // 0x006f7938: dsra32 $s4, $s4, 0x10
    *(uint32_t*)((sp) + 0xb4) = 0;                              // 0x006f793c: sw $zero, 0xb4($sp)
    func_0018fba0();  // 18fba0                                 // 0x006f7940: jal 0x18fba0
    *(uint32_t*)((sp) + 0xb0) = 0;                              // 0x006f7944: sw $zero, 0xb0($sp)
    a0 = (int64_t)s0 << 0x30;                                   // 0x006f7948: dsll32 $a0, $s0, 0x10
    a1 = (int64_t)s4 << 0x30;                                   // 0x006f794c: dsll32 $a1, $s4, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006f7950: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006f7954: dsra32 $a1, $a1, 0x10
    a2 = 0;                                                     // 0x006f7958: move $a2, $zero
    func_00343210();  // 343210                                 // 0x006f795c: jal 0x343210
    a3 = sp + 0x60;                                             // 0x006f7960: addiu $a3, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x006f7964: addiu $a0, $sp, 0xa0
    a1 = sp + 0xb0;                                             // 0x006f7968: addiu $a1, $sp, 0xb0
    func_00191780();  // 191780                                 // 0x006f796c: jal 0x191780
    a2 = sp + 0x60;                                             // 0x006f7970: addiu $a2, $sp, 0x60
    a0 = sp + 0xa0;                                             // 0x006f7974: addiu $a0, $sp, 0xa0
    a2 = s3 + 0x38;                                             // 0x006f7978: addiu $a2, $s3, 0x38
    func_003434f0();  // 3434f0                                 // 0x006f797c: jal 0x3434f0
    a1 = a0;                                                    // 0x006f7980: move $a1, $a0
    v0 = 0x20 << 16;                                            // 0x006f7984: lui $v0, 0x20
    a0 = s3 + 0x38;                                             // 0x006f7988: addiu $a0, $s3, 0x38
    a1 = sp + 0xa0;                                             // 0x006f798c: addiu $a1, $sp, 0xa0
    a2 = sp + 0xc0;                                             // 0x006f7990: addiu $a2, $sp, 0xc0
    a3 = sp + 0xb0;                                             // 0x006f7994: addiu $a3, $sp, 0xb0
    t1 = 0;                                                     // 0x006f7998: move $t1, $zero
    t0 = 0x0020ffff;  // v0 | 0xffff                            // 0x006f799c: ori $t0, $v0, 0xffff
    func_00549660();  // 549660                                 // 0x006f79a0: jal 0x549660
    t2 = sp + 0xcc;                                             // 0x006f79a4: addiu $t2, $sp, 0xcc
    if (v0 == 0) goto label_0x6f79ec;                           // 0x006f79a8: beqz $v0, 0x6f79ec
    a0 = sp + 0xb0;                                             // 0x006f79ac: addiu $a0, $sp, 0xb0
    v1 = sp + 0xc0;                                             // 0x006f79b0: addiu $v1, $sp, 0xc0
    FPU_F2 = *(float*)(a0);  // Load float                      // 0x006f79b4: lwc1 $f2, 0($a0)
    v0 = 1;                                                     // 0x006f79b8: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((a0) + 4);  // Load float                // 0x006f79bc: lwc1 $f1, 4($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006f79c0: lwc1 $f0, 8($a0)
    *(float*)(s2) = FPU_F2;  // Store float                     // 0x006f79c4: swc1 $f2, 0($s2)
    *(float*)((s2) + 4) = FPU_F1;  // Store float               // 0x006f79c8: swc1 $f1, 4($s2)
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x006f79cc: swc1 $f0, 8($s2)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x006f79d0: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x006f79d4: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006f79d8: lwc1 $f0, 8($v1)
    *(float*)(s1) = FPU_F2;  // Store float                     // 0x006f79dc: swc1 $f2, 0($s1)
    *(float*)((s1) + 4) = FPU_F1;  // Store float               // 0x006f79e0: swc1 $f1, 4($s1)
    goto label_0x6f79f0;                                        // 0x006f79e4: b 0x6f79f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x006f79e8: swc1 $f0, 8($s1)
label_0x6f79ec:
    v0 = 0;                                                     // 0x006f79ec: move $v0, $zero
label_0x6f79f0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006f79f0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006f79f4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006f79f8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f79fc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f7a00: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f7a04: lq $s0, 0($sp)
    return;                                                     // 0x006f7a08: jr $ra
    sp = sp + 0xd0;                                             // 0x006f7a0c: addiu $sp, $sp, 0xd0
}